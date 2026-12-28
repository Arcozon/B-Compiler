#include "rvalue.h"
#include "Mnemonic.h"
#include "assignment.h"
#include "debug.h"

void	_decayRvalToReg(rValue *rVal) {
	if (rVal->type == RVAL_LVALUE) {
		lValue *lVal = &rVal->val.lVal;
		if (lVal->base != REGISTER_NONE) {
			WriteInstruction(&Instruction(MOV, OperandRegister(lVal->base), OperandMemory(*lVal)));
		}
	}
}

rValuePromise	ResolveAssign(AssignFn assignFn, lValue *lVal, rValuePromise *rValProm) {
	rValue	rhs = RvalPromise_EvalDecayFlags(rValProm);
	
	rValue lhs = LvalToRval(*lVal);
	DEBUG("TODO: ResolveAssign: dont copy lVal into rVal");
	if (assignFn != NULL) {
		rhs = assignFn(&lhs, &rhs);
	}
	_decayRvalToReg(&rhs);
	if rhs->type == CONST
	WriteInstruction(&Instruction(MOV, OperandMemory(*lVal), OperandMemory(*lVal)));
	else if rhs == reg
	DEBUG("TODO: ResolveAssign: do assign");
	return (ToRvalPromise(rhs));
}
