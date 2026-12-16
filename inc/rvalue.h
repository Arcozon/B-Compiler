#ifndef RVALUE_H
# define RVALUE_H

#include "asm.h"
#include "word4.h"

typedef struct MemoryOperand	Memory;
typedef struct MemoryOperand	lValue;
typedef struct rValue			rValue;
typedef struct rValuePromise	rValuePromise;
typedef rValue	(*BinaryRvalFct)(const rValue *, const rValue *);
typedef rValue	(*UnaryRvalFct)(const rValue *);

enum rValueType {
	RVAL_REG,
	RVAL_WORD4,
	RVAL_LVALUE,
	RVAL_CMP_FLAG,
	RVAL_RVAL,
	RVAL_BINARY_OPP,
	RVAL_UNARY_OPP,
	RVAL_TYPE_MAX,
};

struct rValue {
	enum rValueType	type;	// RVAL_REG | RVAL_WORD4 | RVAL_LVALUE | RVAL_CMP_FLAG
	union {
		t_word4		word4;
		lValue		lVal;
		Register	reg;
	}	val;
};

#define Word4ToRval(w4)		((rValue){.type = RVAL_WORD4, .val.word4 = w4})
#define LvalToRval(lValue)	((rValue){.type = RVAL_LVALUE, .val.lVal = lValue})
#define RegToRval(register)	((rValue){.type = RVAL_REG, .val.reg = register})
// #define ToRval(rVal)		(rValue)(_Generic((rVal),		
// 			rValue:			(rVal),				
// 			enum Register:	(RegToRval(rVal)),	
// 			t_word4:		(Word4ToRval(rVal)),
// 			lValue:			(LvalToRval(rVal)),	
// 		))

#define _RV_AS_REG(x)	_Generic((x), Register: (x), default: REGISTER_NONE)
#define _RV_AS_W4(x)	_Generic((x), t_word4: (x), default: (t_word4){})
#define _RV_AS_LV(x)	_Generic((x), lValue: (x), default: (lValue){})

#define ToRval(x)	_Generic((x),\
					rValue:		(x),\
					Register:	RegToRval(_RV_AS_REG(x)),\
					t_word4:	Word4ToRval(_RV_AS_W4(x)),\
					lValue:		LvalToRval(_RV_AS_LV(x)),\
					default:	RegToRval(REGISTER_NONE))

struct rValuePromise {
	enum rValueType	type;
	rValue	lhs;
	rValue	rhs;
	union {
		BinaryRvalFct	binary;
		UnaryRvalFct	unary;
	}	fct;
};

#define _RVP_RVAL(rVal)	((rValuePromise){.type = RVAL_RVAL, .lhs = ToRval(rVal)})

#define _RVP_UN_TO_FCT(fct)		_Generic((fct), UnaryRvalFct: fct, default: ((UnaryRvalFct)NULL))
#define _RVP_UNARY(unaryFct, _lhs, ...)			((rValuePromise){.type = RVAL_UNARY_OPP, .lhs = ToRval(_lhs), .fct.unary = _RVP_UN_TO_FCT(unaryFct)})

#define _RVP_BIN_TO_FCT(fct)	_Generic((fct), BinaryRvalFct: fct, default: ((BinaryRvalFct)NULL))
#define _RVP_BINARY(binFct, _lhs, _rhs, ...)	((rValuePromise){.type = RVAL_BINARY_OPP, .lhs = ToRval(_lhs),\
													.rhs = ToRval(_rhs),  .fct.binary = _RVP_BIN_TO_FCT(binFct)})

#define	ToRvalPromise(rVal, ...) _Generic((rVal),		\
			rValue:			_RVP_RVAL(rVal),	Register:	_RVP_RVAL(rVal),	\
			t_word4:		_RVP_RVAL(rVal),	lValue:		_RVP_RVAL(rVal),	\
			BinaryRvalFct:		_RVP_BINARY(rVal __VA_OPT__(,) __VA_ARGS__, RegToRval(REGISTER_NONE), RegToRval(REGISTER_NONE)),	\
			UnaryRvalFct:		_RVP_UNARY(rVal __VA_OPT__(,) __VA_ARGS__, RegToRval(REGISTER_NONE)) \
		)

#endif
