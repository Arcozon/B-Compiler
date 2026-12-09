#ifndef WRITE_H
# define WRITE_H

#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>

#include "types.h"

void	writeText(const char _format[], ...)	__attribute__((format(printf, 1, 2)));
void	writeRoData(const char _format[], ...)	__attribute__((format(printf, 1, 2)));
void	writeData(const char _format[], ...)	__attribute__((format(printf, 1, 2)));
void	writeBss(const char _format[], ...)		__attribute__((format(printf, 1, 2)));

# define	writeTextNl(_format, ...)	do {	writeText(_format __VA_OPT__(,) __VA_ARGS__); printf("\n");	} while (0)
# define	writeRoDataNl(_format, ...)	do {	writeRoData(_format __VA_OPT__(,) __VA_ARGS__); printf("\n");	} while (0)
# define	writeDataNl(_format, ...)	do {	writeData(_format __VA_OPT__(,) __VA_ARGS__); printf("\n");	} while (0)
# define	writeBssNl(_format, ...)	do {	writeBss(_format __VA_OPT__(,) __VA_ARGS__); printf("\n");	} while (0)

void	_writeInstruction0(const char instr[]);
void	_writeInstruction1(const char instr[], const char r1[]);
void	_writeInstruction2(const char instr[], const char r1[], const char r2[]);
void	_writeInstruction3(const char instr[], const char r1[], const char r2[], const char r3[]);


# define getWriteInstruction(_0, _1, _2, _3, _FCT, ...) _FCT
# define writeInstruction(...)		(getWriteInstruction(__VA_ARGS__, _writeInstruction3, _writeInstruction2, _writeInstruction1, _writeInstruction0)(__VA_ARGS__))

void	write_w4stack(const t_w4stack *stack, const t_word4 min);

#endif
