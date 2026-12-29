#include <stdint.h>
#include <stdlib.h>
#include "int_Register.h"
#include "debug.h"


# define RUI_MAX	((uint8_t)8u)
static const uint8_t	_leastImportantRegularReg[] = { ID_B, ID_C, ID_SI, ID_DI, ID_D, ID_A, };
#define N_REGULAR_REG (sizeof(_leastImportantRegularReg) / sizeof(_leastImportantRegularReg[0]))
static const uint8_t	_leastImportantFloatReg[] = { 1u, 2u, 3u,4u, 5u, 6u, 7u, 0u };
#define N_FLOAT_REG (sizeof(_leastImportantFloatReg) / sizeof(_leastImportantFloatReg[0]))

RegisterHandler	_RegisterHandler = {};

__always_inline
static uint8_t	_findRelocateReg(const RegisterUser regularUsers[]) {
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const uint8_t	testing = _leastImportantRegularReg[i];
		if (regularUsers[testing] == NULL)
			return (testing) ;
	}
	DEBUG("FATAL: _findRelocateReg: Could not find a relocatation Regular register");
	return (RUI_MAX);
}

__always_inline
static uint8_t _findRelocateRegF32(const RegisterUser floatUsers[]) {
	DEBUG("TODO: IMPLEMENT _relocateRegF32" );
	for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
		const uint8_t	testing = _leastImportantFloatReg[i];
		if (floatUsers[testing] == NULL)
			return (testing) ;
	}
	DEBUG("FATAL: _relocateRegF32: Could not relocate float register");
	return (RUI_MAX);
}

__always_inline
static	void _stealRegisterRegular(RegisterUser newUser, Register reg) {
	const uint8_t	RUI = REG_ID_GET(reg);
	RegisterUser	oldUser = _RegisterHandler.regularUsers[RUI];

	if (oldUser != NULL) {
		const Register	oldReg = *oldUser;
		_RegisterHandler.regularUsers[RUI] = NULL;
		const uint8_t	userDest = _findRelocateReg(_RegisterHandler.regularUsers);
		const Register	newReg = _REGISTER(userDest, REG_SIZE_GET(oldReg));
	
		_RegisterHandler.regularUsers[userDest] = oldUser;
		*oldUser = newReg;
		MoveRegToReg(newReg, oldReg);
	}
	_RegisterHandler.regularUsers[RUI] = newUser;
	*newUser = reg;
}

__always_inline
static Register	_ReserveAnyR32(void) {
	for (uint32_t i = 0; i < N_REGULAR_REG; ++i) {
		const uint8_t	testingID = _leastImportantRegularReg[i];
		if (_RegisterHandler.regularUsers[testingID] == NULL)
			return (_REGISTER(testingID, REG_SIZE_32));
	}
	DEBUG("FATAL: _ReserveAnyR32: no free registers");
	return (REGISTER_NONE);
}

Register	_ReserveRegisterRegular(RegisterUser user, uint32_t nReq, const Register require[nReq]) {
	if (*user != REGISTER_NONE)	{
		DEBUG("Warning: _ReserveRegisterFlags *user != REGISTER_NONE")
		return (*user);
	}
	Register	reg = REGISTER_NONE;
	if (!nReq)
		reg = _ReserveAnyR32();
	else {
		reg = require[0];
		for (uint32_t i = 0; i < nReq; ++i) {
			if (_RegisterHandler.regularUsers[REG_ID_GET(require[i])] == NULL) {
				reg = require[i];
				break ;
			}
		}
	}
	_stealRegisterRegular(user, reg);
	return (*user);
}

__always_inline
static	void _stealRegisterFloat(RegisterUser newUser, Register reg) {
	DEBUG("Todo: _stealRegisterFloat impl");
	(void)newUser;
	(void)reg;
}

static Register	_ReserveAnyF32(void) {
	for (uint32_t i = 0; i < N_FLOAT_REG; ++i) {
		const uint8_t	testing = _leastImportantFloatReg[i];
		if (_RegisterHandler.floatUsers[testing] == NULL)
			return (testing);
	}
	DEBUG("FATAL: _ReserveAnyF32: no free registers");
	return (REGISTER_NONE);
}

Register	_ReserveRegisterFloat(RegisterUser user, uint32_t nReq, const Register require[nReq]) {
	if (*user != REGISTER_NONE)	{
		DEBUG("Warning: _ReserveRegisterFloat *user != REGISTER_NONE")
		return (*user);
	}
	Register reg = REGISTER_NONE;
	if (!nReq) {
		reg = _ReserveAnyF32();
	} else {
		reg = require[0];
		for (uint32_t i = 0; i < nReq; ++i) {
			if (_RegisterHandler.floatUsers[REG_ID_GET(require[0])] == NULL) {
				reg = require[i];
				break ;
			}
		}
	}
	_stealRegisterFloat(user, reg);
	return (*user);
}

Register	_ReserveRegisterFlags(RegisterUser user) {
	if (*user != REGISTER_NONE)	{
		DEBUG("Warning: _ReserveRegisterFlags *user != REGISTER_NONE")
		return (*user);
	}
	DEBUG("TODO: _ReserveRegisterFlags impl: steal eflags")
	return (REGISTER_NONE);	// TMP
}

void	FreeRegister(RegisterUser regUser) {
	const Register	toFree = *regUser;
	RegisterUser *pHandler = NULL;

	if (REG_SIZE_GET(toFree) == REG_SIZE_FLOAT)
		pHandler = &_RegisterHandler.floatUsers[REG_ID_GET(toFree)];
	else if (toFree == EFLAGS)
		pHandler = &_RegisterHandler.eflagsUser;
	if (REG_SIZE_GET(toFree) <= REG_SIZE_32)
		pHandler = &_RegisterHandler.regularUsers[REG_ID_GET(toFree)];
	if (*pHandler == NULL)
		DEBUG("Warning: FreeRegister: register %u is unsused", toFree);
	*pHandler = NULL;
	*regUser = REGISTER_NONE;
}
Register	ReserveRegister_Give(RegisterUser new, RegisterUser old) {
	if (*old == REGISTER_NONE) {
		DEBUG("Warning: ReserveRegister_Give: *old == REGISTER_NONE")
		return (*new);
	}
	if (*new != REGISTER_NONE && *new != *old) {
		DEBUG("Warning: ReserveRegister_Give: *new != REGISTER_NONE && && *new != *old");
		return (*new);
	}
	const Register	toGive = *old;
	RegisterUser *pHandler = NULL;
	
	*old = REGISTER_NONE;
	if (REG_SIZE_GET(toGive) == REG_SIZE_FLOAT)
		pHandler = &_RegisterHandler.floatUsers[REG_ID_GET(toGive)];
	else if (toGive == EFLAGS)
		pHandler = &_RegisterHandler.eflagsUser;
	if (REG_SIZE_GET(toGive) <= REG_SIZE_32)
		pHandler = &_RegisterHandler.regularUsers[REG_ID_GET(toGive)];
	if (*pHandler == NULL)
		DEBUG("Warning: ReserveRegister_Give: Where are we");
	*pHandler = new;
	*new = toGive;
	return (toGive);
}




#define ANSI_RED    "\x1b[31m"
#define ANSI_GREEN  "\x1b[32m"
#define ANSI_RESET  "\x1b[0m"

__always_inline
static void	_dumpRegister(const char *name, RegisterUser user)
{
    const char *color = (user == NULL) ? ANSI_GREEN : ANSI_RED;

    printf("%s%s " ANSI_RESET, color, name);
}

void RegisterHandlerDump(void)
{
    const RegisterHandler *h = &_RegisterHandler;

    _dumpRegister("EAX", h->regularUsers[ID_A]);
    _dumpRegister("ECX", h->regularUsers[ID_C]);
    _dumpRegister("EDX", h->regularUsers[ID_D]);
    _dumpRegister("EBX", h->regularUsers[ID_B]);
    _dumpRegister("ESP", h->regularUsers[ID_SP]);
    _dumpRegister("EBP", h->regularUsers[ID_BP]);
    _dumpRegister("ESI", h->regularUsers[ID_SI]);
    _dumpRegister("EDI", h->regularUsers[ID_DI]);

    _dumpRegister("ST0", h->floatUsers[0]);
    _dumpRegister("ST1", h->floatUsers[1]);
    _dumpRegister("ST2", h->floatUsers[2]);
    _dumpRegister("ST3", h->floatUsers[3]);
    _dumpRegister("ST4", h->floatUsers[4]);
    _dumpRegister("ST5", h->floatUsers[5]);
    _dumpRegister("ST6", h->floatUsers[6]);
    _dumpRegister("ST7", h->floatUsers[7]);

    _dumpRegister("EFLAGS", h->eflagsUser);
    putchar('\n');
}


