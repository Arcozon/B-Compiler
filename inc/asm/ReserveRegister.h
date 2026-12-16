#ifndef RESERVEREGISTER_H
# define RESERVEREGISTER_H

#include <stdint.h>

#include "register.h"

enum RegUserIndex: uint16_t {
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
	RUI_EFLAGS,
	RUI_MAX
};	// We dont need ESP EBP

typedef Register *	RegisterUser;

typedef struct RegisterHandler {
	RegisterUser	registerUsers[RUI_MAX];
}	RegisterHandler;

#define _COUNT_ARGS_(_1, _2, _3, _4, _5, _6, _7, _8, _9, _10, _11, _12, _13, N, ...)	N
#define _COUNT_ARGS(...)	_COUNT_ARGS_(__VA_ARGS__, 13, 12, 11,10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0)

// Give us one registe of the rerequired
#define ReserveRegister(pReg, ...)		_ReserveRegister(pReg, _COUNT_ARGS(__VA_ARGS__), (Register []) {__VA_ARGS__})
#define ReserveRegisterFloat(pReg, ...)	_ReserveRegisterFloat(pReg, _COUNT_ARGS(__VA_ARGS__), (Register []) {__VA_ARGS__})
#define ReserveRegisterFlags(pReg)		_ReserveRegisterFlags(pReg)

Register	_ReserveRegister(RegisterUser pReg, uint32_t nReg, const Register regs[nReg]);
Register	_ReserveRegisterFloat(RegisterUser pReg, uint32_t nReg, const Register regs[nReg]);
Register	_ReserveRegisterFlags(RegisterUser pReg);

void		FreeRegister(RegisterUser user);

void	SaveRegisterHandler(RegisterHandler *save);
void	ResotreRegisterHandler(const RegisterHandler *restore);

#endif
