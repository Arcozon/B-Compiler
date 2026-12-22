#include "bCompiler.h"
#include "ReserveRegister.h"
#include ".B_parser.h"

void	test(void) {
	Register reg1 = REGISTER_NONE;
	ReserveRegisterRegular(&reg1, EAX);
	RegisterHandlerDump();
	WriteInstruction(&Instruction(MOV, OperandRegister(AL), OperandRegister(BL)));
	// FreeRegister(&reg1);

	exit(0);
}

t_data	parsData = {stack_init(t_fct_scope), 0};

int	B_main(void) {
	// test();
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
	return (0);
}
