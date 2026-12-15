#ifndef REGISTER_H
# define REGISTER_H

#include <stdint.h>

enum Register : uint8_t {
	REGISTER_NONE,
	EAX,
	AL,
	EBX, 
	ECX, 
	CL, 
	EDX, 
	ESI, 
	EDI, 
	ESP,
	EBP,
	// Floats
	REGISTER_MAX
};
typedef enum Register	Register;

#endif
