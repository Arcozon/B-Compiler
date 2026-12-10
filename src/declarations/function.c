#include "bCompiler.h"
#include "frame.h"

__always_inline
static void	_decl_function_name(const char *fct_name) {
	writeTextNl(".globl %s", fct_name);
	_decl_label(fct_name);
}

__always_inline
static void	_push_fct_args(t_stack_frames *fct_frame, const t_name_stack *args) {
	const char		**args_str = stack_get_raw(args);
	const uint32_t	nargs = stack_get_size(args);
	t_stack_frame	first_stack_frame = STACK_FRAME_INIT;

	for (uint32_t i = 0; i < nargs; ++i)
		stack_frame_push_param(&first_stack_frame, args_str[i], i);

	stack_push(fct_frame, &first_stack_frame);
}

void	decl_function(const char *fct_name, const t_name_stack *args) {
	t_function_frame	new_fct_frame = FUNCTION_FRAME_INIT;

	_decl_function_name(fct_name);
	_push_fct_args(&new_fct_frame.stack_frames, args);
	// push new fct frame to the fct frame stack
	// stack_push(&parsData.f_frames, &new_fct_frame);

	debug_function_frame(&new_fct_frame);
}
