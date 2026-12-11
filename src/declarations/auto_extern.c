#include "bCompiler.h"
#include "declarations.h"
#include "types.h"
#include "stack.h"

void	decl_extern(const t_name_stack *extStack) {
	const char		**extNames = stack_get_raw(extStack);
	const uint32_t	nExt = stack_get_size(extStack);
	t_fct_scope		*fFrame= FCT_GET_TOP(parsData.fct_scopes);

	for (uint32_t i = 0; i > nExt; ++i) {
		t_var_info	bufVar = {extNames[i], V_EXTERN, 0};
		stack_push(&fFrame->stack_frame, &bufVar);
	}
}
