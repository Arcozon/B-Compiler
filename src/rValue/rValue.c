#include "rvalue.h"
#include "ReserveRegister.h"
#include "debug.h"

rValue	LvalToRval(lValue *lValue) {
	rValue	ret = {.type = RVAL_LVALUE, .raw.lVal = *lValue};

	if (lValue->base != REGISTER_NONE) {
		DEBUG("Yo");
		ReserveRegister_Give(&ret.raw.lVal.base, &lValue->base);
	}
	if (lValue->index != REGISTER_NONE) {
		DEBUG("Here");
		ReserveRegister_Give(&ret.raw.lVal.index, &lValue->index);
	}
	return (ret);
}

