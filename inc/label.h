#ifndef LABEL_H
# define LABEL_H

#include "types.h"

enum label_type : uint32_t {
	E_IF,
	E_ELSE,
	E_LABEL,
	E_LABEL_TYPE_MAX
};

struct label_id {
	enum label_type	type;
	uint32_t		id;
};

t_label_id	getNewLabel(enum label_type type);

void	writeLabel(t_label_id label);
void	writeLabelSuffix(t_label_id label, const char suffix[]);

#endif
