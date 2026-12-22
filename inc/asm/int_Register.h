#ifndef INT_REGISTER_H
# define INT_REGISTER_H

#include "Register.h"
#include "ReserveRegister.h"

struct RegisterHandler{
	RegisterUser	regularUsers[8];
	RegisterUser	floatUsers[8];
	RegisterUser	eflagsUser;
};

extern RegisterHandler	_RegisterHandler;

__always_inline
static bool	_isRegFloat32(const Register reg) {
	return (REG_SIZE_GET(reg) == REG_SIZE_FLOAT);
}

__always_inline
static bool	_isRegEFlags(const Register reg) {
	return (reg == EFLAGS);
}

__always_inline
static bool	_isRegRegular8(const Register reg) {
	return (REG_SIZE_GET(reg) == REG_SIZE_8H || REG_SIZE_GET(reg) == REG_SIZE_8L);
}

__always_inline
static bool	_isRegRegular32(const Register reg) {
	return (REG_SIZE_GET(reg) == REG_SIZE_32);
}

#endif

