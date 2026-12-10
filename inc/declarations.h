#ifndef DECLARATION_H
# define DECLARATION_H

void	_decl_label(const char labelName[]);	// labelName: .long labelName + 4 \n
void	decl_label(const char labelName[]);
void	decl_function(const char *fct_name, const t_name_stack *args);

#endif
