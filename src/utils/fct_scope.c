#include "types.h"
#include "stack.h"
#include "fct_scope.h"

static t_fct_scopes	_fctScopes = stack_init(t_fct_scope);

t_fct_scope	*fctScopes_getTop(void) {
	return (&(((t_fct_scope *)_fctScopes.arr)[_fctScopes.size - 1]));
}

void	fctScopes_pop(void) {
	stack_pop(&_fctScopes);
}

void	fctScopes_push(const t_fct_scope *newScope) {
	stack_push(&_fctScopes, newScope);
}

// Pushes an empty stack info
__always_inline
void	_push_new_scope_info(t_fct_scope *fctScope) {
	const struct scope_info	new = SCOPE_INFO_INIT;
	t_scopes_info	*scopesInfo = &fctScope->scopes_info;
	stack_push(scopesInfo, &new);
}

// Gets the last stack info ptr
__always_inline
struct scope_info 	*_get_last_scope_info(t_fct_scope *fctScope) {
	t_scopes_info	*scopesInfo = &fctScope->scopes_info;

	if (scopesInfo->size == 0)
		_push_new_scope_info(fctScope);
	return ((struct scope_info *)(&scopesInfo->arr)[scopesInfo->size - 1]);
}

void	fctScope_pushParam(t_fct_scope *fctScope, const char *pName, uint32_t pOffset) {
	struct scope_info	*lastScopeInfo = _get_last_scope_info(fctScope);
	const t_var_info	vInfo = {pName, V_PARAM, pOffset};

	++lastScopeInfo->size;
	stack_push(&fctScope->stack_frame, &vInfo);
}

void	fctScope_pushVar(t_fct_scope *fctScope, const char *vNname, enum var_type vType) {
	struct scope_info	*lastScopeInfo = _get_last_scope_info(fctScope);
	t_var_info	vInfo = {vNname, vType, 0};

	++lastScopeInfo->size;
	if (vType == V_AUTO) {
		vInfo.offset = fctScope->n_auto + 1;
		++fctScope->n_auto;
		++lastScopeInfo->n_auto;
	}
	stack_push(&fctScope->stack_frame, &vInfo);
}

void	fctScope_pushVector(t_fct_scope *fctScope, const char *vNname, const uint32_t ttSize) {
	struct scope_info	*lastScopeInfo = _get_last_scope_info(fctScope);
	t_var_info	vInfo = {vNname, V_AUTO, 0};

	++lastScopeInfo->size;
	vInfo.offset = fctScope->n_auto + ttSize;
	fctScope->n_auto += ttSize;
	lastScopeInfo->n_auto += ttSize;
	stack_push(&fctScope->stack_frame, &vInfo);
}

const t_var_info	*fctScope_findVar(const t_fct_scope *fScope, const char *varName) {
	const t_var_info	*varInfos = stack_get_raw(fScope->stack_frame);
	const uint32_t		nVars = stack_get_size(fScope->stack_frame);

	for (uint32_t i = nVars; i > 0; --i)
		if (!strcmp(varInfos[i - 1].name, varName))
			return (&varInfos[i - 1]);
	return (NULL);
}

void	fctScope_debug(const t_fct_scope *fScope) {
	static char *vTypeStr[VAR_TYPE_MAX] = {
		[V_PARAM] = "param",
		[V_AUTO] = "auto",
		[V_EXTERN] = "extern",
		[V_LABEL] = "label",
		[V_STATIC] = "static",
	};
	static char *vTypeClr[VAR_TYPE_MAX] = {
		[V_PARAM] = "\e[32m",
		[V_AUTO] = "\e[33m",
		[V_EXTERN] = "\e[34m",
		[V_LABEL] = "\e[35m",
		[V_STATIC] = "\e[36m",
	};
	const struct scope_info	*scopesInfo = stack_get_raw(fScope->scopes_info);
	const t_var_info		*varInfos = stack_get_raw(fScope->stack_frame);
	const uint32_t		nVars = stack_get_size(fScope->stack_frame);
	uint32_t	oldI = 0;
	uint32_t	nTab = 0;

	for (uint32_t i = 0; i < nVars; ++i) {
		const t_var_info	*var = &varInfos[i];
		if (i == oldI + scopesInfo[nTab].size)
			++nTab;
		fprintf(stderr, "%*s%s%s %s", (int)nTab, "", vTypeClr[var->type], vTypeStr[var->type], var->name);
		if (var->type == V_AUTO)
			fprintf(stderr, " - %u", var->offset * 4);
		else if (var->type == V_PARAM)
			fprintf(stderr, " + %u", var->offset * 4);
		fprintf(stderr, "\e[0m\n");
	}
}

void	autoDec_cat(t_auto_declarations_data *autoDec, const t_one_auto_declaration_data newData) {
	if (!newData.size)
		return ;
	autoDec->ttSize += newData.size;
	if (newData.size == 1)
		return ;
	stack_push(&autoDec->vector_def, &newData);
}
