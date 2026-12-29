#ifndef WORD4_H
# define WORD4_H

#include "label.h"

enum word4_type {
	W4_INT,
	W4_CHAR,
	W4_FLOAT,
	W4_STR,
};

struct word4 {
	enum word4_type	type;
	union {
		i32	i32;
		f32	f32;
		t_label_id	lbl;
	}	raw;
};

# define	W4_IS_IMM(w4)		(w4.type != W4_STR)

# define	W4_i32(INT)		((struct word4){.type = W4_INT, .raw.i32 = INT})
# define	W4_char(CHAR)	((struct word4){.type = W4_CHAR, .raw.i32 = CHAR})
# define	W4_f32(FLOAT)	((struct word4){.type = W4_FLOAT, .raw.f32 = FLOAT})
t_word4		W4_str(const char str[]);

t_word4		W4_getI32(t_word4 w4);
void		write_w4stack(const t_w4stack *stack, const t_word4 min);

#endif
