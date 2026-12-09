#ifndef STACK_H
# define STACK_H

#include <stdlib.h>
#include <string.h>

#include "types.h"
#include "debug.h"

struct stack {
	void		*arr;
	uint32_t	size;
	uint32_t	capacity;
	uint32_t	sizeoftype;
};

# define	stack_init(type)	(t_stack){.arr = NULL, .size = 0, .capacity = 0, .sizeoftype = sizeof(type)}

# define	stack_get_raw(stack)	((_Generic((stack), t_stack: &(stack), t_stack *: (stack), const t_stack *: (stack)))->arr)
# define	stack_get_size(stack)	((_Generic((stack), t_stack: &(stack), t_stack *: (stack), const t_stack *: (stack)))->size)

void	stack_pop(struct stack *stack);
void	*stack_top(struct stack *stack);
void	stack_push(struct stack *stack, const void *data);

void	stack_destroy(struct stack *stack);

#endif
