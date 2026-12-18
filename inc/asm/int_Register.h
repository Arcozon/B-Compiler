#ifndef INT_REGISTER_H
# define INT_REGISTER_H

#include "Register.h"
#include "ReserveRegister.h"

enum RegUserIndex: uint8_t {
	RUI_EAX,	// Al is in that
	RUI_EBX,
	RUI_ECX,	// Cl is in that
	RUI_EDX,
	RUI_ESI,
	RUI_EDI,
	RUI_ST0,
	RUI_ST1,
	RUI_ST2,
	RUI_ST3,
	RUI_ST4,
	RUI_ST5,
	RUI_ST6,
	RUI_ST7,
	RUI_EFLAGS,
	RUI_MAX
};	// We dont need ESP EBP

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
	[ST4] = RUI_ST4,
	[ST5] = RUI_ST5,
	[ST6] = RUI_ST6,
	[ST7] = RUI_ST7,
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
	[RUI_ST4] = ST4,
	[RUI_ST5] = ST5,
	[RUI_ST6] = ST6,
	[RUI_ST7] = ST7,
	[RUI_EFLAGS] = EFLAGS,
	[RUI_MAX] = REGISTER_NONE
};


typedef struct RegisterHandler {
	RegisterUser	registerUsers[RUI_MAX];
}	RegisterHandler;

extern RegisterHandler _RegisterHandler;

__always_inline
static bool	_isRegFloat32(const Register reg) {
	return (reg == ST0 || reg == ST1 || reg == ST2 || reg == ST3 
		|| reg == ST4 || reg == ST5 || reg == ST6 || reg == ST7);
}

__always_inline
static bool	_isRegEFlags(const Register reg) {
	return (reg == EFLAGS);
}

__always_inline
static bool	_isRegRegular8(const Register reg) {
	return (reg == AL || reg == CL);
}

__always_inline
static bool	_isRegRegular32(const Register reg) {
	return (!_isRegEFlags(reg) && !_isRegFloat32(reg) && !_isRegRegular8(reg));
}

#endif

