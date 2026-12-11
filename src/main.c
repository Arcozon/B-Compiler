#include "bCompiler.h"
#include ".B_parser.h"

t_data	parsData = {stack_init(t_fct_scope), 0};


int	B_main(void) {
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
	return (0);
}
