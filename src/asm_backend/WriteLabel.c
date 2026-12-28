#include "Mnemonic.h"
#include "label.h"
#include "WriteInstruction.h"
#include "debug.h"

# define BUFF_SIZE	(64u)

// Most unstable pointer
const char	*getLabelSuffixStr(t_label_id label, const char suffix[]) {
	static char			buff[BUFF_SIZE];
	static const char	*typeStr[LBL_TYPE_MAX] = {
		[LBL_STRING]	= "str",
		[LBL_VECTOR]	= "vct",
		[LBL_LABEL]		= "lbl",
		[LBL_FCT]		= "fct",
		[LBL_IF]		= "if",
		[LBL_ELSE]		= "else",
	};

	if (label.type > LBL_TYPE_MAX) {
		DEBUG("WriteLabelSuffix: label.type == %d", label.type);
		return (NULL);
	}
	if (label.type == LBL_LABEL) {

		if (suffix != NULL)
			snprintf(buff, BUFF_SIZE, ".L_%s_%s_%s", typeStr[label.type],label.raw.name, suffix);
		else
			snprintf(buff, BUFF_SIZE, ".L_%s_%s", typeStr[label.type], label.raw.name);
	} else {
		if (suffix != NULL)
			snprintf(buff, BUFF_SIZE, ".L_%s_%s_%x", typeStr[label.type], suffix ,label.raw.id);
		else
			snprintf(buff, BUFF_SIZE, ".L_%s_%x", typeStr[label.type], label.raw.id);
	}
	return (buff);
}

const char	*getLabelStr(t_label_id label) {
	return (getLabelSuffixStr(label, NULL));
}

void	WriteLabelSuffixNl(t_label_id label, const char suffix[]) {
	printf("%s:\n", getLabelSuffixStr(label, suffix));
}

void	WriteLabelNl(t_label_id label) {
	printf("%s:\n", getLabelSuffixStr(label, NULL));
}

void	WriteLabelSuffix(t_label_id label, const char suffix[]) {
	printf("%s:", getLabelSuffixStr(label, suffix));
}

void	WriteLabel(t_label_id label) {
	printf("%s:", getLabelSuffixStr(label, NULL));
}

t_label_id	_getNewLabel(enum label_type type) {
	static uint32_t	idIndex[LBL_TYPE_MAX] = {0};

	if (idIndex[type] == (uint32_t)-1) {
		DEBUG("Label for %u overflow", type);
		exit(1);
	}
	return ((t_label_id){type, .raw.id = idIndex[type]++});
}
