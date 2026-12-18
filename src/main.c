#include "bCompiler.h"
#include "ReserveRegister.h"
#include ".B_parser.h"

void	test(void) {
	Register reg1, reg2, reg3;
	ReserveRegister(&reg1, AL);
	ReserveRegister(&reg2, AL);
	ReserveRegister(&reg3, AL);

	RegisterHandlerDump();
	// MoveRegToReg(EDX, EFLAGS);
	// MoveRegToReg(EFLAGS, EBX);
	exit(0);
}

t_data	parsData = {stack_init(t_fct_scope), 0};

int	B_main(void) {
	test();
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
	return (0);
}
