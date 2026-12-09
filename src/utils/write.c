#include "write.h"

typedef enum {	// Actuall section
	SCT_NONE,
	SCT_TEXT,
	SCT_DATA,
	SCT_BSS,
	SCT_MAX = SCT_BSS
}	e_section;

static e_section	currSection = SCT_NONE;

static inline
void	_annonceSection(const e_section nSection) {
	static const char *sctStr[] = {"text", "data", "bss"};

	if (nSection == SCT_NONE || nSection > SCT_MAX) {
		exit(255);
	} 
	else if (nSection != currSection) {
		currSection = nSection;
		printf(".%s\n", sctStr[nSection - SCT_TEXT]);
	}
}

static inline void	_writeToSection(const e_section _nSection, const char _format[], va_list vp) {
	_annonceSection(_nSection);
	vprintf(_format, vp);
	printf("\n");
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
void	writeBss(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_BSS, _format, vp);
	va_end(vp);
}

void	_writeInstruction0(const char instr[]) {
	writeText("\t%s", instr);
}

void	_writeInstruction1(const char instr[], const char r1[]) {
	writeText("\t%s %s", instr, r1);
}

void	_writeInstruction2(const char instr[], const char r1[], const char r2[]) {
	writeText("\t%s %s, %s", instr, r1, r2);
}

void	_writeInstruction3(const char instr[], const char r1[], const char r2[], const char r3[]) {
	writeText("\t%s %s, %s, %s", instr, r1, r2, r3);
}

