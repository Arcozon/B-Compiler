#ifndef FRAME_H
# define FRAME_H

#include "types.h"
#include "stack.h"
#include "label.h"
#include "Mnemonic.h"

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

struct scope_info {
	uint32_t		size;	// Total size
	uint32_t		n_auto;	// Number of autos
};

#define SCOPE_INFO_INIT	(struct scope_info) {0, 0}

struct fct_scope {
	t_stack_frame	stack_frame;		// stack_init(struct var_info)
	t_scopes_info	scopes_info;		// stack_init(uint32_t) -- to pop easly
	uint32_t		n_auto;				// Number free 4word for functions calls
	uint32_t		offset_arg;			// Number free 4word for functions calls
	uint32_t		regFlags;			// Pushed registers
	t_label_id		fctLabel;
	const char		*name;			// Maybe push it to variables as extern ?
};

#define FUNCTION_SCOPE_INIT	(struct fct_scope) {stack_init(struct var_info), stack_init(struct scope_info), 0, 0, 0, getNewLabel(LBL_FCT), NULL}

#define _FCT_GET_TOP_PTR(fScopes)	(_Generic((fScopes), t_fct_scopes: &fScopes, t_fct_scopes *: fScopes, const t_fct_scopes *: fScopes))
// #define	FCT_GET_TOP(fScopes)	(&((t_fct_scope *)(_FCT_GET_TOP_PTR(fScopes)->arr))[_FCT_GET_TOP_PTR(fScopes)->size - 1])
#define	FCT_GET_TOP(fScopes)	((t_fct_scope *)stack_top(_FCT_GET_TOP_PTR(fScopes)))

void	fctScope_pushParam(t_fct_scope *fctScope, const char *pName, uint32_t pOffset);
void	fctScope_pushVar(t_fct_scope *fctScope, const char *vNname, enum var_type vType);
void	fctScope_pushVector(t_fct_scope *fctScope, const char *vNname, const uint32_t ttSize);

const t_var_info	*fctScope_findVar(const t_fct_scope *fFrame, const char *varName);

void	fctScope_debug(const t_fct_scope *fFrame);

struct one_auto_declaration {
	uint32_t	size;
	uint32_t	offset;
};

struct auto_declarations {
	uint32_t	ttSize;
	t_stack		vector_def;	// stack_init(t_auto_vec_data)
};

void	autoDec_cat(t_auto_declarations_data *autoDec, const t_one_auto_declaration_data newData);

#endif
