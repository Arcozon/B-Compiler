#include "bCompiler.h"
#include "declarations.h"
#include "types.h"
#include "stack.h"

void	decl_extern(const t_name_stack *extStack) {
	const char		**extNames = stack_get_raw(extStack);
	const uint32_t	nExt = stack_get_size(extStack);
	t_fct_scope		*fFrame= FCT_GET_TOP(parsData.fct_scopes);

	for (uint32_t i = 0; i < nExt; ++i) {
		fctScope_pushVar(fFrame, extNames[i], V_EXTERN);
	}
}


uint32_t	decl_auto(const char *vName) {
	t_fct_scope		*fFrame= FCT_GET_TOP(parsData.fct_scopes);

	// Decl one
}

u32	_getSizeFromW4Size(const t_word4 w4Size) {
	// emit warnings
	return casted
}

uint32_t	decl_auto_vec(const char *vName, const t_word4 w4Size) {
	const u32	size = _getSizeFromW4Size(w4Size);
	t_fct_scope		*fFrame= FCT_GET_TOP(parsData.fct_scopes);

	if (size == 0) {
		// Do error and skip declaration
		return (0);
	}

	return (size + 1);
}
