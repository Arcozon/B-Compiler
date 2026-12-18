#include "int_Register.h"
#include "Mnemonic.h"

Register _extandR8(Register r8) {
	if (r8 == AL)	return (EAX);
	if (r8 == CL)	return (ECX);
	return (r8);
}

void	_cheapPush(Register reg) {
	WriteInstruction(&Instruction(MOV, OperandMemory(ESP, -1), OperandRegister(reg)));
}

void	_cheapPop(Register reg) {
	WriteInstruction(&Instruction(MOV, OperandRegister(reg), OperandMemory(ESP, -1),));
}

void _fromEflags(Register dst) {
	const bool eaxPush = (dst != EAX) && (_RegisterHandler.registerUsers[RUI_EAX] != NULL);
	
	if (eaxPush)
		_cheapPush(EAX);
	WriteInstruction(&Instruction(LAHF));
	MoveRegToReg(AL, dst);
	if (eaxPush)
		_cheapPop(EAX);
}

void _toEflags(Register src) {
	const bool eaxPush = (src != EAX) && (_RegisterHandler.registerUsers[RUI_EAX] != NULL);
	
	if (eaxPush)
		_cheapPush(EAX);
	WriteInstruction(&Instruction(SAHF));
	MoveRegToReg(src, AL);
	if (eaxPush)
		_cheapPop(EAX);
}

void _fromFloat(Register dst, Register src) {
	(void)src;(void)dst;
}

void _toFloat(Register dst, Register src) {
	(void)src;(void)dst;
}

void _fromFloatToFloat(Register dst, Register src) {
	(void)src;(void)dst;
}

void	_r32ToR32(Register dst, Register src) {
	WriteInstruction(&Instruction(MOV, OperandRegister(dst), OperandRegister(src)));
}

#include "debug.h"
void MoveRegToReg(Register dst, Register src) {
	if (_isRegRegular8(dst))
		dst = _extandR8(dst);
	if (_isRegRegular8(src)) {
		if (_isRegRegular32(dst)) {
			WriteInstruction(&Instruction(MOVZX, OperandRegister(dst), OperandRegister(src)));
			return ;
		} else {
			const Register	newSrc = _extandR8(src);
			WriteInstruction(&Instruction(MOVZX, OperandRegister(newSrc), OperandRegister(src)));
			src = newSrc;
		}
	}
	// DEBUG("\n%u %u\n", dst, src);
	if (dst == src || dst == REGISTER_NONE || src == REGISTER_NONE)
		return ;

	if (_isRegEFlags(dst))			_fromEflags(src);
	else if (_isRegEFlags(src))		_toEflags(dst);

	else if (_isRegFloat32(dst) || _isRegFloat32(src))
	{
		if (!_isRegFloat32(dst)) 		_fromFloat(dst, src);			// TODO
		else if (!_isRegFloat32(src))	_toFloat(dst, src);				// TODO
		else 							_fromFloatToFloat(dst, src);	// TODO
	}

	else	_r32ToR32(dst, src);
}
