#include "bCompiler.h"
#include "ReserveRegister.h"
#include ".B_parser.h"

void	test(void) {
	t_word4	w4 = W4_str("Salut");
	WriteInstruction(&Instruction(MOV, OperandMemory(EAX, 5), OperandWord4(w4)));
	exit(0);
}

t_data	parsData = {0};

int	B_main(void) {
	// test();
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
	return (0);
}
