#include "label.h"
#include "write.h"
#include "debug.h"

void	writeLabelSuffix(t_label_id label, const char suffix[]) {
	static const char	*typeStr[E_LABEL_TYPE_MAX] = {
		[E_IF] = "if",
		[E_ELSE] = "else",
	};
	if (label.type > E_LABEL_TYPE_MAX) {
		DEBUG("WriteLabelSuffix: label.type == %d", label.type);
		return ;
	}
	if (suffix != NULL)
		printf(".L_%s_%x", typeStr[label.type], label.id);
	else
		printf(".L_%s_%s_%x", typeStr[label.type], suffix ,label.id);
}

void	writeLabel(t_label_id label) {
	if (label.type > E_LABEL_TYPE_MAX) {
		DEBUG("WriteLabel: label.type == %d", label.type);
		return ;
	}
	writeLabelSuffix(label, NULL);
}

t_label_id	getNewLabel(enum label_type type) {
	static uint32_t	idIndex[E_LABEL_TYPE_MAX] = {0};

	if (idIndex[type] == (uint32_t)-1) {
		DEBUG("Label for %u overflow", type);
		exit(1);
	}
	return ((t_label_id){type, idIndex[type]++});
}
