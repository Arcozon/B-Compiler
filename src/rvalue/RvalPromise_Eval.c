#include "rvalue.h"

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
	}
	DEBUG("ERROR: RvalPromise_Eval: unknown type %u", promise->type);
	return ((rValue){});
}
