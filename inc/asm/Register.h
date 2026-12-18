#ifndef REGISTER_H
# define REGISTER_H

#include <stdint.h>
#include <stdbool.h>

enum Register : uint8_t {
	REGISTER_NONE,
	EAX, AL,
	EBX, 
	ECX, CL, 
	EDX, 
	ESI, 
	EDI, 
	ST0,
	ST1,
	ST2,
	ST3,
	EFLAGS,
	ESP,
	EBP,
	REGISTER_MAX
};
typedef enum Register	Register;

void MoveRegToReg(Register src, Register dst);

#endif
