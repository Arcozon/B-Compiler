#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>
#include "ReserveRegister.h"
#include "debug.h"



static const enum RegUserIndex	_regToRUI[REGISTER_MAX] = {
	[REGISTER_NONE] = RUI_MAX,	// Do not do that please !!
	[EAX] = RUI_EAX,
	[AL] = RUI_EAX,
	[EBX] = RUI_EBX, 
	[ECX] = RUI_ECX, 
	[CL] = RUI_ECX, 
	[EDX] = RUI_EDX, 
	[ESI] = RUI_ESI, 
	[EDI] = RUI_EDI,
	[ST0] = RUI_ST0,
	[ST1] = RUI_ST1,
	[ST2] = RUI_ST2,
	[ST3] = RUI_ST3,
	[EFLAGS] = RUI_EFLAGS,
	[ESP] = RUI_MAX,
	[EBP] = RUI_MAX,
};

static const enum Register	_RUItoReg[RUI_MAX + 1] = {
	[RUI_EAX] = EAX,
	[RUI_EBX] = EBX,
	[RUI_ECX] = ECX,
	[RUI_EDX] = EDX,
	[RUI_ESI] = ESI,
	[RUI_EDI] = EDI,
	[RUI_ST0] = ST0,
	[RUI_ST1] = ST1,
	[RUI_ST2] = ST2,
	[RUI_ST3] = ST3,
	[RUI_EFLAGS] = EFLAGS,
	[RUI_MAX] = REGISTER_NONE
};

#define N_REGULAR_REG (6u)
static const enum RegUserIndex	_leastImportantRegularReg[N_REGULAR_REG] = { RUI_EBX, RUI_ECX, RUI_ESI, RUI_EDI, RUI_EDX, RUI_EAX, };
#define N_FLOAT_REG	(4u)
static const enum RegUserIndex	_leastImportantFloatReg[N_FLOAT_REG] = { RUI_ST1, RUI_ST2, RUI_ST3, RUI_ST0, };

static RegisterHandler	_RegisterHandler = {};

__always_inline
bool	_isRegF32(const Register reg) {
	return (reg == ST0 || reg == ST1 || reg == ST2 || reg == ST3);
}

__always_inline
static enum RegUserIndex _findRelocateReg(const RegisterUser registerUsers[]) {
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantRegularReg[i];
		if (registerUsers[testing] == NULL)
			return (testing) ;
	}
	for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantFloatReg[i];
		if (registerUsers[testing] == NULL)
			return (testing) ;
	}
	DEBUG("FATAL: _findRelocateRegF32: Could not find a relocatation Regular register");
	return (RUI_MAX);
}

__always_inline
static enum RegUserIndex _findRelocateRegF32(const RegisterUser registerUsers[]) {
	for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantFloatReg[i];
		if (registerUsers[testing] == NULL)
			return (testing) ;
	}
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantRegularReg[i];
		if (registerUsers[testing] == NULL)
			return (testing) ;
	}
	DEBUG("FATAL: _relocateRegF32: Could not relocate float register");
	return (RUI_MAX);
}

__always_inline
static void _stealRegister(RegisterUser newUser, enum RegUserIndex rIndex) {
	RegisterUser	oldUser = _RegisterHandler.registerUsers[rIndex];
	if (oldUser != NULL) {
		enum RegUserIndex	userDest = 0;
	
		if (!_isRegF32(*oldUser))	userDest = _findRelocateReg(_RegisterHandler.registerUsers);
		else					userDest = _findRelocateRegF32(_RegisterHandler.registerUsers);

		(void)userDest; // relocate that guy
	}
	(void)newUser;
}

static Register _ReserveAnyR32(RegisterUser pReg) {
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantRegularReg[i];
		if (_RegisterHandler.registerUsers[testing] == NULL)
			return (*pReg = _RUItoReg[testing]);
	}
	DEBUG("FATAL: _ReserveAnyF32: no free registers");
	return (*pReg = REGISTER_NONE);
}

Register	_ReserveRegister(RegisterUser pReg, uint32_t nReq, const Register require[nReq]) {
	if (!nReq)
		return (_ReserveAnyR32(pReg));
	// ITER OVER THE NEEDED ONES
	(void)require;
	return (REGISTER_NONE); // TMP
}

static Register _ReserveAnyF32(Register *pReg) {
	for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantFloatReg[i];
		if (_RegisterHandler.registerUsers[testing] == NULL)
			return (*pReg = _RUItoReg[testing]);
	}
	DEBUG("FATAL: _ReserveAnyF32: no free registers");
	return (*pReg = REGISTER_NONE);
}

Register	_ReserveRegisterFloat(RegisterUser pReg, uint32_t nReq, const Register require[nReq]) {
	if (!nReq)
		return (_ReserveAnyF32(pReg));
	// iter over the wanted ones
	(void)require;

	return (REGISTER_NONE);	// TMP
}

Register	_ReserveRegisterFlags(RegisterUser pReg) {
	(void)pReg;
	return (REGISTER_NONE);	// TMP
}

void	FreeRegister(RegisterUser reg) {
	RegisterUser *pHandler = &_RegisterHandler.registerUsers[_regToRUI[*reg]];
	if (*pHandler == NULL)
		DEBUG("Warning: FreeRegister: register %u is unsused", *reg);
	*pHandler = NULL;
	*reg = REGISTER_NONE;
}

// void MoveRegSrcToRegDst(Register src, Register dst)
// Push pop the tmp swp registers
