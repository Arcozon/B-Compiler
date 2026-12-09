#include "bCompiler.h"
#include ".B_parser.h"

t_data	parsData = {stack_init(t_function_frame), 0};


int	B_main(void) {
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
	return (0);
}
