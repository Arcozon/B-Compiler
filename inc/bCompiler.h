/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bCompiler.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gaeudes <gaeudes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 12:15:32 by gaeudes           #+#    #+#             */
/*   Updated: 2026/12/18 15:15:23 by gaeudes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BCOMPILER_H
# define BCOMPILER_H

# include <stdio.h>
# include <stdlib.h>
# include <ctype.h>
# include <string.h>

# include "lexer_utils.h"
# include "binaryOperation.h"

# include "types.h"
# include "stack.h"
# include "fct_scope.h"
# include "word4.h"

# include "rvalue.h"
# include "Mnemonic.h"

# include "WriteInstruction.h"
# include "debug.h"

# include "declarations.h"

enum {
	E_COMMENT,
};

typedef struct {
	t_fct_scopes	fct_scopes;

	uint64_t	flags;
}	t_data;

extern t_data	parsData;


void	yyerror(const char s[]);
int		yylex(void);

int	B_main(void);

void	test(void);

#endif
