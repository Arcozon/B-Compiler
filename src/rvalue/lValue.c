#include "ReserveRegister.h"
#include "rvalue.h"
#include "debug.h"
#include "fct_scope.h"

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

static __always_inline
lValue	_varToLval(const t_var_info *var) {
	fprintf(stderr, "%s -> %u : %u\n", var->name, var->type, var->offset);

	switch (var->type) {
		case (V_PARAM): {
			return (Memory(EBP, var->offset));
		}	break;
		case (V_AUTO): {
			return (Memory(EBP, -var->offset));
		}	break;
		case (V_LABEL):	[[fallthrough]];
		case (V_STATIC):
		{
			DEBUG("TODO: _varToLval: label and static");
		}	break;
		default: {
			DEBUG("ERROR: _varToLval: type == VAR_TYPE_MAX");
		}	break;
	}
	return (_DEFAULT_LVALUE);
}

lValue nameToLval(const char *name) {
	t_fct_scope	*fScope = fctScopes_getTop();
	const t_var_info	*v = fctScope_findVar(fScope, name);
	
	if (v != NULL) {
		lValue ret = _varToLval(v);

		DEBUG("Var Offset: %d", ret.label.disp);
		return (ret);
	} else {
		DEBUG("Todo: nameToLval: var not fond, declare it static");
		// declare static
		// Do static as labels ?
		// because of conflict between functions and shit
		// return it
		// TODO: static
	}
	
	return (_DEFAULT_LVALUE);
}
