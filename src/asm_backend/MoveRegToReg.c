#include "int_Register.h"
#include "WriteInstruction.h"

void _fromEflags(Register dst) {
	(void)dst;
}

void _toEflags(Register src) {
	(void)src;
}

void _fromFloat(Register src, Register dst) {
	(void)src;(void)dst;
}

void _toFloat(Register src, Register dst) {
	(void)src;(void)dst;
}

void _fromFloatToFloat(Register src, Register dst) {
	(void)src;(void)dst;
}

void	_r32ToR32(Register src, Register dst) {
	(void)src;(void)dst;
}

void MoveRegToReg(Register src, Register dst) {
	if (src == dst || src == REGISTER_NONE || dst == REGISTER_NONE)	return ;

	if (_isRegRegular8(src))
		;	// Extand
	if (_isRegRegular8(dst))
		;	// Extand promote to

	if (_isRegEFlags(src))			_fromEflags(dst);
	else if (_isRegEFlags(dst))		_toEflags(src);

	else if (_isRegFloat32(src) || _isRegFloat32(dst))
	{
		if (!_isRegFloat32(src)) 		_fromFloat(src, dst);
		else if (!_isRegFloat32(dst))	_toFloat(src, dst);
		else 							_fromFloatToFloat(src, dst);	
	}
	else	_r32ToR32(src, dst);
}
