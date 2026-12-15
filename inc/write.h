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
void	_writeInstruction1i(const char instr[], const i32 i);
void	_writeInstruction1u(const char instr[], const u32 u);
void	_writeInstruction1f(const char instr[], const f32 f);

void	_writeInstruction2(const char instr[], const char r1[], const char r2[]);
void	_writeInstruction2i(const char instr[], const char r1[], const i32 i);
void	_writeInstruction2u(const char instr[], const char r1[], const u32 u);
void	_writeInstruction2f(const char instr[], const char r1[], const f32 f);

void	_writeInstruction3(const char instr[], const char r1[], const char r2[], const char r3[]);



# define _dispatch1(instr, n) _Generic((n),     \
    char *:         _writeInstruction1,         \
    const char *:   _writeInstruction1,         \
    i32:    	    _writeInstruction1i,        \
    u32:    	    _writeInstruction1u,        \
    f32:	        _writeInstruction1f         \
)(instr, n)

/* 3 arguments: (instr, r1, string) or (instr, r1, int) */
# define _dispatch2(instr, r1, n) _Generic((n), \
    char *:         _writeInstruction2,         \
    const char *:   _writeInstruction2,         \
    i32:	        _writeInstruction2i,        \
    u32:	        _writeInstruction2u,        \
    f32:        	_writeInstruction2f         \
)(instr, r1, n)


# define getWriteInstruction(_0, _1, _2, _3, _FCT, ...) _FCT
# define writeInstruction(...)		(getWriteInstruction(__VA_ARGS__, _writeInstruction3, _dispatch2, _dispatch1, _writeInstruction0)(__VA_ARGS__))


void	WriteSectionText(void);
void	WriteSectionData(void);
void	WriteSectionRoData(void);
void	WriteSectionBss(void);
void	WriteComment(const char comment[]);

#endif
