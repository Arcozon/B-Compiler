#ifndef DECLARATION_H
# define DECLARATION_H

# include "types.h"

void	_decl_label(const char labelName[]);	// labelName: .long labelName + 4 \n
void	decl_label(const char labelName[]);
void	decl_function(const char *fct_name, const t_name_stack *args);

void	decl_extern(const t_name_stack *extNames);

#endif
