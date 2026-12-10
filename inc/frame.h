#ifndef FRAME_H
# define FRAME_H

#include "types.h"
#include "stack.h"

enum var_type: uint32_t {
	V_PARAM,
	V_AUTO,
	V_EXTERN,
	V_LABEL,
	V_STATIC,
	VAR_TYPE_MAX
};

struct var_info {
	const char		*name;
	enum var_type	type;
	uint32_t		offset; // *4 is offset from stack top
};

struct stack_frame  {
	uint32_t		offset;		// Start of Allocated memory ( * 4)
	uint32_t		autos;		// Number of word4 allocated | number of autos
	t_var_stack		stack_vars;
};

#define STACK_FRAME_INIT	(struct stack_frame) {0, 0, stack_init(struct var_info)}

struct function_frame {
	t_stack_frames	stack_frames;		// stack of stacks stack_init(struct var_info)
	uint32_t		offset_arg;			// Number free 4word for functions calls
};

#define FUNCTION_FRAME_INIT	(struct function_frame) {stack_init(struct stack_frame), 0}

void	stack_frame_push_param(t_stack_frame *frame, const char *name, uint32_t offset);
void	stack_frame_push(t_stack_frame *frame, const char *name, enum var_type type);

void	debug_function_frame(const t_function_frame *fFrame);

#endif
