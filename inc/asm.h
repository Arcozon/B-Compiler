#ifndef WRITE_ASM_H
# define WRITE_ASM_H

#include <stdint.h>
#include "word4.h"

enum Register : uint32_t {
	EAX,
	AL,
	EBX, 
	ECX, 
	CL, 
	EDX, 
	ESI, 
	EDI, 
	ESP,
	EBP,
	// Floats
	REGISTER_MAX
};

struct Opperand {
	enum OpperandType	{
		REGISTER,
		IMMEDIATE,
		MEMORY,
		LABEL_IMM,
		LABEL_MEM,
	}	type;
	union {
		enum Register	reg;	// REGISTER
		u32				imm;	// IMMEDIATE
		struct {
			enum Register	base;
			int32_t			offset;
		}				mem;
		struct {
			t_label_id	labelId;
			const char	*name;
			int32_t		offset;
		}	label;	// LABEL_IMM , LABEL_MEM
	}					value;
};

#define OpperandRegister(r)	((struct Opperand){ .type = REGISTER, .value.reg = (r) })
#define OpperandMemory(reg, ...)	((struct Opperand){ .type = MEMORY, .value.mem = {.base = _Generic((reg), enum Register: (reg)), .offset = (__VA_ARGS__ + 0) } })
#define OpperandImmediate(val)	((struct Opperand){ .type = IMMEDIATE, .value.imm = (u32)(val) })


#define OpperandLabelImm(label, ...)	OPP_LABEL(LABEL_IMM, label, (__VA_ARGS__ + 0))

#define OpperandLabelMem(label, ...)	OPP_LABEL(LABEL_MEM, label, (__VA_ARGS__ + 0))

#define OPP_AS_ID(x)	_Generic((x), t_label_id: (x), default: (t_label_id){0})
#define OPP_AS_NAME(x)	_Generic((x), char *: (x), const char *: (x), default: (const char *)0)
#define OPP_LABEL(kind, label, off)                                 \
    _Generic((label),                                               \
        t_label_id: (struct Opperand){ .type = (kind),              \
            .value.label = { .labelId = OPP_AS_ID(label),           \
                             .offset = (off) } },                   \
        char *: (struct Opperand){ .type = (kind),                  \
            .value.label = { .name = OPP_AS_NAME(label),            \
                             .offset = (off) } },                   \
        const char *: (struct Opperand){ .type = (kind),            \
            .value.label = { .name = OPP_AS_NAME(label),            \
                             .offset = (off) } }                    \
    )

enum Mnemonic : uint32_t {
	ASM_MOV,
	ASM_MOVZX,
	ASM_LEA,
	ASM_PUSH,
	ASM_POP,

	ASM_ADD,
	ASM_SUB,
	ASM_IMUL,
	ASM_CDQ,	// Signed extand eax to edx:eax
	ASM_IDIV,
	ASM_NEG,
	ASM_INC,
	ASM_DEC,

	ASM_AND,
	ASM_OR,
	ASM_XOR,
	ASM_SHL,
	ASM_SHR,

	ASM_CMP,
	ASM_TEST,

	ASM_SETE,	// ==
	ASM_SETNE,	// !=
	ASM_SETL,	// <
	ASM_SETLE,	// <=
	ASM_SETG,	// >
	ASM_SETGE,	// >=

	ASM_JMP,
	ASM_JE,
	ASM_JNE,
	ASM_JL,
	ASM_JLE,
	ASM_JG,
	ASM_JGE,
	ASM_CALL,
	ASM_RET,


	// ASM_FILD,	// Int to Float
	// ASM_FISTP,	// Float to Int (round), for C style -> fnstcw | fldcw
	// ASM_FLD,		// Loat to ST0
	// ASM_FSTP,
	// ASM_MUL,
	// // ASM_MULP, // also pop
	// // ASM_FNSTSW,
	// ASM_,
};

struct Instruction {
	enum Mnemonic	mnemonic;
	struct Opperand	opp1;
	struct Opperand	opp2;
};

#define Instruction(mnem, ...) ((struct Instruction){.mnemonic = ASM_##mnem, __VA_ARGS__ })

void	(WriteInstruction)(const struct Instruction *instr, const char *comment);

#define WriteInstruction(...)				WRITE_INSTR(__VA_ARGS__, NULL, )
#define WRITE_INSTR(instr, comment, ...)	(WriteInstruction)((instr), (comment))
#define WriteNl() 							printf("\n")

#endif
