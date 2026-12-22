#include "ReserveRegister.h"
#include "rvalue.h"
#include "debug.h"

#define _DEFAULT_LVALUE	(lValue){.base = REGISTER_NONE, .index = REGISTER_NONE, \
							.label.disp = 0, .label.labelId.type = LBL_TYPE_MAX, .label.name = NULL, \
							.scale = SIZE_DWORD, .size = SIZE_DWORD}

lValue	rValue_deref(const rValuePromise *base, const rValuePromise *offset) {
	const rValue	rBase = RvalPromise_EvalDecayFlags(base);
	const rValue	rOffset = (offset != NULL) ? RvalPromise_EvalDecayFlags(offset) : Word4ToRval(init_Word4_i32(0));
	lValue			res = _DEFAULT_LVALUE;

	{	// Handle base
		if (rBase.type == RVAL_REG) {
			res.base = rBase.val.reg;
		}
		else if (rBase.type == RVAL_WORD4) {
			if (rBase.val.word4.type == W4_STR)
				res.label.labelId = rBase.val.word4.raw.lbl;
			else
				res.label.disp = rBase.val.word4.raw.i32;
		}
		else if (rBase.type == RVAL_LVALUE) {
			ReserveRegisterRegular(&res.base);
			WriteInstruction(&Instruction(LEA, OperandRegister(res.base), OperandMemory(rBase.val.lVal)), "rValue deref");
		}
	}
	(void)rOffset;
	return (res);
}

lValue nameToLval(const char *name) {
	DEBUG("TODO: lValue Name: %s", name);
	return (_DEFAULT_LVALUE);
}
