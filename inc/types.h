#ifndef TYPES_H
# define TYPES_H

# include <stdint.h>
# include <stddef.h>

typedef int8_t		i8;
typedef int16_t		i16;
typedef int32_t		i32;
typedef int64_t		i64;

typedef uint8_t		u8;
typedef uint16_t	u16;
typedef uint32_t	u32;
typedef uint64_t	u64;

typedef float		f32;

typedef struct stack	t_w4stack;
typedef struct stack	t_name_stack;


typedef struct stack	t_stack;
typedef struct var_info	t_var_info;

typedef struct stack_frame		t_stack_frame;
typedef struct function_frame	t_function_frame;

typedef struct stack	t_var_stack;
typedef struct stack	t_stack_frames;		// Stack of frames
typedef struct stack	t_fct_frames;		// Stack of function_frames (functions or lambdas)

typedef struct label_id		t_label_id;

typedef struct word4		t_word4;

#endif
