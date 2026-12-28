#ifndef LEXER_UTILS_H
# define LEXER_UTILS_H

# include "types.h"

# define IN_COMMENT				(GET_BIT(parsData.flags, E_COMMENT))
# define RETURN_COMMENT(token)	do {	if (!IN_COMMENT) return (token);	} while (0);


uint32_t	lex_charToI32(const char *str);
uint32_t	lex_octToInt(const char *str);

#endif
