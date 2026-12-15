/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_YL_B_PARSER_H_INCLUDED
# define YY_YY_SRC_YL_B_PARSER_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    ERROR = 258,                   /* ERROR  */
    INTEGER = 259,                 /* INTEGER  */
    STRING = 260,                  /* STRING  */
    CHAR = 261,                    /* CHAR  */
    FLOAT = 262,                   /* FLOAT  */
    NAME = 263,                    /* NAME  */
    AUTO = 264,                    /* AUTO  */
    EXTERN = 265,                  /* EXTERN  */
    LAMBDA = 266,                  /* LAMBDA  */
    IF = 267,                      /* IF  */
    ELSE = 268,                    /* ELSE  */
    WHILE = 269,                   /* WHILE  */
    BREAK = 270,                   /* BREAK  */
    CONTINUE = 271,                /* CONTINUE  */
    SWITCH = 272,                  /* SWITCH  */
    CASE = 273,                    /* CASE  */
    DEFAULT = 274,                 /* DEFAULT  */
    GOTO = 275,                    /* GOTO  */
    DROP = 276,                    /* DROP  */
    PICK = 277,                    /* PICK  */
    RETURN = 278,                  /* RETURN  */
    INC = 279,                     /* INC  */
    DEC = 280,                     /* DEC  */
    INT_TO_FLOAT = 281,            /* INT_TO_FLOAT  */
    FLOAT_TO_INT = 282,            /* FLOAT_TO_INT  */
    LOGICAL_AND = 283,             /* LOGICAL_AND  */
    LOGICAL_OR = 284,              /* LOGICAL_OR  */
    L_SHIFT = 285,                 /* L_SHIFT  */
    R_SHIFT = 286,                 /* R_SHIFT  */
    MULT = 287,                    /* MULT  */
    DIV = 288,                     /* DIV  */
    MODULO = 289,                  /* MODULO  */
    ADD = 290,                     /* ADD  */
    SUB = 291,                     /* SUB  */
    OR = 292,                      /* OR  */
    AND = 293,                     /* AND  */
    XOR = 294,                     /* XOR  */
    EQUAL = 295,                   /* EQUAL  */
    NOT_EQUAL = 296,               /* NOT_EQUAL  */
    INF = 297,                     /* INF  */
    INF_EQUAL = 298,               /* INF_EQUAL  */
    SUP = 299,                     /* SUP  */
    SUP_EQUAL = 300,               /* SUP_EQUAL  */
    ASSIGN = 301,                  /* ASSIGN  */
    ASSIGN_L_SHIFT = 302,          /* ASSIGN_L_SHIFT  */
    ASSIGN_R_SHIFT = 303,          /* ASSIGN_R_SHIFT  */
    ASSIGN_MULT = 304,             /* ASSIGN_MULT  */
    ASSIGN_DIV = 305,              /* ASSIGN_DIV  */
    ASSIGN_MODULO = 306,           /* ASSIGN_MODULO  */
    ASSIGN_ADD = 307,              /* ASSIGN_ADD  */
    ASSIGN_SUB = 308,              /* ASSIGN_SUB  */
    ASSIGN_OR = 309,               /* ASSIGN_OR  */
    ASSIGN_AND = 310,              /* ASSIGN_AND  */
    ASSIGN_XOR = 311,              /* ASSIGN_XOR  */
    ASSIGN_EQUAL = 312,            /* ASSIGN_EQUAL  */
    ASSIGN_NOT_EQUAL = 313,        /* ASSIGN_NOT_EQUAL  */
    ASSIGN_INF = 314,              /* ASSIGN_INF  */
    ASSIGN_INF_EQUAL = 315,        /* ASSIGN_INF_EQUAL  */
    ASSIGN_SUP = 316,              /* ASSIGN_SUP  */
    ASSIGN_SUP_EQUAL = 317,        /* ASSIGN_SUP_EQUAL  */
    FLOAT_INC = 318,               /* FLOAT_INC  */
    FLOAT_DEC = 319,               /* FLOAT_DEC  */
    FLOAT_MULT = 320,              /* FLOAT_MULT  */
    FLOAT_DIV = 321,               /* FLOAT_DIV  */
    FLOAT_ADD = 322,               /* FLOAT_ADD  */
    FLOAT_SUB = 323,               /* FLOAT_SUB  */
    FLOAT_EQUAL = 324,             /* FLOAT_EQUAL  */
    FLOAT_NOT_EQUAL = 325,         /* FLOAT_NOT_EQUAL  */
    FLOAT_INF = 326,               /* FLOAT_INF  */
    FLOAT_INF_EQUAL = 327,         /* FLOAT_INF_EQUAL  */
    FLOAT_SUP = 328,               /* FLOAT_SUP  */
    FLOAT_SUP_EQUAL = 329,         /* FLOAT_SUP_EQUAL  */
    FLOAT_ASSIGN_MULT = 330,       /* FLOAT_ASSIGN_MULT  */
    FLOAT_ASSIGN_DIV = 331,        /* FLOAT_ASSIGN_DIV  */
    FLOAT_ASSIGN_ADD = 332,        /* FLOAT_ASSIGN_ADD  */
    FLOAT_ASSIGN_SUB = 333,        /* FLOAT_ASSIGN_SUB  */
    FLOAT_ASSIGN_EQUAL = 334,      /* FLOAT_ASSIGN_EQUAL  */
    FLOAT_ASSIGN_NOT_EQUAL = 335,  /* FLOAT_ASSIGN_NOT_EQUAL  */
    FLOAT_ASSIGN_INF = 336,        /* FLOAT_ASSIGN_INF  */
    FLOAT_ASSIGN_INF_EQUAL = 337,  /* FLOAT_ASSIGN_INF_EQUAL  */
    FLOAT_ASSIGN_SUP = 338,        /* FLOAT_ASSIGN_SUP  */
    FLOAT_ASSIGN_SUP_EQUAL = 339,  /* FLOAT_ASSIGN_SUP_EQUAL  */
    NOT = 340,                     /* NOT  */
    TILDE = 341,                   /* TILDE  */
    MULTI_LINE_CMT_END = 342,      /* MULTI_LINE_CMT_END  */
    _IF_NO_ELSE = 343              /* _IF_NO_ELSE  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 5 "src_yl/B_parser.y"

	char	*str_val;
	i32		i32_val;
	u32		u32_val;
	float	f32_val;
	t_word4		w4_val;
	t_w4stack	w4stack_val;
	t_name_stack	name_stack_val;
	t_auto_declarations_data	autoDecData;
	t_one_auto_declaration_data		oneAutoDec;
	

	BinaryRvalFct	binaryFct;
	UnaryRvalFct	unaryFct;
	rValuePromise	rValPromise;
	// rValue	rVal;
	lValue	lVal;

#line 171 "src_yl/.B_parser.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_YL_B_PARSER_H_INCLUDED  */
