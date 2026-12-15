#ifndef DECLARATION_H
# define DECLARATION_H

# include "types.h"
# include "rvalue.h"

void	_decl_label(const char labelName[]);	// labelName: .long labelName + 4 \n
void	decl_label(const char labelName[]);

void	decl_function(const char *fct_name, const t_name_stack *args);
void	decl_function_end(void);

void	decl_return(const char *fct_name, const rValue *args);

void	decl_extern(const t_name_stack *extNames);
void	decl_auto(const t_auto_declarations_data *autoData);
t_one_auto_declaration_data	decl_one_auto(const char *vName);
t_one_auto_declaration_data	decl_auto_vec(const char *vName, const t_word4 w4Size);


#endif
