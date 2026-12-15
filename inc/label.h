#ifndef LABEL_H
# define LABEL_H

#include "types.h"

enum label_type : uint32_t {
	LBL_STRING,
	LBL_VECTOR,
	LBL_LABEL,
	LBL_FCT,
	LBL_IF,
	LBL_ELSE,
	LBL_TYPE_MAX
};

struct label_id {
	enum label_type	type;
	uint32_t		id;
};

t_label_id	getNewLabel(enum label_type type);

const char	*getLabelSuffixStr(t_label_id label, const char suffix[]);
const char	*getLabelStr(t_label_id label);

void	WriteLabel(t_label_id label);
void	WriteLabelNl(t_label_id label);
void	WriteLabelSuffix(t_label_id label, const char suffix[]);
void	WriteLabelSuffixNl(t_label_id label, const char suffix[]);

#endif
