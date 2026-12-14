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

typedef	struct one_auto_declaration	t_one_auto_declaration_data;
typedef	struct auto_declarations	t_auto_declarations_data;

typedef struct var_info	t_var_info;
typedef struct stack		t_stack_frame;
typedef struct stack		t_scopes_info;
typedef struct fct_scope	t_fct_scope;

typedef struct stack		t_fct_scopes;		// Stack of function_frames (functions or lambdas)

typedef struct label_id		t_label_id;

typedef struct word4		t_word4;

typedef struct rValue		Rvalue;

#endif
