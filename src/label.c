#include "label.h"
#include "write.h"
#include "debug.h"

void	writeLabel(t_label_id label) {
	static const char	*typeStr[E_LABEL_TYPE_MAX] = {
		[E_IF] = "",
		[E_ELSE] = "",
	};
	if (label.type > E_LABEL_TYPE_MAX) {
		DEBUG("WriteLabel: label.type == %d", label.type);
		return ;
	}
	printf(".L_%s_%d", typeStr[label.type], label.id);
}

t_label_id	getNewLabel(enum label_type type) {
	static uint32_t	idIndex[E_LABEL_TYPE_MAX] = {0};

	if (idIndex[type] == (uint32_t)-1) {
		DEBUG("Label for %u overflow", type);
		exit(1);
	}
	return ((t_label_id){type, idIndex[type]++});
}
