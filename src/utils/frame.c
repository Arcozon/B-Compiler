#include "types.h"
#include "stack.h"
#include "frame.h"

void	stack_frame_push_param(t_stack_frame *frame, const char *name, uint32_t offset) {
	const t_var_info	vInfo = {name, V_PARAM, offset};
	stack_push(&frame->stack_vars, &vInfo);
}

void	stack_frame_push(t_stack_frame *frame, const char *name, enum var_type type) {
	t_var_info	vInfo = {name, type, 0};

	if (type == V_AUTO) {
		vInfo.offset = frame->autos;
		++frame->autos;
	}
	stack_push(&frame->stack_vars, &vInfo);
}

void	debug_function_frame(const t_function_frame *fFrame) {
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
	const t_stack_frame		*stack_frames = stack_get_raw(fFrame->stack_frames);
	const uint32_t			nFrames = stack_get_size(fFrame->stack_frames);

	for (uint32_t i = 0; i < nFrames; ++i) {
		const t_var_info	*stack_vars = stack_get_raw(stack_frames[i].stack_vars);
		const uint32_t		nVars = stack_get_size(stack_frames[i].stack_vars);
		
		for (uint32_t j = 0; j < nVars; ++j) {
			const t_var_info	*var = &stack_vars[j];
			const uint32_t		type = var->type;
			fprintf(stderr, "%*s%s%s %s", (int)i, "", vTypeClr[type], vTypeStr[type], var->name);
			if (var->type == V_AUTO)
				fprintf(stderr, " %u", var->offset * 4);
			else if (var->type == V_PARAM)
				fprintf(stderr, " -%u", var->offset * 4);
			fprintf(stderr, "\e[0m\n");
		}
	}
}
