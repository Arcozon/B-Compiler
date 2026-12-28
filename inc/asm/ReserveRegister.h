#ifndef RESERVEREGISTER_H
# define RESERVEREGISTER_H

#include <stdint.h>

#include "Register.h"

typedef Register *	RegisterUser;
typedef struct RegisterHandler	RegisterHandler;

#define _COUNT_ARGS_(_0, _1, _2, _3, _4, _5, _6, _7, _8, _9, _10, _11, _12, _13, N, ...)	N
#define _COUNT_ARGS(...)	_COUNT_ARGS_(__VA_ARGS__, 13, 12, 11,10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0)

// Give us one registe of the rerequired
#define ReserveRegisterRegular(pReg, ...)	_ReserveRegisterRegular(pReg, _COUNT_ARGS(__VA_ARGS__), (Register []) {__VA_ARGS__ __VA_OPT__(,) REGISTER_NONE})
#define ReserveRegisterFloat(pReg, ...)	_ReserveRegisterFloat(pReg, _COUNT_ARGS(__VA_ARGS__), (Register []) {__VA_ARGS__ __VA_OPT__(,) REGISTER_NONE})
#define ReserveRegisterFlags(pReg)		_ReserveRegisterFlags(pReg)

Register	_ReserveRegisterRegular(RegisterUser pReg, uint32_t nReg, const Register regs[nReg]);
Register	_ReserveRegisterFloat(RegisterUser pReg, uint32_t nReg, const Register regs[nReg]);
Register	_ReserveRegisterFlags(RegisterUser pReg);

Register	ReserveRegister_Give(RegisterUser new, RegisterUser old);

void	FreeRegister(RegisterUser user);

void	SaveRegisterHandler(RegisterHandler *save);
void	ResotreRegisterHandler(const RegisterHandler *restore);

// Assumes you are allowed to use dst
void MoveRegToReg(Register dst, Register src);

void	RegisterHandlerDump(void);


#endif
