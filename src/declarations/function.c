#include "bCompiler.h"
#include "fct_scope.h"
#include "asm.h"

__always_inline
static void	_decl_function_name(const char *fct_name) {
	writeTextNl(".globl %s", fct_name);
	_decl_label(fct_name);
}


#define BASE_OFFSET_PARAM	4

__always_inline
static void	_push_fct_args(t_fct_scope *fctScope, const t_name_stack *args) {
	const char		**args_str = stack_get_raw(args);
	const uint32_t	nargs = stack_get_size(args);

	for (uint32_t i = 0; i < nargs; ++i)
		fctScope_pushParam(fctScope, args_str[i], i + BASE_OFFSET_PARAM);
}

void	decl_function(const char *fct_name, const t_name_stack *args) {
	t_fct_scope	new_fct_scope = FUNCTION_SCOPE_INIT;

	new_fct_scope.name = fct_name;
	_decl_function_name(fct_name);

	WriteInstruction(&Instruction(PUSH, OpperandRegister(EDI)));
	WriteInstruction(&Instruction(PUSH, OpperandRegister(ESI)));
	WriteInstruction(&Instruction(PUSH, OpperandRegister(EBP)), "Saving previous stack frame");
	WriteInstruction(&Instruction(MOV, OpperandRegister(EBP), OpperandRegister(ESP)));
	new_fct_scope.regFlags |= MASK(ESP, EBP);

	_push_fct_args(&new_fct_scope, args);
	stack_push(&parsData.fct_scopes, &new_fct_scope);
}

void	decl_function_end(void) {
	t_fct_scope *fScope = FCT_GET_TOP(parsData.fct_scopes);
	fctScope_debug(fScope);
	WriteInstruction(&Instruction(XOR, OpperandRegister(EAX), OpperandRegister(EAX)), "End of function");
	WriteLabelSuffixNl(fScope->fctLabel, "End");
	WriteInstruction(&Instruction(MOV, OpperandRegister(ESP), OpperandRegister(EBP)), "Restoring previous stack frame");
	WriteInstruction(&Instruction(POP, OpperandRegister(EBP)));
	WriteInstruction(&Instruction(POP, OpperandRegister(ESI)));
	WriteInstruction(&Instruction(POP, OpperandRegister(EDI)));
	WriteInstruction(&Instruction(RET));
	WriteNl();
	stack_pop(&parsData.fct_scopes);
}
