#ifndef FRAME_H
# define FRAME_H

#include "types.h"
#include "stack.h"
#include "var.h"

struct stack_frame {
	uint32_t	offset_var;	// Number of vars push
	uint32_t	offset_arg;	// number of arg pushed
	t_stack		stack_vars;
};

#define STACK_FRAME_INIT	{0, 0, stack_init(struct var_info)}

struct function_frame {
	t_stack		stack_arg;
	t_stack		stack_frame;
	// TODO: static vars
};

#define FUNCTION_FRAME_INIT	{stack_init(struct var_info), stack_init(struct stack_frame)}


#endif
