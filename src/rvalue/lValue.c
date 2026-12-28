#include "ReserveRegister.h"
#include "rvalue.h"
#include "debug.h"
#include "fct_scope.h"

#define _DEFAULT_LVALUE	(lValue){.base = REGISTER_NONE, .index = REGISTER_NONE, \
							.label.disp = 0, .label.labelId.type = LBL_TYPE_MAX, .label.name = NULL, \
							.scale = SIZE_DWORD, .size = SIZE_DWORD}

lValue	rValue_deref(const rValuePromise *base, const rValuePromise *offset) {
	lValue			res = _DEFAULT_LVALUE;
	
	{	// Handle base
		rValue	rBase = RvalPromise_EvalDecayFlags(base);
		if (rBase.type == RVAL_REG) {
			res.base = ReserveRegister_Give(&res.base, &rBase.val.reg);
		}
		else if (rBase.type == RVAL_WORD4) {
			if (rBase.val.word4.type == W4_STR)
				res.label.labelId = rBase.val.word4.raw.lbl;
			else
				res.label.disp = rBase.val.word4.raw.i32;
		}
		else if (rBase.type == RVAL_LVALUE) {
			ReserveRegisterRegular(&res.base);
			WriteInstruction(&Instruction(MOV, OperandRegister(res.base), OperandMemory(rBase.val.lVal)), "rValue deref");
		}
	}
	if (offset) {	// Handle offset

		rValue	rOffset = RvalPromise_EvalDecayFlags(offset);
		DEBUG("Handling offset: %u", rOffset.type);

		if (rOffset.type == RVAL_REG) {
			res.index = ReserveRegister_Give(&res.index, &rOffset.val.reg);
		}
		else if (rOffset.type == RVAL_WORD4) {
			if (rOffset.val.word4.type == W4_STR)
				res.label.labelId = rOffset.val.word4.raw.lbl;
			else
				res.label.disp = rOffset.val.word4.raw.i32;
		}
		else if (rOffset.type == RVAL_LVALUE) {
			ReserveRegisterRegular(&res.index);
			WriteInstruction(&Instruction(MOV, OperandRegister(res.index), OperandMemory(rOffset.val.lVal)), "Decay index to reg");
		}
	}
	return (res);
}

static __always_inline
lValue	_varToLval(const t_var_info *var) {
	switch (var->type) {
		case (V_PARAM): {
			return (Memory(EBP, var->offset));
		}	break;
		case (V_AUTO): {
			return (Memory(EBP, -var->offset));
		}	break;
		case (V_EXTERN): {
			return (Memory(var->name));
		}	break;
		case (V_LABEL): {
			DEBUG("TODO: _varToLval: V_LABEL type");
			// return (Memory(var->name));
		}	break;
			// [[fallthrough]];
		case (V_STATIC):
		{
			DEBUG("TODO: _varToLval: V_STATIC type");
		}	break;
		default: {
			DEBUG("ERROR: _varToLval: type == VAR_TYPE_MAX || type is not handled");
		}	break;
	}
	return (_DEFAULT_LVALUE);
}

lValue nameToLval(const char *name) {
	t_fct_scope	*fScope = fctScopes_getTop();
	const t_var_info	*v = fctScope_findVar(fScope, name);
	
	if (v != NULL) {
		return (_varToLval(v));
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
