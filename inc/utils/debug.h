#ifndef DEBUG_H
# define DEBUG_H

#include <stdio.h>

# define BOLD	"\e[1m"
# define ITALIC	"\e[13m"
# define RED	"\e[31m"
# define BLUE	"\e[34m"
# define GREEN	"\e[32m"
# define CYAN	"\e[36m"
# define YELLOW	"\e[33m"
# define MAGENTA	"\e[35m"
# define RESET	"\e[0m"

# define DEBUG(str, ...)	{ fprintf(stderr, str, ##__VA_ARGS__); fprintf(stderr, "\n"); }

#endif
