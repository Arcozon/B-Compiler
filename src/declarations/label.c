#include "bCompiler.h"

void	_decl_label(const char labelID[]) {
	writeTextNl("%s: .long %s + 4", labelID, labelID);
}

void	decl_label(const char name[]) {
	writeInstruction("jmp", "1f");
	const char	*labelID = getLabelStr(getNewLabel(name));
	_decl_label(labelID);
	writeTextNl("1:");
	DEBUG("TODO: decl_label: push var of type LABEL to fct stack")
}

