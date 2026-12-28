
NAME = B

YACC_Y	 =  B_parser.y
LEX_L	 =  B_lexer.l

S_ASM		=  WriteInstruction.c  WriteLabel.c  ReserveRegister.c  MoveRegToReg.c
S_DECL		=  label.c  function.c  auto_extern.c

S_RVALUE	=  rValue.c  lValue.c  Assignment.c  unary.c  binary.c  RvalPromise_Eval.c  Comparaison.c

S_UTILS	=  lex_constant.c  write_word4.c  stack.c  word4.c  fct_scope.c

S_SRC	=  main.c \
			$(addprefix declarations/, $(S_DECL))\
			$(addprefix asm_backend/, $(S_ASM))\
			$(addprefix rValue/, $(S_RVALUE))\
			$(addprefix utils/, $(S_UTILS))
D_SRC	=  src/

S_YACC	 =  $(addprefix $(D_SRC_YL), .$(YACC_Y:.y=.c))
S_LEX	 =  $(addprefix $(D_SRC_YL), .$(LEX_L:.l=.c))
D_SRC_YL =  src_yl/

SRC		 =  $(S_YACC)  $(S_LEX)  $(addprefix $(D_SRC), $(S_SRC))  

OBJ		 =  $(addprefix $(D_OBJ), $(SRC:.c=.o))
D_OBJ	 =  .build/

INC_YACC =  $(S_YACC:.c=.h)
D_INC	 =  inc/ inc/asm  inc/utils/  inc/rValue/

RM = rm -rf

YACC	=  bison -d -Wother -Wconflicts-rr -Wconflicts-sr -Wcounterexamples -Werror
# YACC	=  bison -d
LEX	=  flex

CC	   = cc
CFLAGS = -Wall -Wextra -Werror -Wno-unused-function -g3
IFLAGS = $(addprefix -I, $(D_INC) $(dir $(INC_YACC)))
LFLAGS = -lm

SHOW_SECTION_COLORS = python3 ./showSectionColors.py

MAKE	+= --no-print-directory
.DEFAULT_GOAL = all
.DEFAULT_GOAL = test_compile

all: $(NAME)

test_compile:	$(NAME)
	@clear
	@./$< < main.b | $(SHOW_SECTION_COLORS)

test_syntax:	$(NAME)
	@./testSyntax.sh

$(NAME):	$(OBJ)
	$(CC) $(CFLAGS) $(LFLAGS) $^ -o$@

$(S_YACC): $(D_SRC_YL)$(YACC_Y)
	$(YACC) -o$@ -- $<

$(S_LEX): $(D_SRC_YL)$(LEX_L) $(INC_YACC)
	$(LEX) -o$@ $<

$(OBJ):	$(D_OBJ)%.o:	%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $(IFLAGS) -c $< -o$@

asm_test:	asm_test.s
	gcc -c -m32 $< -o $@

clean:
	$(RM) $(D_OBJ)  $(S_YACC)  $(S_LEX)  $(INC_YACC)

fclean:	clean
	$(RM) $(NAME)

re:	fclean
	@clear
	@$(MAKE) all

.PHONY:	re fclean all clean
