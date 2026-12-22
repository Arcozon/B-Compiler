#include "bCompiler.h"
#include "ReserveRegister.h"
#include ".B_parser.h"

void	test(void) {
	Register reg1;
	ReserveRegisterRegular(&reg1, EAX);
	// FreeRegister(&reg1);

	RegisterHandlerDump();
	exit(0);
}

t_data	parsData = {stack_init(t_fct_scope), 0};

int	B_main(void) {
	// test();
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
	return (0);
}
