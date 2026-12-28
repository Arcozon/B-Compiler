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
	union {
		uint32_t	id;
		const char	*name;
	}	raw;
};

t_label_id	_getNewLabel(enum label_type type);

#define _getStr(_str)			(_Generic((_str), char *: (_str), const char *: (_str), default: NULL))
#define _getLabelType(_type)	(_Generic((_type), enum label_type: (_type), default: LBL_TYPE_MAX))
#define getNewLabel(_type)	(_Generic((_type), \
								const char *:	(t_label_id){.type = LBL_LABEL, .raw.name = _getStr(_type)},\
								char *:			(t_label_id){.type = LBL_LABEL, .raw.name = _getStr(_type)},\
								enum label_type:	_getNewLabel(_getLabelType(_type))\
							))


const char	*getLabelSuffixStr(t_label_id label, const char suffix[]);
const char	*getLabelStr(t_label_id label);

void	WriteLabel(t_label_id label);
void	WriteLabelNl(t_label_id label);
void	WriteLabelSuffix(t_label_id label, const char suffix[]);
void	WriteLabelSuffixNl(t_label_id label, const char suffix[]);

#endif
