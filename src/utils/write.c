#include "write.h"

typedef enum {	// Actuall section
	SCT_NONE,
	SCT_TEXT,
	SCT_DATA,
	SCT_RODATA,
	SCT_BSS,
	SCT_MAX
}	e_section;

static e_section	currSection = SCT_NONE;

static inline
void	_annonceSection(const e_section nSection) {
	static const char *sctStr[SCT_MAX] = {
		[SCT_TEXT]		= "text",
		[SCT_DATA]		= "data",
		[SCT_RODATA]	= "rodata",
		[SCT_BSS]		= "bss",
	};

	if (nSection == SCT_NONE || nSection > SCT_MAX) {
		exit(255);
	} 
	else if (nSection != currSection) {
		currSection = nSection;
		printf(".%s\n", sctStr[nSection]);
	}
}

static inline void	_writeToSection(const e_section _nSection, const char _format[], va_list vp) {
	_annonceSection(_nSection);
	if (_format)
		vprintf(_format, vp);
}

__attribute__((format(printf, 1, 2)))
inline void	writeText(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_TEXT, _format, vp);
	va_end(vp);
}

__attribute__((format(printf, 1, 2)))
void	writeData(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_DATA, _format, vp);
	va_end(vp);
}

__attribute__((format(printf, 1, 2)))
void	writeRoData(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_RODATA, _format, vp);
	va_end(vp);
}

__attribute__((format(printf, 1, 2)))
void	writeBss(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_BSS, _format, vp);
	va_end(vp);
}

void	_writeInstruction0(const char instr[]) {
	writeText("\t%s\n", instr);
}

void	_writeInstruction1(const char instr[], const char r1[]) {
	writeText("\t%s %s\n", instr, r1);
}

void	_writeInstruction2(const char instr[], const char r1[], const char r2[]) {
	writeText("\t%s %s, %s\n", instr, r1, r2);
}

void	_writeInstruction3(const char instr[], const char r1[], const char r2[], const char r3[]) {
	writeText("\t%s %s, %s, %s\n", instr, r1, r2, r3);
}

