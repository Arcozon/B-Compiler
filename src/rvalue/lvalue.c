#include "rvalue.h"
#include "debug.h"

#define _DEFAULT_LVALUE	(lValue){.base = REGISTER_NONE, .index = REGISTER_NONE, \
							.label.disp = 0, .label.labelId.type = LBL_TYPE_MAX, .label.name = NULL, \
							.scale = SIZE_DWORD, .size = SIZE_DWORD}

__always_inline static
lValue	_deref_reg(const rValue *base, const rValue *offset) {
	lValue	ret = (lValue){.base = base->val.reg, };
	switch (offset->type) {
		case (RVAL_REG): {
			ret.index = offset->val.reg;
		} break;
		case (RVAL_WORD4): {
			ret.label.disp = offset->val.word4.raw.i32;
		} break;
		case (RVAL_LVALUE): {
			// Todo: Decay lVALUE To to adress 
		} break;
		case (RVAL_CMP_FLAG): {
			// Todo: Decay cmp To binary 
		} break;
		default:
	}
	return (ret);
}

__always_inline static
lValue	_deref_word4(const rValue *base, const rValue *offset) {
	lValue	ret = _DEFAULT_LVALUE;
	if (base->val.word4.type == W4_STR)
		ret.label.labelId = base->val.word4.raw.lbl;
	else
		ret.label.disp = base->val.word4.raw.i32;
	switch (offset->type) {
		case (RVAL_REG): {
			ret.index = offset->val.reg;
		} break;
		case (RVAL_WORD4): {
			ret.label.disp = offset->val.word4.raw.i32;
		} break;
		case (RVAL_LVALUE): {
			// Todo: Decay lVALUE To to adress 
		} break;
		case (RVAL_CMP_FLAG): {
			// Todo: Decay cmp To binary
		} break;
		default:
	}
	return (ret);
}

lValue	rValue_deref(const rValuePromise *base, const rValuePromise *offset) {
	const rValue	rBase = RvalPromise_Eval(base);
	const rValue	rOffset = RvalPromise_Eval(offset);
	
	// Derank lValue flags -> rBase rOffset ?

	DEBUG("In rValue_deref");
	switch (rBase.type) {
		case (RVAL_REG): {
			return (_deref_reg(&rBase, &rOffset));
		} break;
		case (RVAL_WORD4): {

		} break;
		case (RVAL_LVALUE): {
			// Todo: Decay lVALUE To to adress 
		} break;
		default:
	}
	return (_DEFAULT_LVALUE);
}
