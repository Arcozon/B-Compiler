#include "declarations.h"
#include "bCompiler.h"
#include "fct_scope.h"

void	decl_lvalue_name(const char *str) {
	const t_var_info	*v = fctScope_findVar(FCT_GET_TOP(parsData.fct_scopes), str);
	if (v != NULL) {
		// fprintf(stderr, "%s -> %u\n", v->name, v->type);
	} else {
		// fprintf(stderr, "VarNotFound: %s\n", $1);
		// declare static
		// return it
		// TODO: static
	}

}
