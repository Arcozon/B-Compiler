#include "bCompiler.h"

// args name
void	decl_function(const char *fct_name) {
	writeTextNl(".globl %s", fct_name);
	_decl_label(fct_name);
	t_function_frame	new_fct_frame = FUNCTION_FRAME_INIT;
	
	// Todo push argument to function frame
	stack_push(&parsData.f_frames, &new_fct_frame);
}
