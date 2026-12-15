#include "bCompiler.h"
#include "declarations.h"
#include "types.h"
#include "stack.h"

void	decl_extern(const t_name_stack *extStack) {
	const char		**extNames = stack_get_raw(extStack);
	const uint32_t	nExt = stack_get_size(extStack);
	t_fct_scope		*fScope= FCT_GET_TOP(parsData.fct_scopes);

	for (uint32_t i = 0; i < nExt; ++i)
		fctScope_pushVar(fScope, extNames[i], V_EXTERN);
}

t_one_auto_declaration_data	decl_one_auto(const char *vName) {
	t_fct_scope		*fScope= FCT_GET_TOP(parsData.fct_scopes);

	fctScope_pushVar(fScope, vName, V_AUTO);
	return ((t_one_auto_declaration_data){.size = 1, .offset = 0});
}

t_one_auto_declaration_data	decl_auto_vec(const char *vName, const t_word4 w4Size) {
	const int32_t	size = word4_getI32(w4Size).raw.i32;
	t_fct_scope		*fScope= FCT_GET_TOP(parsData.fct_scopes);

	if (size <= 0) {
		DEBUG("Error: Automatic vector has negative or null size");
		return ((t_one_auto_declaration_data){.size = 0, .offset = 0});
	}
	const uint32_t	ttSize = (uint32_t)size + 1;
	t_one_auto_declaration_data	ret = {.size = ttSize, .offset = fScope->n_auto};
	fctScope_pushVector(fScope, vName, ttSize);
	return (ret);
}

void	_decl_one_vec(const t_one_auto_declaration_data *oneAutoVec) {
	WriteInstruction(&Instruction(LEA, OperandRegister(EAX), OperandMemory(EBP, -(oneAutoVec->offset + oneAutoVec->size - 1))));
	WriteInstruction(&Instruction(MOV, OperandMemory(EBP, -(oneAutoVec->offset + oneAutoVec->size)), OperandRegister(EAX)), "Set base of vector");
}

void	decl_auto(const t_auto_declarations_data *autoData) {
	if (autoData->ttSize != 0) {
		WriteInstruction(&Instruction(SUB, OperandRegister(ESP), OperandImmediate(autoData->ttSize * 4)), "Reserve stack space");
		// WriteInstruction(&Instruction(LEA, OperandRegister(ESP), OperandMemory(ESP, -autoData->ttSize)), "Reserve stack space");
	
		const t_one_auto_declaration_data *arr = stack_get_raw(autoData->vector_def);
		const uint32_t	size = stack_get_size(autoData->vector_def);
		
		for (uint32_t i = 0; i < size; ++i)
			_decl_one_vec(&arr[i]);
	}
}
