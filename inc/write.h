#ifndef WRITE_H
# define WRITE_H

#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>

void	writeText(const char _format[], ...)	__attribute__((format(printf, 1, 2)));
void	writeData(const char _format[], ...)	__attribute__((format(printf, 1, 2)));
void	writeBss(const char _format[], ...)		__attribute__((format(printf, 1, 2)));


void	_writeInstruction0(const char instr[]);
void	_writeInstruction1(const char instr[], const char r1[]);
void	_writeInstruction2(const char instr[], const char r1[], const char r2[]);
void	_writeInstruction3(const char instr[], const char r1[], const char r2[], const char r3[]);


# define getWriteInstruction(_0, _1, _2, _3, _FCT, ...) _FCT
# define writeInstruction(...)		(getWriteInstruction(__VA_ARGS__, _writeInstruction3, _writeInstruction2, _writeInstruction1, _writeInstruction0)(__VA_ARGS__))

#endif
