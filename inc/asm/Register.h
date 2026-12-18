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
	ST4,
	ST5,
	ST6,
	ST7,
	EFLAGS,
	ESP,
	EBP,
	REGISTER_MAX
};	// Maube redo all that with with mask ? ll do anohter day

typedef enum Register	Register;

void MoveRegToReg(Register dst, Register src);

#endif
