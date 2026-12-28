#ifndef RVALUE_H
# define RVALUE_H

#include "Mnemonic.h"
#include "Comparaison.h"
#include "word4.h"

typedef struct MemoryOperand	Memory;
typedef struct MemoryOperand	lValue;
typedef struct rValue			rValue;
typedef struct rValuePromise	rValuePromise;

typedef rValue	(*AssignFn)(const rValue *, const rValue *);

typedef rValue	(*BinaryRvalFn)(const rValue *, const rValue *);
typedef rValue	(*UnaryRvalFn)(const rValue *);

enum rValueType {
	RVAL_REG,
	RVAL_WORD4,
	RVAL_LVALUE,
	RVAL_CMP_FLAG,
	RVAL_TYPE_MAX,
};

struct rValue {
	enum rValueType	type;	// RVAL_REG | RVAL_WORD4 | RVAL_LVALUE | RVAL_CMP_FLAG
	union {
		t_word4		word4;
		lValue		lVal;
		Register	reg;
		ComparaisonType	cmpType;
	}	val;
};

#define Word4ToRval(w4)		((rValue){.type = RVAL_WORD4, .val.word4 = w4})
#define RegToRval(register)	((rValue){.type = RVAL_REG, .val.reg = register})
#define LvalToRval(lValue)	((rValue){.type = RVAL_LVALUE, .val.lVal = lValue})
#define CmpToRval(_cmpType)	((rValue){.type = RVAL_CMP_FLAG, .val.cmpType = _cmpType})

#define _RV_AS_W4(x)	_Generic((x), t_word4: (x), default: (t_word4){})
#define _RV_AS_REG(x)	_Generic((x), Register: (x), default: REGISTER_NONE)
#define _RV_AS_LV(x)	_Generic((x), lValue: (x), default: (lValue){})
#define _RV_AS_CMP(x)	_Generic((x), ComparaisonType: (x), default: CMP_NONE_TYPE)


#define ToRval(x)	_Generic((x),\
					rValue:		(x),\
					Register:	RegToRval(_RV_AS_REG(x)),\
					t_word4:	Word4ToRval(_RV_AS_W4(x)),\
					lValue:		LvalToRval(_RV_AS_LV(x)),\
					ComparaisonType:	CmpToRval(_RV_AS_CMP(x)),\
					default:	RegToRval(REGISTER_NONE))

enum rValuePromiseType {
	RVAL_PROM_RVAL,
	RVAL_PROM_BINARY_OPP,
	RVAL_PROM_UNARY_OPP,
	RVAL_PROM_TYPE_MAX,
};

struct rValuePromise {
	enum rValuePromiseType	type;
	rValue	lhs;
	rValue	rhs;
	union {
		BinaryRvalFn	binary;
		UnaryRvalFn		unary;
	}	fct;
};

#define _RVP_RVAL(rVal)	((rValuePromise){.type = RVAL_PROM_RVAL, .lhs = ToRval(rVal)})

#define _RVP_UN_TO_FCT(fn)		_Generic((fn), UnaryRvalFn: fn, default: ((UnaryRvalFn)NULL))
#define _RVP_UNARY(unaryFn, _lhs, ...)			((rValuePromise){.type = RVAL_PROM_UNARY_OPP, .lhs = ToRval(_lhs), .fct.unary = _RVP_UN_TO_FCT(unaryFn)})

#define _RVP_BIN_TO_FCT(fn)	_Generic((fn), BinaryRvalFn: fn, default: ((BinaryRvalFn)NULL))
#define _RVP_BINARY(binFn, _lhs, _rhs, ...)	((rValuePromise){.type = RVAL_PROM_BINARY_OPP, .lhs = ToRval(_lhs),\
													.rhs = ToRval(_rhs),  .fct.binary = _RVP_BIN_TO_FCT(binFn)})

#define	ToRvalPromise(rVal, ...) _Generic((rVal),		\
			rValue:			_RVP_RVAL(rVal),	Register:	_RVP_RVAL(rVal),	\
			t_word4:		_RVP_RVAL(rVal),	lValue:		_RVP_RVAL(rVal),	\
			BinaryRvalFn:		_RVP_BINARY(rVal __VA_OPT__(,) __VA_ARGS__, RegToRval(REGISTER_NONE), RegToRval(REGISTER_NONE)),	\
			UnaryRvalFn:		_RVP_UNARY(rVal __VA_OPT__(,) __VA_ARGS__, RegToRval(REGISTER_NONE)) \
		)

rValue	RvalPromise_Eval(const rValuePromise *promise);
rValue	RvalPromise_EvalDecayFlags(const rValuePromise *promise);

void	DecayCmpFlagsToReg(rValue *rVal);

lValue	rValue_deref(const rValuePromise *base, const rValuePromise *offset);
lValue	nameToLval(const char *name);

#endif
