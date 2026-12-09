#include "stack.h"

#define STACK_DEFAULT_CAPACITY	(16U)

void	stack_pop(struct stack *stack) {
	if (stack->size == 0) {
		DEBUG(RED BOLD "Stack_pop: size == 0");
		exit (1);
	}
	--stack->size;
}

void	*stack_top(struct stack *stack) {
	if (stack->size == 0) {
		DEBUG(RED BOLD "Stack_top: size == 0");
		exit (1);
	}
	return (stack->arr + (stack->size - 1) * stack->sizeoftype);
}

void	stack_push(struct stack *stack, const void *data) {
	if (stack->capacity == 0 || stack->arr == NULL) {
		stack->capacity = STACK_DEFAULT_CAPACITY;
		stack->size = 0;
		stack->arr = malloc(stack->capacity * stack->sizeoftype);
	} else if (stack->size >= stack->capacity) {
		stack->arr = realloc(stack->arr, stack->sizeoftype * (stack->capacity * 2));
		stack->size = stack->capacity;
		stack->capacity *= 2;
	}
	if (stack->arr == NULL) {
		DEBUG(RED BOLD "Stack_push: arr == NULL");
		exit (1);
	}
	memcpy(stack->arr + stack->sizeoftype * stack->size, data, stack->sizeoftype);
	++stack->size;
}

void	stack_destroy(struct stack *stack) {
	free(stack->arr);
	stack->arr = NULL;
	stack->capacity = 0;
	stack->size = 0;
}
