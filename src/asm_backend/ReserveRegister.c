#include <stdint.h>
#include <stdlib.h>
#include "int_Register.h"
#include "debug.h"

static const enum RegUserIndex	_leastImportantRegularReg[] = { RUI_EBX, RUI_ECX, RUI_ESI, RUI_EDI, RUI_EDX, RUI_EAX, };
#define N_REGULAR_REG (sizeof(_leastImportantRegularReg) / sizeof(_leastImportantRegularReg[0]))
static const enum RegUserIndex	_leastImportantFloatReg[] = { RUI_ST1, RUI_ST2, RUI_ST3, RUI_ST0, };
#define N_FLOAT_REG (sizeof(_leastImportantFloatReg) / sizeof(_leastImportantFloatReg[0]))

static RegisterHandler	_RegisterHandler = {};

__always_inline
static enum RegUserIndex _findRelocateReg(const RegisterUser registerUsers[]) {
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantRegularReg[i];
		if (registerUsers[testing] == NULL)
			return (testing) ;
	}
	// for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
	// 	const enum RegUserIndex	testing = _leastImportantFloatReg[i];
	// 	if (registerUsers[testing] == NULL)
	// 		return (testing) ;
	// }
	DEBUG("FATAL: _findRelocateReg: Could not find a relocatation Regular register");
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
static void _stealRegister(RegisterUser newUser, enum RegUserIndex RUI) {
	RegisterUser	oldUser = _RegisterHandler.registerUsers[RUI];
	if (oldUser != NULL) {
		enum RegUserIndex	userDest = RUI_MAX;
	
		if (_isRegFloat32(*oldUser))	userDest = _findRelocateRegF32(_RegisterHandler.registerUsers);
		else							userDest = _findRelocateReg(_RegisterHandler.registerUsers);

		(void)userDest; // relocate that guy
	}
	(void)newUser;
}


__always_inline
static Register	_ReserveAnyR32(void) {
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantRegularReg[i];
		if (_RegisterHandler.registerUsers[testing] == NULL)
			return (_RUItoReg[testing]);
	}
	DEBUG("FATAL: _ReserveAnyR32: no free registers");
	return (REGISTER_NONE);
}

Register	_ReserveRegister(RegisterUser user, uint32_t nReq, const Register require[nReq]) {
	Register	reg = REGISTER_NONE;
	if (!nReq)
		reg = _ReserveAnyR32();
	else {
		reg = require[0];
		for (uint32_t i = 0; i < nReq; ++i) {
			if (_RegisterHandler.registerUsers[_regToRUI[require[i]]] == NULL) {
				reg = require[i];
				break ;
			}
		}
	}
	*user = reg;
	_stealRegister(user, _regToRUI[reg]);
	return (REGISTER_NONE); // TMP
}

static Register	_ReserveAnyF32(void) {
	for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
		const enum RegUserIndex	testing = _leastImportantFloatReg[i];
		if (_RegisterHandler.registerUsers[testing] == NULL)
			return (_RUItoReg[testing]);
	}
	DEBUG("FATAL: _ReserveAnyF32: no free registers");
	return (REGISTER_NONE);
}

Register	_ReserveRegisterFloat(RegisterUser user, uint32_t nReq, const Register require[nReq]) {
	Register reg = REGISTER_NONE;
	if (!nReq) {
		reg = _ReserveAnyF32();
	} else {
		reg = require[0];
		for (uint32_t i = 0; i < nReq; ++i) {
			if (_RegisterHandler.registerUsers[_regToRUI[require[0]]] == NULL) {
				reg = require[i];
				break ;
			}
		}
	}
	_stealRegister(user, _regToRUI[reg]);
	*user = reg;
	return (REGISTER_NONE);	// TMP
}

Register	_ReserveRegisterFlags(RegisterUser user) {
	_stealRegister(user, RUI_EFLAGS);
	*user = EFLAGS;
	return (REGISTER_NONE);	// TMP
}

void	FreeRegister(RegisterUser reg) {
	RegisterUser *pHandler = &_RegisterHandler.registerUsers[_regToRUI[*reg]];
	if (*pHandler == NULL)
		DEBUG("Warning: FreeRegister: register %u is unsused", *reg);
	*pHandler = NULL;
	*reg = REGISTER_NONE;
}
