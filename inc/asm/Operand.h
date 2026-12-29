#ifndef OPERAND_H
# define OPERAND_H

#include <stdint.h>
#include "word4.h"
#include "Register.h"
#include "label.h"

struct LabelOperand {
	t_label_id	labelId;	/* type == LBL_TYPE_MAX -> invalid */
	const char	*name;	 	/* if not NULL, used instead of labelId */
	int32_t		disp;
};

enum MemoryOperandSize : uint8_t {
	SIZE_BYTE = 1,
	SIZE_WORD = 2,
	SIZE_DWORD = 4,
	SIZE_DEFAULT = SIZE_DWORD,
};

struct MemoryOperand {
	Register			base;
	Register			index;
	struct LabelOperand		label;
	enum MemoryOperandSize	scale;
	enum MemoryOperandSize	size;
};

#define _MEM(b, a0, a1)		((Memory){\
		.base  = OPP_BASE_REG(b),			\
		.index = OPP_IDX(a0),				\
		.label = {.labelId = OPP_LBL_ID(b),	\
			.name = OPP_LBL_NAME(b),		\
			.disp = OPP_DISP(b, a0, a1) },	\
		.scale = SIZE_DWORD, .size = SIZE_DWORD } )

#define _MEM_SEL(_1, _2, _3, N, ...)	N
#define _MEM1(b)						_MEM(b, REGISTER_NONE, 0)
#define _MEM2(b, a0)					_MEM(b, a0, 0)
#define _MEM3(b, a0, a1)				_MEM(b, a0, a1)
#define Memory(...)						_MEM_SEL(__VA_ARGS__, _MEM3, _MEM2, _MEM1, )(__VA_ARGS__)


struct Operand {
	enum OperandType {
		REGISTER,
		IMMEDIATE,
		LABEL_IMMEDIATE,
		MEMORY
	}	type;
	union {
		Register			reg;
		u32						imm;
		struct LabelOperand		label;
		struct MemoryOperand	mem;
	} val;
};

#define OPP_INTS(r)	int: r, long: r, long long: r, short: r, signed char: r, unsigned int: r,\
						unsigned long: r, unsigned long long: r, unsigned short: r
#define OPP_NO_LABEL        ((t_label_id){ .type = LBL_TYPE_MAX, .raw.id = 0 })
#define OPP_LBL_ID(x)       _Generic((x), t_label_id: (x), default: OPP_NO_LABEL)
#define OPP_LBL_NAME(x)     _Generic((x), char *: (x), const char *: (x), default: (const char *)NULL)
#define OPP_IMM_VAL(x)      _Generic((x), t_word4: 0, t_word4 *: 0, t_label_id: 0, char *: 0, const char *: 0, default: (x))
#define OPP_I(x)            _Generic((x), OPP_INTS((x)), default: 0)

#define OPP_LABEL_OP(v, d) ((struct Operand){ .type = LABEL_IMMEDIATE, .val.label = { .labelId = OPP_LBL_ID(v), .name = OPP_LBL_NAME(v), .disp = (int32_t)(d) } })

#define OPP_IMM_W4(x)      _Generic((x), t_word4: (x), default: ((t_word4){}))
#define OPP_IMM(v, d, ...)	_Generic((v),					\
					t_word4:		OperandWord4(OPP_IMM_W4(v)),		\
					t_label_id:     OPP_LABEL_OP(v, d),		\
					char *:         OPP_LABEL_OP(v, d),		\
					const char *:   OPP_LABEL_OP(v, d),		\
					default: ((struct Operand){ .type = IMMEDIATE, .val.imm = (u32)(OPP_IMM_VAL(v)) }))

#define OPP_BASE_REG(b)     _Generic((b), Register: (b), default: REGISTER_NONE)
#define OPP_IDX(a0)         _Generic((a0), Register: (a0), default: REGISTER_NONE)

#define OPP_CHECK(b, a0, a1)	(_Generic((b), Register: 0, t_label_id: 0, char *: 0, const char *: 0, struct MemoryOperand: 0, OPP_INTS(0)) + _Generic((a0), Register: 0, OPP_INTS(0)) + _Generic((a1), OPP_INTS(0)))

#define OPP_DISP_BASE(a0, a1)		_Generic((a0), Register: OPP_I(a1), default: OPP_I(a0))
#define OPP_DISP_INT(b, a0, a1)		_Generic((a0), Register: OPP_I(b) + OPP_I(a1), default: OPP_I(b) + 4 * OPP_I(a0))
#define OPP_DISP(b, a0, a1) ((int32_t)(OPP_CHECK(b, a0, a1) + _Generic((b),	\
					Register:		OPP_DISP_BASE(a0, a1),					\
					t_label_id:		OPP_DISP_BASE(a0, a1),					\
					char *:			OPP_DISP_BASE(a0, a1),					\
					const char *:	OPP_DISP_BASE(a0, a1),					\
					default:		OPP_DISP_INT(b, a0, a1))))

#define OPP_MEM(b, a0, a1)		((struct Operand){ .type = MEMORY,		\
	.val.mem = _Generic((b),										\
		struct MemoryOperand: (b),									\
		default: ((struct MemoryOperand){							\
			.base  = OPP_BASE_REG(b),								\
			.index = OPP_IDX(a0),									\
			.label = {.labelId = OPP_LBL_ID(b),						\
				.name = OPP_LBL_NAME(b),							\
				.disp = OPP_DISP(b, a0, a1) },						\
			.scale = SIZE_DWORD, .size = SIZE_DWORD })) })

#define OPP_MEM_SEL(_1, _2, _3, N, ...)	N
#define OPP_MEM1(b)			OPP_MEM(b, REGISTER_NONE, 0)
#define OPP_MEM2(b, a0)		OPP_MEM(b, a0, 0)
#define OPP_MEM3(b, a0, a1)	OPP_MEM(b, a0, a1)

#define OperandMemory(...)	OPP_MEM_SEL(__VA_ARGS__, OPP_MEM3, OPP_MEM2, OPP_MEM1, )(__VA_ARGS__)
#define OperandRegister(r)		((struct Operand){ .type = REGISTER, .val.reg = _Generic((r), Register: (r)) })
#define OperandImmediate(...)	OPP_IMM(__VA_ARGS__, 0, )
#define OperandWord4(w4)	((w4).type == W4_STR		\
								? (struct Operand) {.type = LABEL_IMMEDIATE,\
									.val.label = { (w4).raw.lbl }	}		\
								: (struct Operand) {.type = IMMEDIATE,	\
									.val.imm = (u32)(w4).raw.i32		\
							})


#define OpReg(r)		((struct Operand){ .type = REGISTER, .val.reg = _Generic((r), Register: (r)) })
#define OpImm(...)	OPP_IMM(__VA_ARGS__, 0, )
#define OpMem(...)	OPP_MEM_SEL(__VA_ARGS__, OPP_MEM3, OPP_MEM2, OPP_MEM1, )(__VA_ARGS__)

#endif
