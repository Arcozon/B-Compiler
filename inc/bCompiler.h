/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bCompiler.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gaeudes <gaeudes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 12:15:32 by gaeudes           #+#    #+#             */
/*   Updated: 2026/12/09 16:19:22 by gaeudes          ###   ########.fr       */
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
# include "var.h"
# include "frame.h"
# include "word4.h"

# include "write.h"
# include "debug.h"

# include "declarations.h"

enum {
	E_COMMENT,
};

typedef struct {
	t_fct_frames	f_frames;

	uint64_t	flags;
}	t_data;

extern t_data	parsData;


void	yyerror(const char s[]);
int		yylex(void);

int	B_main(void);

#endif
