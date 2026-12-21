#include "rvalue.h"
#include "ReserveRegister.h"

#include "Comparaison.h"
#include "debug.h"

const char	*CmpFlagStr(ComparaisonType type) {
	static const char	*toStr[CMP_MAX_TYPE] = {
		[CMP_NONE_TYPE] = "CMP_NONE_TYPE",
		[CMP_E] = "e",
		[CMP_NE] = "ne",
		[CMP_L] = "l",
		[CMP_LE] = "le",
		[CMP_G] = "g",
		[CMP_GE] = "ge",
	};

	return (toStr[type]);
}	

void	DecayCmpFlagToReg(rValue *rVal) {
	if (rVal->type != RVAL_CMP_FLAG)	return;

	rVal->type = RVAL_REG;
	ReserveRegister(&rVal->val.reg);
}
