#include "write.h"
#include "types.h"
#include "stack.h"
#include "word4.h"
#include "math.h"

__always_inline
static void	_write_w4(const t_word4 *w4) {
	if (w4->type != W4_STR)	// Bit patern
		writeDataNl("\t.long %d", w4->raw.i32);
	else
		writeDataNl("\t.long %s", getLabelStr(w4->raw.lbl));
}

void	write_w4stack(const t_w4stack *stack, const t_word4 w4_min) {
	const t_word4	emptyWord4 = {.type = W4_INT, .raw.i32 = 0};
	const t_word4	*arr = stack_get_raw(stack);
	const uint32_t	size = stack_get_size(stack);
	uint32_t	i;

	int32_t	min = 0;

	switch (w4_min.type) {
		case (W4_INT): {
			min = w4_min.raw.i32;
		} break;
		case (W4_CHAR): {
			DEBUG("Warning: vector constant is a char")
			min = w4_min.raw.i32;
		} break;
		case (W4_FLOAT): {
			DEBUG("Warning: vector constant is a float")
			min = ceilf(w4_min.raw.i32);
		} break;
		case (W4_STR): {
			DEBUG("ERROR: vector constant is a string ???")
			min = 0;
		} break;
	}
	if (min < 0) {
		DEBUG("Error: vector constant is negative");
		min = 0;
	}

	for (i = 0; i < size; ++i)
		_write_w4(&arr[i]);
	for (; i < (uint32_t)min; ++i)
		_write_w4(&emptyWord4);
}
