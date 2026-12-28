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

Mnemonic	Comp_getJmpCC(const ComparaisonType cmp) {
	static Mnemonic	cmpToJmp[CMP_MAX_TYPE] = {
		[CMP_NONE_TYPE] = ASM_NON_MNEMONIC,
		[CMP_E] = ASM_JE,	[CMP_NE] = ASM_JNE,
		[CMP_L] = ASM_JL,	[CMP_LE] = ASM_JLE,
		[CMP_G] = ASM_JG,	[CMP_GE] = ASM_JGE,
	};
	return (cmpToJmp[cmp]);
}

Mnemonic	Comp_getSetCC(const ComparaisonType cmp) {
	static Mnemonic	cmpToSet[CMP_MAX_TYPE] = {
		[CMP_NONE_TYPE] = ASM_NON_MNEMONIC,
		[CMP_E] = ASM_SETE,	[CMP_NE] = ASM_SETNE,
		[CMP_L] = ASM_SETL,	[CMP_LE] = ASM_SETLE,
		[CMP_G] = ASM_SETG,	[CMP_GE] = ASM_SETGE,
	};
	return (cmpToSet[cmp]);
}

void	DecayCmpFlagsToReg(rValue *rVal) {
	if (rVal->type != RVAL_CMP_FLAG)	return;
	const ComparaisonType	cmpType = rVal->val.cmpType;

	rVal->type = RVAL_REG;
	ReserveRegisterRegular(&rVal->val.reg);
	WriteInstruction(&InstructionRaw(Comp_getSetCC(cmpType), OperandRegister(rVal->val.reg)));
}


