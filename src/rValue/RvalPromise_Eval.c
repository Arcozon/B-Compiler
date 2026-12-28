#include "rvalue.h"
#include "debug.h"

rValue	RvalPromise_Eval(const rValuePromise *promise) {
	switch (promise->type) {
			case (RVAL_PROM_RVAL): {
				return (promise->lhs);
			} break;
			case (RVAL_PROM_UNARY_OPP): {
				return (promise->fct.unary(&promise->lhs));
			} break;
			case (RVAL_PROM_BINARY_OPP): {
				return (promise->fct.binary(&promise->lhs, &promise->rhs));
			} break;
			default:
	}
	DEBUG("ERROR: RvalPromise_Eval: unknown type %u", promise->type);
	return ((rValue){.type = RVAL_TYPE_MAX});
}

rValue	RvalPromise_EvalDecayFlags(const rValuePromise *promise) {
	rValue res = RvalPromise_Eval(promise);
	if (res.type == RVAL_CMP_FLAG)
		DecayCmpFlagsToReg(&res);
	return (res);
}
