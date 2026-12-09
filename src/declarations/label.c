#include "bCompiler.h"

void	_decl_label(const char labelName[]) {
	writeText("%s: .long %s + 4", labelName, labelName);
}

void	decl_label(const char labelName[]) {
	writeInstruction("jmp", "1f");
	_decl_label(labelName);
	writeText("1:");
}

