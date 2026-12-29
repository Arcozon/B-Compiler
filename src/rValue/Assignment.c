#include "rvalue.h"
#include "Mnemonic.h"
#include "assignment.h"
#include "debug.h"

void	_decayRvalToRegOrConst(rValue *rVal) {
	if (rVal->type == RVAL_LVALUE) {
		lValue *lVal = &rVal->raw.lVal;
		if (lVal->base != REGISTER_NONE) {
			WriteInstruction(&Instruction(MOV, OperandRegister(lVal->base), OperandMemory(*lVal)));
		}
	}
}

rValuePromise	ResolveAssign(AssignFn assignFn, lValue *lVal, rValuePromise *rValProm) {
	rValue	rhs = RvalPromise_EvalDecayFlags(rValProm);
	
	if (assignFn != NULL) {
		rValue	lhs = LvalToRval(lVal);
		rhs = assignFn(&lhs, &rhs);
	}
	_decayRvalToRegOrConst(&rhs);
	{
		switch (rhs.type) {
			case (RVAL_REG): {
				WriteInstruction(&Instruction(MOV, OperandMemory(*lVal), OperandRegister(rhs.raw.reg)));
			}	break;
			case (RVAL_WORD4): {
				WriteInstruction(&Instruction(MOV, OperandMemory(*lVal), OperandImmediate(rhs.raw.word4)));
			}	break;
			case (RVAL_LVALUE): {
				DEBUG("WARNING: ResolveAssign: rhs.type == RVAL_LVALUE")				
			}	break;
			case (RVAL_CMP_FLAG): {
				DEBUG("WARNING: ResolveAssign: rhs.type == RVAL_CMPFLAG")				
			}	break;
			case (RVAL_TYPE_MAX): {
				DEBUG("WARNING: ResolveAssign: rhs.type == RVAL_TYPEMAX")				
			}	break;
		}
	}
	return (ToRvalPromise(rhs));
}
