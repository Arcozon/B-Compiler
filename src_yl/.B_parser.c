/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src_yl/B_parser.y"

	#include "bCompiler.h"

#line 75 "src_yl/.B_parser.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include ".B_parser.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ERROR = 3,                      /* ERROR  */
  YYSYMBOL_INTEGER = 4,                    /* INTEGER  */
  YYSYMBOL_STRING = 5,                     /* STRING  */
  YYSYMBOL_CHAR = 6,                       /* CHAR  */
  YYSYMBOL_FLOAT = 7,                      /* FLOAT  */
  YYSYMBOL_NAME = 8,                       /* NAME  */
  YYSYMBOL_AUTO = 9,                       /* AUTO  */
  YYSYMBOL_EXTERN = 10,                    /* EXTERN  */
  YYSYMBOL_LAMBDA = 11,                    /* LAMBDA  */
  YYSYMBOL_IF = 12,                        /* IF  */
  YYSYMBOL_ELSE = 13,                      /* ELSE  */
  YYSYMBOL_WHILE = 14,                     /* WHILE  */
  YYSYMBOL_BREAK = 15,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 16,                  /* CONTINUE  */
  YYSYMBOL_SWITCH = 17,                    /* SWITCH  */
  YYSYMBOL_CASE = 18,                      /* CASE  */
  YYSYMBOL_DEFAULT = 19,                   /* DEFAULT  */
  YYSYMBOL_GOTO = 20,                      /* GOTO  */
  YYSYMBOL_DROP = 21,                      /* DROP  */
  YYSYMBOL_PICK = 22,                      /* PICK  */
  YYSYMBOL_RETURN = 23,                    /* RETURN  */
  YYSYMBOL_INC = 24,                       /* INC  */
  YYSYMBOL_DEC = 25,                       /* DEC  */
  YYSYMBOL_INT_TO_FLOAT = 26,              /* INT_TO_FLOAT  */
  YYSYMBOL_FLOAT_TO_INT = 27,              /* FLOAT_TO_INT  */
  YYSYMBOL_LOGICAL_AND = 28,               /* LOGICAL_AND  */
  YYSYMBOL_LOGICAL_OR = 29,                /* LOGICAL_OR  */
  YYSYMBOL_L_SHIFT = 30,                   /* L_SHIFT  */
  YYSYMBOL_R_SHIFT = 31,                   /* R_SHIFT  */
  YYSYMBOL_MULT = 32,                      /* MULT  */
  YYSYMBOL_DIV = 33,                       /* DIV  */
  YYSYMBOL_MODULO = 34,                    /* MODULO  */
  YYSYMBOL_ADD = 35,                       /* ADD  */
  YYSYMBOL_SUB = 36,                       /* SUB  */
  YYSYMBOL_OR = 37,                        /* OR  */
  YYSYMBOL_AND = 38,                       /* AND  */
  YYSYMBOL_XOR = 39,                       /* XOR  */
  YYSYMBOL_EQUAL = 40,                     /* EQUAL  */
  YYSYMBOL_NOT_EQUAL = 41,                 /* NOT_EQUAL  */
  YYSYMBOL_INF = 42,                       /* INF  */
  YYSYMBOL_INF_EQUAL = 43,                 /* INF_EQUAL  */
  YYSYMBOL_SUP = 44,                       /* SUP  */
  YYSYMBOL_SUP_EQUAL = 45,                 /* SUP_EQUAL  */
  YYSYMBOL_ASSIGN = 46,                    /* ASSIGN  */
  YYSYMBOL_ASSIGN_L_SHIFT = 47,            /* ASSIGN_L_SHIFT  */
  YYSYMBOL_ASSIGN_R_SHIFT = 48,            /* ASSIGN_R_SHIFT  */
  YYSYMBOL_ASSIGN_MULT = 49,               /* ASSIGN_MULT  */
  YYSYMBOL_ASSIGN_DIV = 50,                /* ASSIGN_DIV  */
  YYSYMBOL_ASSIGN_MODULO = 51,             /* ASSIGN_MODULO  */
  YYSYMBOL_ASSIGN_ADD = 52,                /* ASSIGN_ADD  */
  YYSYMBOL_ASSIGN_SUB = 53,                /* ASSIGN_SUB  */
  YYSYMBOL_ASSIGN_OR = 54,                 /* ASSIGN_OR  */
  YYSYMBOL_ASSIGN_AND = 55,                /* ASSIGN_AND  */
  YYSYMBOL_ASSIGN_XOR = 56,                /* ASSIGN_XOR  */
  YYSYMBOL_ASSIGN_EQUAL = 57,              /* ASSIGN_EQUAL  */
  YYSYMBOL_ASSIGN_NOT_EQUAL = 58,          /* ASSIGN_NOT_EQUAL  */
  YYSYMBOL_ASSIGN_INF = 59,                /* ASSIGN_INF  */
  YYSYMBOL_ASSIGN_INF_EQUAL = 60,          /* ASSIGN_INF_EQUAL  */
  YYSYMBOL_ASSIGN_SUP = 61,                /* ASSIGN_SUP  */
  YYSYMBOL_ASSIGN_SUP_EQUAL = 62,          /* ASSIGN_SUP_EQUAL  */
  YYSYMBOL_FLOAT_INC = 63,                 /* FLOAT_INC  */
  YYSYMBOL_FLOAT_DEC = 64,                 /* FLOAT_DEC  */
  YYSYMBOL_FLOAT_MULT = 65,                /* FLOAT_MULT  */
  YYSYMBOL_FLOAT_DIV = 66,                 /* FLOAT_DIV  */
  YYSYMBOL_FLOAT_ADD = 67,                 /* FLOAT_ADD  */
  YYSYMBOL_FLOAT_SUB = 68,                 /* FLOAT_SUB  */
  YYSYMBOL_FLOAT_EQUAL = 69,               /* FLOAT_EQUAL  */
  YYSYMBOL_FLOAT_NOT_EQUAL = 70,           /* FLOAT_NOT_EQUAL  */
  YYSYMBOL_FLOAT_INF = 71,                 /* FLOAT_INF  */
  YYSYMBOL_FLOAT_INF_EQUAL = 72,           /* FLOAT_INF_EQUAL  */
  YYSYMBOL_FLOAT_SUP = 73,                 /* FLOAT_SUP  */
  YYSYMBOL_FLOAT_SUP_EQUAL = 74,           /* FLOAT_SUP_EQUAL  */
  YYSYMBOL_FLOAT_ASSIGN_MULT = 75,         /* FLOAT_ASSIGN_MULT  */
  YYSYMBOL_FLOAT_ASSIGN_DIV = 76,          /* FLOAT_ASSIGN_DIV  */
  YYSYMBOL_FLOAT_ASSIGN_ADD = 77,          /* FLOAT_ASSIGN_ADD  */
  YYSYMBOL_FLOAT_ASSIGN_SUB = 78,          /* FLOAT_ASSIGN_SUB  */
  YYSYMBOL_FLOAT_ASSIGN_EQUAL = 79,        /* FLOAT_ASSIGN_EQUAL  */
  YYSYMBOL_FLOAT_ASSIGN_NOT_EQUAL = 80,    /* FLOAT_ASSIGN_NOT_EQUAL  */
  YYSYMBOL_FLOAT_ASSIGN_INF = 81,          /* FLOAT_ASSIGN_INF  */
  YYSYMBOL_FLOAT_ASSIGN_INF_EQUAL = 82,    /* FLOAT_ASSIGN_INF_EQUAL  */
  YYSYMBOL_FLOAT_ASSIGN_SUP = 83,          /* FLOAT_ASSIGN_SUP  */
  YYSYMBOL_FLOAT_ASSIGN_SUP_EQUAL = 84,    /* FLOAT_ASSIGN_SUP_EQUAL  */
  YYSYMBOL_NOT = 85,                       /* NOT  */
  YYSYMBOL_TILDE = 86,                     /* TILDE  */
  YYSYMBOL_MULTI_LINE_CMT_END = 87,        /* MULTI_LINE_CMT_END  */
  YYSYMBOL__IF_NO_ELSE = 88,               /* _IF_NO_ELSE  */
  YYSYMBOL_89_ = 89,                       /* ','  */
  YYSYMBOL_90_ = 90,                       /* ';'  */
  YYSYMBOL_91_ = 91,                       /* '['  */
  YYSYMBOL_92_ = 92,                       /* ']'  */
  YYSYMBOL_93_ = 93,                       /* '('  */
  YYSYMBOL_94_ = 94,                       /* ')'  */
  YYSYMBOL_95_ = 95,                       /* '{'  */
  YYSYMBOL_96_ = 96,                       /* '}'  */
  YYSYMBOL_97_ = 97,                       /* ':'  */
  YYSYMBOL_98_ = 98,                       /* '?'  */
  YYSYMBOL_YYACCEPT = 99,                  /* $accept  */
  YYSYMBOL_name = 100,                     /* name  */
  YYSYMBOL_constant = 101,                 /* constant  */
  YYSYMBOL_ival = 102,                     /* ival  */
  YYSYMBOL_name_0_ = 103,                  /* name_0_  */
  YYSYMBOL_name_1_ = 104,                  /* name_1_  */
  YYSYMBOL_constant_0_1 = 105,             /* constant_0_1  */
  YYSYMBOL_ival_0_ = 106,                  /* ival_0_  */
  YYSYMBOL_ival_1_ = 107,                  /* ival_1_  */
  YYSYMBOL_statement_0_ = 108,             /* statement_0_  */
  YYSYMBOL_rvalue_0_1 = 109,               /* rvalue_0_1  */
  YYSYMBOL_rvalue_0_ = 110,                /* rvalue_0_  */
  YYSYMBOL_rvalue_1_ = 111,                /* rvalue_1_  */
  YYSYMBOL_assign_0_1 = 112,               /* assign_0_1  */
  YYSYMBOL_program = 113,                  /* program  */
  YYSYMBOL_definition = 114,               /* definition  */
  YYSYMBOL_global_var_definition = 115,    /* global_var_definition  */
  YYSYMBOL_function_definition = 116,      /* function_definition  */
  YYSYMBOL_117_1 = 117,                    /* $@1  */
  YYSYMBOL_lambda_declaration = 118,       /* lambda_declaration  */
  YYSYMBOL_119_2 = 119,                    /* $@2  */
  YYSYMBOL_auto = 120,                     /* auto  */
  YYSYMBOL_121_name_constant_0_1 = 121,    /* name-constant_0_1  */
  YYSYMBOL_122_name_constant_0_1_1_ = 122, /* name-constant_0_1--1_  */
  YYSYMBOL_extern = 123,                   /* extern  */
  YYSYMBOL_scope = 124,                    /* scope  */
  YYSYMBOL_label = 125,                    /* label  */
  YYSYMBOL_statement = 126,                /* statement  */
  YYSYMBOL_if_statement = 127,             /* if_statement  */
  YYSYMBOL_switch_statement = 128,         /* switch_statement  */
  YYSYMBOL_return = 129,                   /* return  */
  YYSYMBOL_drop = 130,                     /* drop  */
  YYSYMBOL_rvalue = 131,                   /* rvalue  */
  YYSYMBOL_lvalue_high_prec = 132,         /* lvalue_high_prec  */
  YYSYMBOL_lvalue = 133,                   /* lvalue  */
  YYSYMBOL_rvalue_deref = 134,             /* rvalue_deref  */
  YYSYMBOL_rvalue0 = 135,                  /* rvalue0  */
  YYSYMBOL__postfix_unary = 136,           /* _postfix_unary  */
  YYSYMBOL_rvalue_postfix = 137,           /* rvalue_postfix  */
  YYSYMBOL__prefix_unary = 138,            /* _prefix_unary  */
  YYSYMBOL_rvalue_prefix = 139,            /* rvalue_prefix  */
  YYSYMBOL__binary_rval3 = 140,            /* _binary_rval3  */
  YYSYMBOL_rvalue3 = 141,                  /* rvalue3  */
  YYSYMBOL__binary_rval4 = 142,            /* _binary_rval4  */
  YYSYMBOL_rvalue4 = 143,                  /* rvalue4  */
  YYSYMBOL__binary_rval5 = 144,            /* _binary_rval5  */
  YYSYMBOL_rvalue5 = 145,                  /* rvalue5  */
  YYSYMBOL__binary_rval_neq = 146,         /* _binary_rval_neq  */
  YYSYMBOL_rvalue_neq = 147,               /* rvalue_neq  */
  YYSYMBOL__binary_rval6 = 148,            /* _binary_rval6  */
  YYSYMBOL_rvalue6 = 149,                  /* rvalue6  */
  YYSYMBOL_rvalue7 = 150,                  /* rvalue7  */
  YYSYMBOL_rvalue8 = 151,                  /* rvalue8  */
  YYSYMBOL_rvalue9 = 152,                  /* rvalue9  */
  YYSYMBOL_rvalue10 = 153,                 /* rvalue10  */
  YYSYMBOL_rvalue11 = 154,                 /* rvalue11  */
  YYSYMBOL_rvalue12 = 155,                 /* rvalue12  */
  YYSYMBOL_rvalue13 = 156,                 /* rvalue13  */
  YYSYMBOL_assign_opp = 157                /* assign_opp  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  11
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   515

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  99
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  59
/* YYNRULES -- Number of rules.  */
#define YYNRULES  174
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  251

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   343


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
      93,    94,     2,     2,    89,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    97,    90,
       2,     2,     2,    98,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    91,     2,    92,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    95,     2,    96,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   104,   104,   108,   110,   112,   114,   119,   124,   125,
     129,   135,   144,   145,   151,   152,   156,   162,   169,   169,
     171,   171,   172,   172,   173,   173,   175,   177,   186,   188,
     191,   193,   197,   203,   222,   221,   240,   239,   260,   265,
     267,   269,   274,   280,   285,   293,   300,   313,   314,   315,
     316,   317,   318,   319,   320,   321,   322,   323,   324,   325,
     326,   327,   331,   332,   336,   340,   341,   345,   350,   361,
     366,   368,   372,   373,   377,   382,   386,   388,   390,   392,
     397,   399,   401,   403,   408,   410,   412,   417,   419,   421,
     423,   425,   427,   429,   431,   433,   435,   437,   442,   444,
     446,   451,   453,   455,   457,   459,   464,   466,   471,   473,
     475,   477,   481,   483,   488,   490,   495,   497,   502,   504,
     506,   508,   510,   512,   514,   516,   520,   522,   527,   529,
     531,   533,   538,   540,   545,   547,   552,   554,   559,   561,
     566,   568,   573,   575,   580,   582,   587,   589,   602,   604,
     606,   608,   610,   612,   614,   616,   618,   620,   622,   624,
     626,   628,   630,   632,   634,   636,   638,   640,   642,   644,
     646,   648,   650,   652,   654
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ERROR", "INTEGER",
  "STRING", "CHAR", "FLOAT", "NAME", "AUTO", "EXTERN", "LAMBDA", "IF",
  "ELSE", "WHILE", "BREAK", "CONTINUE", "SWITCH", "CASE", "DEFAULT",
  "GOTO", "DROP", "PICK", "RETURN", "INC", "DEC", "INT_TO_FLOAT",
  "FLOAT_TO_INT", "LOGICAL_AND", "LOGICAL_OR", "L_SHIFT", "R_SHIFT",
  "MULT", "DIV", "MODULO", "ADD", "SUB", "OR", "AND", "XOR", "EQUAL",
  "NOT_EQUAL", "INF", "INF_EQUAL", "SUP", "SUP_EQUAL", "ASSIGN",
  "ASSIGN_L_SHIFT", "ASSIGN_R_SHIFT", "ASSIGN_MULT", "ASSIGN_DIV",
  "ASSIGN_MODULO", "ASSIGN_ADD", "ASSIGN_SUB", "ASSIGN_OR", "ASSIGN_AND",
  "ASSIGN_XOR", "ASSIGN_EQUAL", "ASSIGN_NOT_EQUAL", "ASSIGN_INF",
  "ASSIGN_INF_EQUAL", "ASSIGN_SUP", "ASSIGN_SUP_EQUAL", "FLOAT_INC",
  "FLOAT_DEC", "FLOAT_MULT", "FLOAT_DIV", "FLOAT_ADD", "FLOAT_SUB",
  "FLOAT_EQUAL", "FLOAT_NOT_EQUAL", "FLOAT_INF", "FLOAT_INF_EQUAL",
  "FLOAT_SUP", "FLOAT_SUP_EQUAL", "FLOAT_ASSIGN_MULT", "FLOAT_ASSIGN_DIV",
  "FLOAT_ASSIGN_ADD", "FLOAT_ASSIGN_SUB", "FLOAT_ASSIGN_EQUAL",
  "FLOAT_ASSIGN_NOT_EQUAL", "FLOAT_ASSIGN_INF", "FLOAT_ASSIGN_INF_EQUAL",
  "FLOAT_ASSIGN_SUP", "FLOAT_ASSIGN_SUP_EQUAL", "NOT", "TILDE",
  "MULTI_LINE_CMT_END", "_IF_NO_ELSE", "','", "';'", "'['", "']'", "'('",
  "')'", "'{'", "'}'", "':'", "'?'", "$accept", "name", "constant", "ival",
  "name_0_", "name_1_", "constant_0_1", "ival_0_", "ival_1_",
  "statement_0_", "rvalue_0_1", "rvalue_0_", "rvalue_1_", "assign_0_1",
  "program", "definition", "global_var_definition", "function_definition",
  "$@1", "lambda_declaration", "$@2", "auto", "name-constant_0_1",
  "name-constant_0_1--1_", "extern", "scope", "label", "statement",
  "if_statement", "switch_statement", "return", "drop", "rvalue",
  "lvalue_high_prec", "lvalue", "rvalue_deref", "rvalue0",
  "_postfix_unary", "rvalue_postfix", "_prefix_unary", "rvalue_prefix",
  "_binary_rval3", "rvalue3", "_binary_rval4", "rvalue4", "_binary_rval5",
  "rvalue5", "_binary_rval_neq", "rvalue_neq", "_binary_rval6", "rvalue6",
  "rvalue7", "rvalue8", "rvalue9", "rvalue10", "rvalue11", "rvalue12",
  "rvalue13", "assign_opp", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-115)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-74)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       6,  -115,   -43,    27,     6,   -82,  -115,  -115,    89,     6,
      89,  -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,   -59,
    -115,   -60,   -45,  -115,  -115,  -115,   -38,    -1,  -115,     6,
      89,    89,   279,  -115,  -115,  -115,     6,     6,   -36,   -35,
     -32,   -28,   -24,   -26,    89,   -41,   344,   344,   -21,   344,
    -115,  -115,  -115,  -115,   344,  -115,  -115,  -115,  -115,  -115,
    -115,  -115,   344,   244,   -19,  -115,   -17,  -115,   -15,   -11,
    -115,   279,  -115,  -115,  -115,    -6,    -5,  -115,   338,   392,
     431,  -115,   -44,   344,  -115,    21,   -25,    -7,    38,   -10,
      50,    51,    52,    69,   -22,  -115,  -115,    15,  -115,     9,
     -45,     6,   344,   344,  -115,  -115,   344,     2,   279,  -115,
      10,  -115,  -115,  -115,     1,  -115,  -115,    13,     7,   244,
    -115,  -115,   279,   279,  -115,  -115,  -115,  -115,  -115,  -115,
    -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,
    -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,
    -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,  -115,   344,
     344,   344,  -115,  -115,  -115,  -115,  -115,  -115,   344,  -115,
    -115,  -115,  -115,   344,  -115,  -115,   344,  -115,  -115,  -115,
    -115,  -115,  -115,  -115,  -115,   344,  -115,  -115,  -115,  -115,
     344,   344,   344,   344,   344,   344,   344,    89,  -115,     6,
      19,    20,    22,    23,   279,  -115,  -115,  -115,  -115,  -115,
    -115,  -115,  -115,    12,    24,  -115,    26,  -115,    21,   -25,
      -7,    38,   -10,    50,    51,    52,    69,     5,    29,  -115,
    -115,   279,   279,    35,  -115,  -115,  -115,   344,   344,  -115,
     -21,   111,  -115,   244,  -115,  -115,  -115,   279,    36,  -115,
    -115
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
      28,     2,    26,     0,    28,     0,    31,    27,    12,     8,
      14,     1,    29,    30,     3,     6,     4,     5,    13,     0,
      10,     0,     9,     7,    16,    32,    15,    26,    34,     0,
       0,    14,    20,    11,    17,    33,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    67,     0,    65,
      94,    95,    91,    92,     0,    87,    93,    96,    97,    90,
      88,    89,     0,    18,    70,    76,     0,    77,     0,     0,
      60,    20,    35,    53,    50,     0,     0,    21,    75,     0,
      98,    86,   100,     0,   107,   113,   117,   127,   133,   135,
     137,   139,   141,   143,   145,   147,    69,    39,    42,    38,
      44,     8,     0,     0,    56,    55,     0,     0,    20,    70,
       0,    68,    79,    66,    75,    98,    74,     0,     0,    18,
      46,    61,    20,    20,    49,    58,    59,    80,    81,    82,
      83,    85,   148,   149,   150,   151,   152,   153,   154,   155,
     156,   157,   158,   159,   160,   161,   162,   163,   164,   165,
     166,   167,   168,   169,   170,   171,   172,   173,   174,     0,
       0,    22,    99,   101,   102,   103,   104,   105,     0,   108,
     109,   111,   110,     0,   115,   114,     0,   118,   120,   122,
     124,   119,   121,   123,   125,     0,   128,   130,   129,   131,
       0,     0,     0,     0,     0,     0,     0,     0,    40,     0,
       0,     0,     0,     0,    20,    52,    57,    78,    45,    19,
      47,    48,   146,     0,     0,    23,    24,   106,   112,   116,
     126,   132,   134,   136,   138,   140,   142,     0,     0,    43,
      36,    20,    20,     0,    51,    71,    84,     0,     0,    41,
       0,    62,    54,    18,    25,   144,    37,    20,     0,    63,
      64
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -115,     0,     8,   103,    33,    98,  -115,   105,  -115,  -114,
    -115,  -115,   -99,   112,   136,  -115,  -115,  -115,  -115,  -115,
    -115,  -115,   -58,  -115,  -115,   -46,  -115,   -31,  -115,  -115,
    -115,  -115,   -34,   -48,  -115,   -13,  -115,  -115,  -115,  -115,
     -37,  -115,   -23,  -115,   -27,  -115,   -33,  -115,   -42,  -115,
     -40,   -39,   -29,   -20,   -30,  -115,   -84,    -3,  -115
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,   109,    65,    24,    21,    22,    19,    25,    26,   118,
      66,   214,   215,    10,     3,     4,     5,     6,    32,    67,
     240,    68,    98,    99,    69,    70,    71,   119,    73,    74,
      75,    76,    77,    78,    79,    80,    81,   131,    82,    83,
      84,   168,    85,   173,    86,   176,    87,   185,    88,   190,
      89,    90,    91,    92,    93,    94,    95,    96,   159
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
       2,    72,   112,     7,     2,   209,   114,   195,    13,    20,
     169,   170,   110,   111,     1,   113,    18,   116,    23,    14,
      15,    16,    17,   174,   175,   127,   128,    11,   117,    33,
     186,   187,    64,    27,    28,   114,    97,    20,    23,    23,
     124,   115,   171,   172,    29,     7,   162,   160,     8,   161,
       9,    30,   107,   163,   164,   165,   108,   101,   102,   188,
     189,   103,   104,    64,   129,   130,   105,   106,   201,   202,
     115,    64,   203,   121,    63,   122,   196,   205,   120,   123,
     177,   178,   179,   180,   125,   126,   166,   167,   191,   193,
     192,   210,   211,    14,    15,    16,    17,   194,   199,   204,
     206,    20,   238,   208,   235,   198,   197,   207,    64,   181,
     182,   183,   184,   230,   231,   237,   232,   233,   236,    64,
     114,   239,    64,    64,   247,   114,   213,   216,   114,   248,
     243,   217,   250,    34,   200,   100,    35,   114,   244,    31,
      12,   229,   114,   114,   114,   114,   114,   114,   221,   219,
     218,   222,   220,   223,   245,   115,   212,     0,     0,     0,
     115,     0,   227,   115,   224,   226,     0,     0,     0,     0,
       0,     0,   115,   234,   225,     0,     0,   115,   115,   115,
     115,   115,   115,     0,     0,     0,     0,     0,     0,     0,
     114,     0,     0,     0,   246,     0,     0,     0,     0,    97,
     241,   242,     0,   216,    64,   228,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   249,     0,     0,     0,
       0,     0,     0,     0,     0,   115,     0,     0,     0,     0,
       0,    64,    64,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    64,     0,     0,     0,    64,    14,    15,
      16,    17,     1,    36,    37,    38,    39,     0,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,     0,     0,     0,     0,    54,     0,     0,     0,
      55,     0,    56,    14,    15,    16,    17,     1,    36,    37,
      38,    39,     0,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    53,    57,    58,     0,
       0,    54,    59,     0,     0,    55,     0,    56,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    60,
      61,     0,     0,     0,   -20,     0,     0,    62,     0,    63,
       0,     0,    57,    58,     0,     0,     0,    59,    14,    15,
      16,    17,     1,     0,     0,    38,     0,     0,     0,     0,
       0,     0,   127,   128,    60,    61,    48,     0,    50,    51,
      52,    53,    62,     0,    63,     0,    54,     0,     0,     0,
      55,     0,    56,     0,   -72,   -72,   -72,   -72,   -72,   -72,
     -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,
     -72,   129,   130,     0,     0,     0,     0,    57,    58,     0,
       0,     0,    59,   -72,   -72,   -72,   -72,   -72,   -72,   -72,
     -72,   -72,   -72,     0,     0,     0,     0,     0,     0,    60,
      61,     0,     0,     0,     0,     0,     0,    62,   132,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   149,   150,   151,
     152,   153,   154,   155,   156,   157,   158,   -73,   -73,   -73,
     -73,   -73,   -73,   -73,   -73,   -73,   -73,   -73,   -73,   -73,
     -73,   -73,   -73,   -73,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   -73,   -73,   -73,   -73,
     -73,   -73,   -73,   -73,   -73,   -73
};

static const yytype_int16 yycheck[] =
{
       0,    32,    48,    46,     4,   119,    54,    29,    90,     9,
      35,    36,    46,    47,     8,    49,     8,    54,    10,     4,
       5,     6,     7,    30,    31,    24,    25,     0,    62,    29,
      40,    41,    32,    92,    94,    83,    36,    37,    30,    31,
      71,    54,    67,    68,    89,    46,    83,    91,    91,    93,
      93,    89,    44,    32,    33,    34,    97,    93,    93,    69,
      70,    93,    90,    63,    63,    64,    90,    93,   102,   103,
      83,    71,   106,    90,    95,    90,    98,   108,    97,    90,
      42,    43,    44,    45,    90,    90,    65,    66,    38,    37,
      39,   122,   123,     4,     5,     6,     7,    28,    89,    97,
      90,   101,    97,    96,    92,    97,    91,    94,   108,    71,
      72,    73,    74,    94,    94,    89,    94,    94,    94,   119,
     168,    92,   122,   123,    13,   173,   160,   161,   176,   243,
      95,   168,    96,    30,   101,    37,    31,   185,   237,    27,
       4,   199,   190,   191,   192,   193,   194,   195,   190,   176,
     173,   191,   185,   192,   238,   168,   159,    -1,    -1,    -1,
     173,    -1,   196,   176,   193,   195,    -1,    -1,    -1,    -1,
      -1,    -1,   185,   204,   194,    -1,    -1,   190,   191,   192,
     193,   194,   195,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     238,    -1,    -1,    -1,   240,    -1,    -1,    -1,    -1,   199,
     231,   232,    -1,   237,   204,   197,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   247,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   238,    -1,    -1,    -1,    -1,
      -1,   231,   232,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   243,    -1,    -1,    -1,   247,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    -1,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    -1,    -1,    -1,    -1,    32,    -1,    -1,    -1,
      36,    -1,    38,     4,     5,     6,     7,     8,     9,    10,
      11,    12,    -1,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    63,    64,    -1,
      -1,    32,    68,    -1,    -1,    36,    -1,    38,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    85,
      86,    -1,    -1,    -1,    90,    -1,    -1,    93,    -1,    95,
      -1,    -1,    63,    64,    -1,    -1,    -1,    68,     4,     5,
       6,     7,     8,    -1,    -1,    11,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    85,    86,    22,    -1,    24,    25,
      26,    27,    93,    -1,    95,    -1,    32,    -1,    -1,    -1,
      36,    -1,    38,    -1,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    68,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    -1,    -1,    -1,    -1,    -1,    -1,    85,
      86,    -1,    -1,    -1,    -1,    -1,    -1,    93,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     8,   100,   113,   114,   115,   116,    46,    91,    93,
     112,     0,   113,    90,     4,     5,     6,     7,   101,   105,
     100,   103,   104,   101,   102,   106,   107,    92,    94,    89,
      89,   112,   117,   100,   102,   106,     9,    10,    11,    12,
      14,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    32,    36,    38,    63,    64,    68,
      85,    86,    93,    95,   100,   101,   109,   118,   120,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   137,   138,   139,   141,   143,   145,   147,   149,
     150,   151,   152,   153,   154,   155,   156,   100,   121,   122,
     104,    93,    93,    93,    90,    90,    93,   101,    97,   100,
     131,   131,   124,   131,   132,   134,   139,   131,   108,   126,
      97,    90,    90,    90,   126,    90,    90,    24,    25,    63,
      64,   136,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,   157,
      91,    93,   139,    32,    33,    34,    65,    66,   140,    35,
      36,    67,    68,   142,    30,    31,   144,    42,    43,    44,
      45,    71,    72,    73,    74,   146,    40,    41,    69,    70,
     148,    38,    39,    37,    28,    29,    98,    91,   101,    89,
     103,   131,   131,   131,    97,   126,    90,    94,    96,   108,
     126,   126,   156,   131,   110,   111,   131,   139,   141,   143,
     145,   147,   149,   150,   151,   152,   153,   131,   101,   121,
      94,    94,    94,    94,   126,    92,    94,    89,    97,    92,
     119,   126,   126,    95,   111,   155,   124,    13,   108,   126,
      96
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    99,   100,   101,   101,   101,   101,   102,   103,   103,
     104,   104,   105,   105,   106,   106,   107,   107,   108,   108,
     109,   109,   110,   110,   111,   111,   112,   112,   113,   113,
     114,   114,   115,   115,   117,   116,   119,   118,   120,   121,
     121,   121,   122,   122,   123,   124,   125,   126,   126,   126,
     126,   126,   126,   126,   126,   126,   126,   126,   126,   126,
     126,   126,   127,   127,   128,   129,   129,   130,   130,   131,
     132,   132,   133,   133,   134,   135,   135,   135,   135,   135,
     136,   136,   136,   136,   137,   137,   137,   138,   138,   138,
     138,   138,   138,   138,   138,   138,   138,   138,   139,   139,
     139,   140,   140,   140,   140,   140,   141,   141,   142,   142,
     142,   142,   143,   143,   144,   144,   145,   145,   146,   146,
     146,   146,   146,   146,   146,   146,   147,   147,   148,   148,
     148,   148,   149,   149,   150,   150,   151,   151,   152,   152,
     153,   153,   154,   154,   155,   155,   156,   156,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157,   157,   157,   157,   157,   157,
     157,   157,   157,   157,   157
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     1,     1,     0,     1,
       1,     3,     0,     1,     0,     1,     1,     3,     0,     2,
       0,     1,     0,     1,     1,     3,     0,     1,     0,     2,
       2,     1,     3,     6,     0,     6,     0,     6,     2,     1,
       2,     4,     1,     3,     2,     3,     2,     3,     3,     2,
       1,     4,     3,     1,     5,     2,     2,     3,     2,     2,
       1,     2,     5,     7,     7,     1,     2,     1,     2,     1,
       1,     4,     1,     1,     2,     1,     1,     1,     3,     2,
       1,     1,     1,     1,     4,     2,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     2,
       1,     1,     1,     1,     1,     1,     3,     1,     1,     1,
       1,     1,     3,     1,     1,     1,     3,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     3,     1,     1,     1,
       1,     1,     3,     1,     3,     1,     3,     1,     3,     1,
       3,     1,     3,     1,     5,     1,     3,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* name: NAME  */
#line 105 "src_yl/B_parser.y"
        {	(yyval.str_val) = yylval.str_val;	}
#line 1481 "src_yl/.B_parser.c"
    break;

  case 3: /* constant: INTEGER  */
#line 109 "src_yl/B_parser.y"
                { (yyval.w4_val) = init_Word4_i32(yylval.i32_val); }
#line 1487 "src_yl/.B_parser.c"
    break;

  case 4: /* constant: CHAR  */
#line 111 "src_yl/B_parser.y"
                { (yyval.w4_val) = init_Word4_char(yylval.i32_val); }
#line 1493 "src_yl/.B_parser.c"
    break;

  case 5: /* constant: FLOAT  */
#line 113 "src_yl/B_parser.y"
                { (yyval.w4_val) = init_Word4_f32(yylval.f32_val); }
#line 1499 "src_yl/.B_parser.c"
    break;

  case 6: /* constant: STRING  */
#line 115 "src_yl/B_parser.y"
                { (yyval.w4_val) = init_Word4_str(yylval.str_val); }
#line 1505 "src_yl/.B_parser.c"
    break;

  case 7: /* ival: constant  */
#line 120 "src_yl/B_parser.y"
        {	(yyval.w4_val) = (yyvsp[0].w4_val); }
#line 1511 "src_yl/.B_parser.c"
    break;

  case 8: /* name_0_: %empty  */
#line 124 "src_yl/B_parser.y"
                { (yyval.name_stack_val) = stack_init(char *);	}
#line 1517 "src_yl/.B_parser.c"
    break;

  case 9: /* name_0_: name_1_  */
#line 126 "src_yl/B_parser.y"
                { (yyval.name_stack_val) = (yyvsp[0].name_stack_val);	}
#line 1523 "src_yl/.B_parser.c"
    break;

  case 10: /* name_1_: name  */
#line 130 "src_yl/B_parser.y"
                {
			t_name_stack	name_stack = stack_init(char *);
			stack_push(&name_stack, &(yyvsp[0].str_val));
			(yyval.name_stack_val) = name_stack;
		}
#line 1533 "src_yl/.B_parser.c"
    break;

  case 11: /* name_1_: name_1_ ',' name  */
#line 136 "src_yl/B_parser.y"
                {	
			stack_push(&(yyvsp[-2].name_stack_val), &(yyvsp[0].str_val));
			(yyval.name_stack_val) = (yyvsp[-2].name_stack_val);
		}
#line 1542 "src_yl/.B_parser.c"
    break;

  case 12: /* constant_0_1: %empty  */
#line 144 "src_yl/B_parser.y"
        {	(yyval.w4_val) = init_Word4_i32(0); }
#line 1548 "src_yl/.B_parser.c"
    break;

  case 13: /* constant_0_1: constant  */
#line 146 "src_yl/B_parser.y"
        {	(yyval.w4_val) = (yyvsp[0].w4_val);	}
#line 1554 "src_yl/.B_parser.c"
    break;

  case 14: /* ival_0_: %empty  */
#line 151 "src_yl/B_parser.y"
                {	(yyval.w4stack_val) = stack_init(t_word4);	}
#line 1560 "src_yl/.B_parser.c"
    break;

  case 15: /* ival_0_: ival_1_  */
#line 153 "src_yl/B_parser.y"
                {	(yyval.w4stack_val) = (yyvsp[0].w4stack_val);	}
#line 1566 "src_yl/.B_parser.c"
    break;

  case 16: /* ival_1_: ival  */
#line 157 "src_yl/B_parser.y"
        {
		t_stack	stack = stack_init(t_word4);
		stack_push(&stack, &(yyvsp[0].w4_val));
		(yyval.w4stack_val) = stack;
	}
#line 1576 "src_yl/.B_parser.c"
    break;

  case 17: /* ival_1_: ival_1_ ',' ival  */
#line 163 "src_yl/B_parser.y"
        {
		stack_push(&(yyvsp[-2].w4stack_val), &(yyvsp[0].w4_val));
		(yyval.w4stack_val) = (yyvsp[-2].w4stack_val);
	}
#line 1585 "src_yl/.B_parser.c"
    break;

  case 32: /* global_var_definition: name assign_0_1 ival_0_  */
#line 198 "src_yl/B_parser.y"
                {
			writeData("%s:", (yyvsp[-2].str_val));
			write_w4stack(&(yyvsp[0].w4stack_val), init_Word4_i32(0));
		}
#line 1594 "src_yl/.B_parser.c"
    break;

  case 33: /* global_var_definition: name '[' constant_0_1 ']' assign_0_1 ival_0_  */
#line 204 "src_yl/B_parser.y"
                {
			t_label_id	label_vector = getNewLabel(LBL_VECTOR);
			writeRoDataNl("%s: .long %s", (yyvsp[-5].str_val), getLabelStr(label_vector));
			writeDataNl("%s: ", getLabelStr(label_vector));
			write_w4stack(&(yyvsp[0].w4stack_val), (yyvsp[-3].w4_val));
		}
#line 1605 "src_yl/.B_parser.c"
    break;

  case 34: /* $@1: %empty  */
#line 222 "src_yl/B_parser.y"
        {
		decl_function((yyvsp[-3].str_val), &(yyvsp[-1].name_stack_val));
	}
#line 1613 "src_yl/.B_parser.c"
    break;

  case 35: /* function_definition: name '(' name_0_ ')' $@1 statement  */
#line 226 "src_yl/B_parser.y"
        {
		decl_function_end();
	}
#line 1621 "src_yl/.B_parser.c"
    break;

  case 36: /* $@2: %empty  */
#line 240 "src_yl/B_parser.y"
                {}
#line 1627 "src_yl/.B_parser.c"
    break;

  case 37: /* lambda_declaration: LAMBDA '(' name_0_ ')' $@2 scope  */
#line 242 "src_yl/B_parser.y"
                {}
#line 1633 "src_yl/.B_parser.c"
    break;

  case 38: /* auto: AUTO name-constant_0_1--1_  */
#line 261 "src_yl/B_parser.y"
        {	decl_auto(&(yyvsp[0].autoDecData));	}
#line 1639 "src_yl/.B_parser.c"
    break;

  case 39: /* name-constant_0_1: name  */
#line 266 "src_yl/B_parser.y"
        {	(yyval.oneAutoDec) = decl_one_auto((yyvsp[0].str_val));	}
#line 1645 "src_yl/.B_parser.c"
    break;

  case 40: /* name-constant_0_1: name constant  */
#line 268 "src_yl/B_parser.y"
        {	(yyval.oneAutoDec) = decl_auto_vec((yyvsp[-1].str_val), (yyvsp[0].w4_val));	}
#line 1651 "src_yl/.B_parser.c"
    break;

  case 41: /* name-constant_0_1: name '[' constant ']'  */
#line 270 "src_yl/B_parser.y"
        {	(yyval.oneAutoDec) = decl_auto_vec((yyvsp[-3].str_val), (yyvsp[-1].w4_val));	}
#line 1657 "src_yl/.B_parser.c"
    break;

  case 42: /* name-constant_0_1--1_: name-constant_0_1  */
#line 275 "src_yl/B_parser.y"
        {
		t_auto_declarations_data	autoDeclData = {0, stack_init(t_one_auto_declaration_data)};
		autoDec_cat(&autoDeclData, (yyvsp[0].oneAutoDec));
		(yyval.autoDecData) = autoDeclData;
	}
#line 1667 "src_yl/.B_parser.c"
    break;

  case 43: /* name-constant_0_1--1_: name-constant_0_1--1_ ',' name-constant_0_1  */
#line 281 "src_yl/B_parser.y"
        {	autoDec_cat(&(yyvsp[-2].autoDecData), (yyvsp[0].oneAutoDec)); (yyval.autoDecData) = (yyvsp[-2].autoDecData);	}
#line 1673 "src_yl/.B_parser.c"
    break;

  case 44: /* extern: EXTERN name_1_  */
#line 286 "src_yl/B_parser.y"
        {
		decl_extern(&(yyvsp[0].name_stack_val));
	}
#line 1681 "src_yl/.B_parser.c"
    break;

  case 45: /* scope: '{' statement_0_ '}'  */
#line 294 "src_yl/B_parser.y"
                {
			// pop the pushed
		}
#line 1689 "src_yl/.B_parser.c"
    break;

  case 46: /* label: name ':'  */
#line 301 "src_yl/B_parser.y"
                {	decl_label((yyvsp[-1].str_val));	}
#line 1695 "src_yl/.B_parser.c"
    break;

  case 67: /* drop: DROP  */
#line 346 "src_yl/B_parser.y"
        {
		// xor 0
		// ret 0
	}
#line 1704 "src_yl/.B_parser.c"
    break;

  case 69: /* rvalue: rvalue13  */
#line 362 "src_yl/B_parser.y"
        {(yyval.rValPromise) = (yyvsp[0].rValPromise);}
#line 1710 "src_yl/.B_parser.c"
    break;

  case 70: /* lvalue_high_prec: name  */
#line 367 "src_yl/B_parser.y"
        {		}
#line 1716 "src_yl/.B_parser.c"
    break;

  case 71: /* lvalue_high_prec: rvalue_postfix '[' rvalue ']'  */
#line 369 "src_yl/B_parser.y"
        {}
#line 1722 "src_yl/.B_parser.c"
    break;

  case 73: /* lvalue: rvalue_deref  */
#line 374 "src_yl/B_parser.y"
                        {}
#line 1728 "src_yl/.B_parser.c"
    break;

  case 74: /* rvalue_deref: MULT rvalue_prefix  */
#line 378 "src_yl/B_parser.y"
                {}
#line 1734 "src_yl/.B_parser.c"
    break;

  case 75: /* rvalue0: lvalue_high_prec  */
#line 383 "src_yl/B_parser.y"
                {
			// $$ = ToRvalPromise($1);
		}
#line 1742 "src_yl/.B_parser.c"
    break;

  case 76: /* rvalue0: constant  */
#line 387 "src_yl/B_parser.y"
                {}
#line 1748 "src_yl/.B_parser.c"
    break;

  case 77: /* rvalue0: lambda_declaration  */
#line 389 "src_yl/B_parser.y"
                        {}
#line 1754 "src_yl/.B_parser.c"
    break;

  case 78: /* rvalue0: '(' rvalue ')'  */
#line 391 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[-1].rValPromise);	}
#line 1760 "src_yl/.B_parser.c"
    break;

  case 79: /* rvalue0: PICK scope  */
#line 393 "src_yl/B_parser.y"
                {}
#line 1766 "src_yl/.B_parser.c"
    break;

  case 80: /* _postfix_unary: INC  */
#line 398 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1772 "src_yl/.B_parser.c"
    break;

  case 81: /* _postfix_unary: DEC  */
#line 400 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1778 "src_yl/.B_parser.c"
    break;

  case 82: /* _postfix_unary: FLOAT_INC  */
#line 402 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1784 "src_yl/.B_parser.c"
    break;

  case 83: /* _postfix_unary: FLOAT_DEC  */
#line 404 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1790 "src_yl/.B_parser.c"
    break;

  case 84: /* rvalue_postfix: rvalue_postfix '(' rvalue_0_ ')'  */
#line 409 "src_yl/B_parser.y"
                {}
#line 1796 "src_yl/.B_parser.c"
    break;

  case 85: /* rvalue_postfix: lvalue_high_prec _postfix_unary  */
#line 411 "src_yl/B_parser.y"
                {}
#line 1802 "src_yl/.B_parser.c"
    break;

  case 86: /* rvalue_postfix: rvalue0  */
#line 413 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 1808 "src_yl/.B_parser.c"
    break;

  case 87: /* _prefix_unary: SUB  */
#line 418 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1814 "src_yl/.B_parser.c"
    break;

  case 88: /* _prefix_unary: NOT  */
#line 420 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1820 "src_yl/.B_parser.c"
    break;

  case 89: /* _prefix_unary: TILDE  */
#line 422 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1826 "src_yl/.B_parser.c"
    break;

  case 90: /* _prefix_unary: FLOAT_SUB  */
#line 424 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1832 "src_yl/.B_parser.c"
    break;

  case 91: /* _prefix_unary: INT_TO_FLOAT  */
#line 426 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1838 "src_yl/.B_parser.c"
    break;

  case 92: /* _prefix_unary: FLOAT_TO_INT  */
#line 428 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1844 "src_yl/.B_parser.c"
    break;

  case 93: /* _prefix_unary: AND  */
#line 430 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1850 "src_yl/.B_parser.c"
    break;

  case 94: /* _prefix_unary: INC  */
#line 432 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1856 "src_yl/.B_parser.c"
    break;

  case 95: /* _prefix_unary: DEC  */
#line 434 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1862 "src_yl/.B_parser.c"
    break;

  case 96: /* _prefix_unary: FLOAT_INC  */
#line 436 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1868 "src_yl/.B_parser.c"
    break;

  case 97: /* _prefix_unary: FLOAT_DEC  */
#line 438 "src_yl/B_parser.y"
        {	(yyval.unaryFct) = (UnaryRvalFct)NULL;	}
#line 1874 "src_yl/.B_parser.c"
    break;

  case 98: /* rvalue_prefix: rvalue_deref  */
#line 443 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = ToRvalPromise((yyvsp[0].lVal)); }
#line 1880 "src_yl/.B_parser.c"
    break;

  case 99: /* rvalue_prefix: _prefix_unary rvalue_prefix  */
#line 445 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = ToRvalPromise((yyvsp[-1].unaryFct), (yyvsp[0].rValPromise)); }
#line 1886 "src_yl/.B_parser.c"
    break;

  case 100: /* rvalue_prefix: rvalue_postfix  */
#line 447 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 1892 "src_yl/.B_parser.c"
    break;

  case 101: /* _binary_rval3: MULT  */
#line 452 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1898 "src_yl/.B_parser.c"
    break;

  case 102: /* _binary_rval3: DIV  */
#line 454 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1904 "src_yl/.B_parser.c"
    break;

  case 103: /* _binary_rval3: MODULO  */
#line 456 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1910 "src_yl/.B_parser.c"
    break;

  case 104: /* _binary_rval3: FLOAT_MULT  */
#line 458 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1916 "src_yl/.B_parser.c"
    break;

  case 105: /* _binary_rval3: FLOAT_DIV  */
#line 460 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1922 "src_yl/.B_parser.c"
    break;

  case 106: /* rvalue3: rvalue3 _binary_rval3 rvalue_prefix  */
#line 465 "src_yl/B_parser.y"
                        {}
#line 1928 "src_yl/.B_parser.c"
    break;

  case 107: /* rvalue3: rvalue_prefix  */
#line 467 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 1934 "src_yl/.B_parser.c"
    break;

  case 108: /* _binary_rval4: ADD  */
#line 472 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1940 "src_yl/.B_parser.c"
    break;

  case 109: /* _binary_rval4: SUB  */
#line 474 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1946 "src_yl/.B_parser.c"
    break;

  case 110: /* _binary_rval4: FLOAT_SUB  */
#line 476 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1952 "src_yl/.B_parser.c"
    break;

  case 111: /* _binary_rval4: FLOAT_ADD  */
#line 478 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1958 "src_yl/.B_parser.c"
    break;

  case 112: /* rvalue4: rvalue4 _binary_rval4 rvalue3  */
#line 482 "src_yl/B_parser.y"
                {}
#line 1964 "src_yl/.B_parser.c"
    break;

  case 113: /* rvalue4: rvalue3  */
#line 484 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 1970 "src_yl/.B_parser.c"
    break;

  case 114: /* _binary_rval5: R_SHIFT  */
#line 489 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1976 "src_yl/.B_parser.c"
    break;

  case 115: /* _binary_rval5: L_SHIFT  */
#line 491 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 1982 "src_yl/.B_parser.c"
    break;

  case 116: /* rvalue5: rvalue5 _binary_rval5 rvalue4  */
#line 496 "src_yl/B_parser.y"
                {}
#line 1988 "src_yl/.B_parser.c"
    break;

  case 117: /* rvalue5: rvalue4  */
#line 498 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 1994 "src_yl/.B_parser.c"
    break;

  case 118: /* _binary_rval_neq: INF  */
#line 503 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2000 "src_yl/.B_parser.c"
    break;

  case 119: /* _binary_rval_neq: FLOAT_INF  */
#line 505 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2006 "src_yl/.B_parser.c"
    break;

  case 120: /* _binary_rval_neq: INF_EQUAL  */
#line 507 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2012 "src_yl/.B_parser.c"
    break;

  case 121: /* _binary_rval_neq: FLOAT_INF_EQUAL  */
#line 509 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2018 "src_yl/.B_parser.c"
    break;

  case 122: /* _binary_rval_neq: SUP  */
#line 511 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2024 "src_yl/.B_parser.c"
    break;

  case 123: /* _binary_rval_neq: FLOAT_SUP  */
#line 513 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2030 "src_yl/.B_parser.c"
    break;

  case 124: /* _binary_rval_neq: SUP_EQUAL  */
#line 515 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2036 "src_yl/.B_parser.c"
    break;

  case 125: /* _binary_rval_neq: FLOAT_SUP_EQUAL  */
#line 517 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2042 "src_yl/.B_parser.c"
    break;

  case 126: /* rvalue_neq: rvalue_neq _binary_rval_neq rvalue5  */
#line 521 "src_yl/B_parser.y"
                {}
#line 2048 "src_yl/.B_parser.c"
    break;

  case 127: /* rvalue_neq: rvalue5  */
#line 523 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2054 "src_yl/.B_parser.c"
    break;

  case 128: /* _binary_rval6: EQUAL  */
#line 528 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2060 "src_yl/.B_parser.c"
    break;

  case 129: /* _binary_rval6: FLOAT_EQUAL  */
#line 530 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2066 "src_yl/.B_parser.c"
    break;

  case 130: /* _binary_rval6: NOT_EQUAL  */
#line 532 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2072 "src_yl/.B_parser.c"
    break;

  case 131: /* _binary_rval6: FLOAT_NOT_EQUAL  */
#line 534 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2078 "src_yl/.B_parser.c"
    break;

  case 132: /* rvalue6: rvalue6 _binary_rval6 rvalue_neq  */
#line 539 "src_yl/B_parser.y"
                        {}
#line 2084 "src_yl/.B_parser.c"
    break;

  case 133: /* rvalue6: rvalue_neq  */
#line 541 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2090 "src_yl/.B_parser.c"
    break;

  case 134: /* rvalue7: rvalue7 AND rvalue6  */
#line 546 "src_yl/B_parser.y"
                        {}
#line 2096 "src_yl/.B_parser.c"
    break;

  case 135: /* rvalue7: rvalue6  */
#line 548 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2102 "src_yl/.B_parser.c"
    break;

  case 136: /* rvalue8: rvalue8 XOR rvalue7  */
#line 553 "src_yl/B_parser.y"
                        {}
#line 2108 "src_yl/.B_parser.c"
    break;

  case 137: /* rvalue8: rvalue7  */
#line 555 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2114 "src_yl/.B_parser.c"
    break;

  case 138: /* rvalue9: rvalue9 OR rvalue8  */
#line 560 "src_yl/B_parser.y"
                        {}
#line 2120 "src_yl/.B_parser.c"
    break;

  case 139: /* rvalue9: rvalue8  */
#line 562 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2126 "src_yl/.B_parser.c"
    break;

  case 140: /* rvalue10: rvalue10 LOGICAL_AND rvalue9  */
#line 567 "src_yl/B_parser.y"
                        {}
#line 2132 "src_yl/.B_parser.c"
    break;

  case 141: /* rvalue10: rvalue9  */
#line 569 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2138 "src_yl/.B_parser.c"
    break;

  case 142: /* rvalue11: rvalue11 LOGICAL_OR rvalue10  */
#line 574 "src_yl/B_parser.y"
                        {}
#line 2144 "src_yl/.B_parser.c"
    break;

  case 143: /* rvalue11: rvalue10  */
#line 576 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2150 "src_yl/.B_parser.c"
    break;

  case 144: /* rvalue12: rvalue11 '?' rvalue ':' rvalue12  */
#line 581 "src_yl/B_parser.y"
                {}
#line 2156 "src_yl/.B_parser.c"
    break;

  case 145: /* rvalue12: rvalue11  */
#line 583 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2162 "src_yl/.B_parser.c"
    break;

  case 146: /* rvalue13: lvalue assign_opp rvalue13  */
#line 588 "src_yl/B_parser.y"
        {}
#line 2168 "src_yl/.B_parser.c"
    break;

  case 147: /* rvalue13: rvalue12  */
#line 590 "src_yl/B_parser.y"
                {	(yyval.rValPromise) = (yyvsp[0].rValPromise);	}
#line 2174 "src_yl/.B_parser.c"
    break;

  case 148: /* assign_opp: ASSIGN  */
#line 603 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2180 "src_yl/.B_parser.c"
    break;

  case 149: /* assign_opp: ASSIGN_L_SHIFT  */
#line 605 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2186 "src_yl/.B_parser.c"
    break;

  case 150: /* assign_opp: ASSIGN_R_SHIFT  */
#line 607 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2192 "src_yl/.B_parser.c"
    break;

  case 151: /* assign_opp: ASSIGN_MULT  */
#line 609 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2198 "src_yl/.B_parser.c"
    break;

  case 152: /* assign_opp: ASSIGN_DIV  */
#line 611 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2204 "src_yl/.B_parser.c"
    break;

  case 153: /* assign_opp: ASSIGN_MODULO  */
#line 613 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2210 "src_yl/.B_parser.c"
    break;

  case 154: /* assign_opp: ASSIGN_ADD  */
#line 615 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2216 "src_yl/.B_parser.c"
    break;

  case 155: /* assign_opp: ASSIGN_SUB  */
#line 617 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2222 "src_yl/.B_parser.c"
    break;

  case 156: /* assign_opp: ASSIGN_OR  */
#line 619 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2228 "src_yl/.B_parser.c"
    break;

  case 157: /* assign_opp: ASSIGN_AND  */
#line 621 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2234 "src_yl/.B_parser.c"
    break;

  case 158: /* assign_opp: ASSIGN_XOR  */
#line 623 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2240 "src_yl/.B_parser.c"
    break;

  case 159: /* assign_opp: ASSIGN_EQUAL  */
#line 625 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2246 "src_yl/.B_parser.c"
    break;

  case 160: /* assign_opp: ASSIGN_NOT_EQUAL  */
#line 627 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2252 "src_yl/.B_parser.c"
    break;

  case 161: /* assign_opp: ASSIGN_INF  */
#line 629 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2258 "src_yl/.B_parser.c"
    break;

  case 162: /* assign_opp: ASSIGN_INF_EQUAL  */
#line 631 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2264 "src_yl/.B_parser.c"
    break;

  case 163: /* assign_opp: ASSIGN_SUP  */
#line 633 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2270 "src_yl/.B_parser.c"
    break;

  case 164: /* assign_opp: ASSIGN_SUP_EQUAL  */
#line 635 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2276 "src_yl/.B_parser.c"
    break;

  case 165: /* assign_opp: FLOAT_ASSIGN_MULT  */
#line 637 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2282 "src_yl/.B_parser.c"
    break;

  case 166: /* assign_opp: FLOAT_ASSIGN_DIV  */
#line 639 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2288 "src_yl/.B_parser.c"
    break;

  case 167: /* assign_opp: FLOAT_ASSIGN_ADD  */
#line 641 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2294 "src_yl/.B_parser.c"
    break;

  case 168: /* assign_opp: FLOAT_ASSIGN_SUB  */
#line 643 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2300 "src_yl/.B_parser.c"
    break;

  case 169: /* assign_opp: FLOAT_ASSIGN_EQUAL  */
#line 645 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2306 "src_yl/.B_parser.c"
    break;

  case 170: /* assign_opp: FLOAT_ASSIGN_NOT_EQUAL  */
#line 647 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2312 "src_yl/.B_parser.c"
    break;

  case 171: /* assign_opp: FLOAT_ASSIGN_INF  */
#line 649 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2318 "src_yl/.B_parser.c"
    break;

  case 172: /* assign_opp: FLOAT_ASSIGN_INF_EQUAL  */
#line 651 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2324 "src_yl/.B_parser.c"
    break;

  case 173: /* assign_opp: FLOAT_ASSIGN_SUP  */
#line 653 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2330 "src_yl/.B_parser.c"
    break;

  case 174: /* assign_opp: FLOAT_ASSIGN_SUP_EQUAL  */
#line 655 "src_yl/B_parser.y"
        {	(yyval.binaryFct) = (BinaryRvalFct)NULL;	}
#line 2336 "src_yl/.B_parser.c"
    break;


#line 2340 "src_yl/.B_parser.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 658 "src_yl/B_parser.y"


/* #inclide "bCompiler.h" */

void	yyerror (char const s[]) {
	fprintf (stderr, "%s\n", s);
}


int main(void) {
	return (B_main());
}
