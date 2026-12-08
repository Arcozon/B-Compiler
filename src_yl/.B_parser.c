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
  YYSYMBOL_name_0_ = 101,                  /* name_0_  */
  YYSYMBOL_name_1_ = 102,                  /* name_1_  */
  YYSYMBOL_constant_0_1 = 103,             /* constant_0_1  */
  YYSYMBOL_104_name_constant_0_1 = 104,    /* name-constant_0_1  */
  YYSYMBOL_105_name_constant_0_1__1_ = 105, /* name-constant_0_1_--1_  */
  YYSYMBOL_ival_0_ = 106,                  /* ival_0_  */
  YYSYMBOL_ival_1_ = 107,                  /* ival_1_  */
  YYSYMBOL_statement_0_ = 108,             /* statement_0_  */
  YYSYMBOL_rvalue_0_1 = 109,               /* rvalue_0_1  */
  YYSYMBOL_rvalue_0_ = 110,                /* rvalue_0_  */
  YYSYMBOL_rvalue_1_ = 111,                /* rvalue_1_  */
  YYSYMBOL_program = 112,                  /* program  */
  YYSYMBOL_definition = 113,               /* definition  */
  YYSYMBOL_global_var_definition = 114,    /* global_var_definition  */
  YYSYMBOL_constant = 115,                 /* constant  */
  YYSYMBOL_ival = 116,                     /* ival  */
  YYSYMBOL_function = 117,                 /* function  */
  YYSYMBOL_function_definition = 118,      /* function_definition  */
  YYSYMBOL_lambda_declaration = 119,       /* lambda_declaration  */
  YYSYMBOL_auto = 120,                     /* auto  */
  YYSYMBOL_extern = 121,                   /* extern  */
  YYSYMBOL_scope = 122,                    /* scope  */
  YYSYMBOL_123_1 = 123,                    /* $@1  */
  YYSYMBOL_statement = 124,                /* statement  */
  YYSYMBOL_if_statement = 125,             /* if_statement  */
  YYSYMBOL_switch_statement = 126,         /* switch_statement  */
  YYSYMBOL_label = 127,                    /* label  */
  YYSYMBOL_return = 128,                   /* return  */
  YYSYMBOL_drop = 129,                     /* drop  */
  YYSYMBOL_rvalue = 130,                   /* rvalue  */
  YYSYMBOL_lvalue_high_prec = 131,         /* lvalue_high_prec  */
  YYSYMBOL_lvalue = 132,                   /* lvalue  */
  YYSYMBOL_rvalue0 = 133,                  /* rvalue0  */
  YYSYMBOL_rvalue_postfix = 134,           /* rvalue_postfix  */
  YYSYMBOL_rvalue_prefix = 135,            /* rvalue_prefix  */
  YYSYMBOL_rvalue3 = 136,                  /* rvalue3  */
  YYSYMBOL_rvalue4 = 137,                  /* rvalue4  */
  YYSYMBOL_rvalue5 = 138,                  /* rvalue5  */
  YYSYMBOL_rvalue_neq = 139,               /* rvalue_neq  */
  YYSYMBOL_rvalue6 = 140,                  /* rvalue6  */
  YYSYMBOL_rvalue7 = 141,                  /* rvalue7  */
  YYSYMBOL_rvalue8 = 142,                  /* rvalue8  */
  YYSYMBOL_rvalue9 = 143,                  /* rvalue9  */
  YYSYMBOL_rvalue10 = 144,                 /* rvalue10  */
  YYSYMBOL_rvalue11 = 145,                 /* rvalue11  */
  YYSYMBOL_rvalue12 = 146,                 /* rvalue12  */
  YYSYMBOL_rvalue13 = 147,                 /* rvalue13  */
  YYSYMBOL_assign_opp = 148                /* assign_opp  */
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
typedef yytype_int16 yy_state_t;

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
#define YYFINAL  10
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   614

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  99
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  163
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  270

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
       0,    76,    76,    81,    81,    82,    82,    84,    84,    86,
      87,    87,    89,    89,    90,    90,    92,    92,    94,    94,
      95,    95,    96,    96,   105,   107,   110,   112,   116,   117,
     120,   120,   120,   120,   121,   121,   131,   141,   159,   180,
     184,   188,   188,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   221,   222,
     226,   230,   235,   236,   240,   241,   253,   257,   258,   261,
     262,   267,   268,   270,   272,   274,   279,   280,   281,   282,
     283,   284,   288,   290,   292,   294,   296,   298,   300,   303,
     305,   306,   307,   308,   310,   316,   318,   320,   322,   324,
     326,   330,   332,   334,   336,   338,   342,   344,   346,   350,
     352,   354,   356,   358,   360,   362,   364,   366,   370,   372,
     374,   376,   378,   382,   384,   388,   390,   394,   396,   400,
     402,   406,   408,   412,   414,   418,   420,   456,   458,   460,
     462,   464,   466,   468,   470,   472,   474,   476,   478,   480,
     482,   484,   486,   488,   490,   492,   494,   496,   498,   500,
     502,   504,   506,   508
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
  "')'", "'{'", "'}'", "':'", "'?'", "$accept", "name", "name_0_",
  "name_1_", "constant_0_1", "name-constant_0_1", "name-constant_0_1_--1_",
  "ival_0_", "ival_1_", "statement_0_", "rvalue_0_1", "rvalue_0_",
  "rvalue_1_", "program", "definition", "global_var_definition",
  "constant", "ival", "function", "function_definition",
  "lambda_declaration", "auto", "extern", "scope", "$@1", "statement",
  "if_statement", "switch_statement", "label", "return", "drop", "rvalue",
  "lvalue_high_prec", "lvalue", "rvalue0", "rvalue_postfix",
  "rvalue_prefix", "rvalue3", "rvalue4", "rvalue5", "rvalue_neq",
  "rvalue6", "rvalue7", "rvalue8", "rvalue9", "rvalue10", "rvalue11",
  "rvalue12", "rvalue13", "assign_opp", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-199)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-72)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       4,  -199,   -72,    15,     4,   -54,  -199,   304,    47,     4,
    -199,  -199,  -199,  -199,  -199,  -199,  -199,     4,     4,   -46,
     -45,   -28,   -22,   -12,   -16,    47,    -8,   369,   369,  -199,
     369,    52,    52,   404,   404,   404,   404,    52,    52,    52,
     404,   404,   404,   369,    -2,     6,  -199,  -199,     8,    10,
    -199,    13,  -199,  -199,  -199,   304,    11,    20,  -199,   452,
     491,  -199,    -3,  -199,    49,    36,    12,    86,    65,    64,
      72,    84,   104,   -23,  -199,  -199,    41,  -199,    57,    44,
    -199,    47,    87,  -199,  -199,     4,   369,   369,  -199,  -199,
     369,    77,   304,  -199,    51,  -199,  -199,  -199,   404,  -199,
      -3,  -199,   404,     3,  -199,  -199,   530,  -199,  -199,  -199,
    -199,  -199,  -199,  -199,    67,    88,  -199,  -199,   304,   304,
     269,  -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,
    -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,
    -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,  -199,
    -199,  -199,  -199,  -199,  -199,   369,   369,   369,   404,   404,
     404,   404,   404,   404,   404,   404,   404,   404,   404,   404,
     404,   404,   404,   404,   404,   404,   404,   404,   404,   404,
     404,   404,   404,   404,   404,   404,   369,   148,     4,  -199,
    -199,     4,    89,    90,    92,    95,   304,  -199,  -199,  -199,
    -199,  -199,   369,  -199,  -199,    82,   269,  -199,   100,   101,
    -199,  -199,  -199,  -199,  -199,  -199,    49,    49,    49,    49,
      36,    36,    12,    12,    12,    12,    12,    12,    12,    12,
      86,    86,    86,    86,    65,    64,    72,    84,   104,    83,
    -199,  -199,  -199,  -199,   108,  -199,  -199,  -199,   304,   304,
      99,  -199,  -199,  -199,  -199,  -199,  -199,   404,   148,  -199,
     166,  -199,   269,  -199,  -199,   304,   102,  -199,  -199,    16
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
      24,     2,    28,     0,    24,     0,    27,    18,     7,     3,
       1,    25,    26,    30,    31,    32,    33,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    64,    41,
      62,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    67,     0,    72,    73,     0,     0,
      56,     0,    36,    49,    46,    18,     0,     0,    19,    71,
       0,    76,    94,   100,   105,   108,   117,   122,   124,   126,
     128,   130,   132,   134,   136,    66,     0,     8,     5,     0,
       4,     7,    10,    39,    40,     3,     0,     0,    52,    51,
       0,     0,    18,    67,     0,    65,    75,    63,     0,    90,
       0,    91,     0,    71,    86,    87,    88,    82,    89,    92,
      93,    85,    83,    84,     0,    22,    61,    57,    18,    18,
      16,    45,    54,    55,    78,    79,    80,    81,   137,   138,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     149,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,     0,     0,    20,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    12,     0,    37,
       9,     0,     0,     0,     0,     0,    18,    48,    53,    70,
      88,    74,     0,    43,    44,     0,    16,   135,     0,     0,
      21,    95,    96,    97,    98,    99,   101,   102,   104,   103,
     107,   106,   109,   111,   113,   115,   110,   112,   114,   116,
     118,   120,   119,   121,   123,   125,   127,   129,   131,     0,
      34,    29,    13,    35,    14,     6,    11,    41,    18,    18,
       0,    47,    23,    42,    17,    68,    77,     0,     0,    38,
      58,    50,    16,   133,    15,    18,     0,    59,    60,    69
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -199,     0,    96,   -13,   118,  -199,     9,  -199,   -57,  -198,
    -199,  -199,  -141,   198,  -199,  -199,    -5,  -199,  -199,  -199,
    -199,  -199,  -199,   -27,  -199,    -6,  -199,  -199,  -199,  -199,
    -199,   -17,     7,    85,  -199,   105,   -11,     2,  -135,    53,
      -7,    23,    25,    22,    24,    26,  -199,   -47,    59,  -199
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,    93,    79,    80,    76,    82,    83,   241,   242,   205,
      45,   209,   114,     3,     4,     5,    46,   244,     6,     7,
      47,    48,    49,    50,    51,   206,    53,    54,    55,    56,
      57,    58,   103,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,   155
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
       2,    52,    96,    77,     2,    84,   185,    44,   254,    78,
      94,    95,     1,    97,    59,    10,   210,    81,    78,     8,
      91,     9,   104,   105,   106,   107,   115,   124,   125,   111,
     112,   113,   220,   221,    59,    59,    12,    59,   269,   269,
     124,   125,   167,   168,   269,   269,   269,    85,    86,   121,
      59,    13,    14,    15,    16,    44,    13,    14,    15,    16,
       1,   252,    59,    19,   266,    87,   126,   127,    88,   193,
     194,   163,   164,   195,    29,   186,    77,    90,    89,   126,
     127,   158,   159,   160,    98,    78,   197,   199,   156,    92,
     157,   200,    44,    59,    59,   116,   117,    59,   118,    59,
     119,   122,   181,   165,   166,   177,   178,   -71,   120,   -71,
     123,   182,   203,   204,   161,   162,    99,   101,    44,    44,
      44,   183,   108,   109,   110,    59,    59,    59,   169,   170,
     171,   172,   184,   187,   179,   180,   100,   100,   189,   208,
     115,   198,   100,   100,   100,    43,   188,   211,   212,   213,
     214,   215,    13,    14,    15,    16,     1,   173,   174,   175,
     176,   201,    59,    59,    59,   216,   217,   218,   219,   239,
     230,   231,   232,   233,   196,   245,   191,   202,   253,   265,
     257,   192,   243,   247,   248,   115,   249,   240,    78,   250,
     251,    81,   255,    59,   262,   256,    44,   258,   268,   190,
     246,   264,    11,    59,   234,   236,    44,   235,   237,    59,
     263,   238,     0,    59,   207,     0,     0,     0,     0,     0,
     259,     0,   222,   223,   224,   225,   226,   227,   228,   229,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   260,   261,     0,     0,     0,     0,    44,    44,
       0,     0,     0,   243,     0,    59,    59,     0,   240,   267,
       0,     0,    44,     0,     0,    44,     0,     0,     0,    59,
       0,     0,    59,    13,    14,    15,    16,     1,    17,    18,
      19,    20,     0,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,     0,     0,     0,
       0,    35,     0,     0,     0,    36,     0,    37,    13,    14,
      15,    16,     1,    17,    18,    19,    20,     0,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    38,    39,     0,     0,    35,    40,     0,     0,
      36,     0,    37,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    41,    42,     0,     0,     0,   -18,
       0,     0,    43,     0,   -41,     0,     0,    38,    39,     0,
       0,     0,    40,    13,    14,    15,    16,     1,     0,     0,
      19,     0,     0,     0,     0,     0,     0,     0,     0,    41,
      42,    29,     0,    31,    32,    33,    34,    43,     0,   -41,
       0,    35,     0,     0,     0,    36,     0,    37,    13,    14,
      15,    16,     1,     0,     0,    19,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    29,     0,    31,    32,
      33,    34,    38,    39,     0,     0,   102,    40,     0,     0,
      36,     0,    37,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    41,    42,     0,     0,     0,     0,
       0,     0,    43,     0,     0,     0,     0,    38,    39,     0,
       0,     0,    40,     0,     0,     0,   124,   125,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    41,
      42,     0,     0,     0,     0,     0,     0,    43,   -69,   -69,
     -69,   -69,   -69,   -69,   -69,   -69,   -69,   -69,   -69,   -69,
     -69,   -69,   -69,   -69,   -69,   126,   127,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   -69,   -69,   -69,
     -69,   -69,   -69,   -69,   -69,   -69,   -69,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,   146,   147,   148,
     149,   150,   151,   152,   153,   154,   -70,   -70,   -70,   -70,
     -70,   -70,   -70,   -70,   -70,   -70,   -70,   -70,   -70,   -70,
     -70,   -70,   -70,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   -70,   -70,   -70,   -70,   -70,
     -70,   -70,   -70,   -70,   -70
};

static const yytype_int16 yycheck[] =
{
       0,     7,    29,     8,     4,    18,    29,     7,   206,     9,
      27,    28,     8,    30,     7,     0,   157,    17,    18,    91,
      25,    93,    33,    34,    35,    36,    43,    24,    25,    40,
      41,    42,   167,   168,    27,    28,    90,    30,    31,    32,
      24,    25,    30,    31,    37,    38,    39,    93,    93,    55,
      43,     4,     5,     6,     7,    55,     4,     5,     6,     7,
       8,   202,    55,    11,   262,    93,    63,    64,    90,    86,
      87,    35,    36,    90,    22,    98,    81,    93,    90,    63,
      64,    32,    33,    34,    32,    85,    92,    98,    91,    97,
      93,   102,    92,    86,    87,    97,    90,    90,    90,    92,
      90,    90,    38,    67,    68,    40,    41,    91,    95,    93,
      90,    39,   118,   119,    65,    66,    31,    32,   118,   119,
     120,    37,    37,    38,    39,   118,   119,   120,    42,    43,
      44,    45,    28,    92,    69,    70,    31,    32,    94,   156,
     157,    90,    37,    38,    39,    93,    89,   158,   159,   160,
     161,   162,     4,     5,     6,     7,     8,    71,    72,    73,
      74,    94,   155,   156,   157,   163,   164,   165,   166,   186,
     177,   178,   179,   180,    97,   188,    89,    89,    96,    13,
      97,    85,   187,    94,    94,   202,    94,   187,   188,    94,
     196,   191,    92,   186,    95,    94,   196,    89,    96,    81,
     191,   258,     4,   196,   181,   183,   206,   182,   184,   202,
     257,   185,    -1,   206,   155,    -1,    -1,    -1,    -1,    -1,
     247,    -1,   169,   170,   171,   172,   173,   174,   175,   176,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   248,   249,    -1,    -1,    -1,    -1,   248,   249,
      -1,    -1,    -1,   258,    -1,   248,   249,    -1,   258,   265,
      -1,    -1,   262,    -1,    -1,   265,    -1,    -1,    -1,   262,
      -1,    -1,   265,     4,     5,     6,     7,     8,     9,    10,
      11,    12,    -1,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    -1,    -1,    -1,
      -1,    32,    -1,    -1,    -1,    36,    -1,    38,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    -1,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    63,    64,    -1,    -1,    32,    68,    -1,    -1,
      36,    -1,    38,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    85,    86,    -1,    -1,    -1,    90,
      -1,    -1,    93,    -1,    95,    -1,    -1,    63,    64,    -1,
      -1,    -1,    68,     4,     5,     6,     7,     8,    -1,    -1,
      11,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    85,
      86,    22,    -1,    24,    25,    26,    27,    93,    -1,    95,
      -1,    32,    -1,    -1,    -1,    36,    -1,    38,     4,     5,
       6,     7,     8,    -1,    -1,    11,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    24,    25,
      26,    27,    63,    64,    -1,    -1,    32,    68,    -1,    -1,
      36,    -1,    38,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    85,    86,    -1,    -1,    -1,    -1,
      -1,    -1,    93,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    68,    -1,    -1,    -1,    24,    25,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    85,
      86,    -1,    -1,    -1,    -1,    -1,    -1,    93,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     8,   100,   112,   113,   114,   117,   118,    91,    93,
       0,   112,    90,     4,     5,     6,     7,     9,    10,    11,
      12,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    32,    36,    38,    63,    64,
      68,    85,    86,    93,   100,   109,   115,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   103,   115,   100,   101,
     102,   100,   104,   105,   102,    93,    93,    93,    90,    90,
      93,   115,    97,   100,   130,   130,   122,   130,    32,   132,
     134,   132,    32,   131,   135,   135,   135,   135,   132,   132,
     132,   135,   135,   135,   111,   130,    97,    90,    90,    90,
      95,   124,    90,    90,    24,    25,    63,    64,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,   148,    91,    93,    32,    33,
      34,    65,    66,    35,    36,    67,    68,    30,    31,    42,
      43,    44,    45,    71,    72,    73,    74,    40,    41,    69,
      70,    38,    39,    37,    28,    29,    98,    92,    89,    94,
     103,    89,   101,   130,   130,   130,    97,   124,    90,   135,
     135,    94,    89,   124,   124,   108,   124,   147,   130,   110,
     111,   135,   135,   135,   135,   135,   136,   136,   136,   136,
     137,   137,   138,   138,   138,   138,   138,   138,   138,   138,
     139,   139,   139,   139,   140,   141,   142,   143,   144,   130,
     100,   106,   107,   115,   116,   102,   105,    94,    94,    94,
      94,   124,   111,    96,   108,    92,    94,    97,    89,   122,
     124,   124,    95,   146,   107,    13,   108,   124,    96,   131
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    99,   100,   101,   101,   102,   102,   103,   103,   104,
     105,   105,   106,   106,   107,   107,   108,   108,   109,   109,
     110,   110,   111,   111,   112,   112,   113,   113,   114,   114,
     115,   115,   115,   115,   116,   116,   117,   118,   119,   120,
     121,   123,   122,   124,   124,   124,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   124,   124,   124,   125,   125,
     126,   127,   128,   128,   129,   129,   130,   131,   131,   132,
     132,   133,   133,   133,   133,   133,   134,   134,   134,   134,
     134,   134,   135,   135,   135,   135,   135,   135,   135,   135,
     135,   135,   135,   135,   135,   136,   136,   136,   136,   136,
     136,   137,   137,   137,   137,   137,   138,   138,   138,   139,
     139,   139,   139,   139,   139,   139,   139,   139,   140,   140,
     140,   140,   140,   141,   141,   142,   142,   143,   143,   144,
     144,   145,   145,   146,   146,   147,   147,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   148,   148,   148
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     1,     1,     3,     0,     1,     2,
       1,     3,     0,     1,     1,     3,     0,     2,     0,     1,
       0,     1,     1,     3,     0,     2,     2,     1,     1,     5,
       1,     1,     1,     1,     1,     1,     2,     4,     5,     2,
       2,     0,     4,     3,     3,     2,     1,     4,     3,     1,
       5,     2,     2,     3,     2,     2,     1,     2,     5,     7,
       7,     2,     1,     2,     1,     2,     1,     1,     4,     1,
       2,     1,     1,     1,     3,     2,     1,     4,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     1,     3,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     1,     3,     3,     1,     3,
       3,     3,     3,     3,     3,     3,     3,     1,     3,     3,
       3,     3,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     5,     1,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1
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
#line 76 "src_yl/B_parser.y"
                {
    (yyval.strval) = yylval.strval;
}
#line 1490 "src_yl/.B_parser.c"
    break;

  case 36: /* function: function_definition statement  */
#line 132 "src_yl/B_parser.y"
        {
		t_function_frame	old_fct_frame = *(t_function_frame *)stack_top(&parsData.f_frames);	stack_pop(&parsData.f_frames);
		// TODO: restore stack frame
		(void)old_fct_frame;
		writeInstruction("ret");
	}
#line 1501 "src_yl/.B_parser.c"
    break;

  case 37: /* function_definition: name '(' name_0_ ')'  */
#line 142 "src_yl/B_parser.y"
                {
			writeText(".globl %s\n", (yyvsp[-3].strval));	writeText("%s:\n", (yyvsp[-3].strval));	writeText(".long %s + 4\n", (yyvsp[-3].strval));
			t_function_frame	new_fct_frame = FUNCTION_FRAME_INIT;
			
			// Todo push argument to function frame
			stack_push(&parsData.f_frames, &new_fct_frame);
		}
#line 1513 "src_yl/.B_parser.c"
    break;

  case 38: /* lambda_declaration: LAMBDA '(' name_0_ ')' scope  */
#line 162 "src_yl/B_parser.y"
                        {DEBUG("Lambda_declaration")}
#line 1519 "src_yl/.B_parser.c"
    break;

  case 41: /* $@1: %empty  */
#line 188 "src_yl/B_parser.y"
                {DEBUG("{")}
#line 1525 "src_yl/.B_parser.c"
    break;

  case 42: /* scope: $@1 '{' statement_0_ '}'  */
#line 190 "src_yl/B_parser.y"
                {DEBUG("}")}
#line 1531 "src_yl/.B_parser.c"
    break;

  case 61: /* label: name ':'  */
#line 231 "src_yl/B_parser.y"
                        {DEBUG("Label declaration")}
#line 1537 "src_yl/.B_parser.c"
    break;

  case 70: /* lvalue: MULT rvalue_prefix  */
#line 263 "src_yl/B_parser.y"
                        {}
#line 1543 "src_yl/.B_parser.c"
    break;

  case 72: /* rvalue0: constant  */
#line 269 "src_yl/B_parser.y"
                        {}
#line 1549 "src_yl/.B_parser.c"
    break;

  case 73: /* rvalue0: lambda_declaration  */
#line 271 "src_yl/B_parser.y"
                        {}
#line 1555 "src_yl/.B_parser.c"
    break;

  case 74: /* rvalue0: '(' rvalue_1_ ')'  */
#line 273 "src_yl/B_parser.y"
                        {}
#line 1561 "src_yl/.B_parser.c"
    break;

  case 75: /* rvalue0: PICK scope  */
#line 275 "src_yl/B_parser.y"
                        {}
#line 1567 "src_yl/.B_parser.c"
    break;

  case 82: /* rvalue_prefix: SUB rvalue_prefix  */
#line 289 "src_yl/B_parser.y"
                        {}
#line 1573 "src_yl/.B_parser.c"
    break;

  case 83: /* rvalue_prefix: NOT rvalue_prefix  */
#line 291 "src_yl/B_parser.y"
                        {}
#line 1579 "src_yl/.B_parser.c"
    break;

  case 84: /* rvalue_prefix: TILDE rvalue_prefix  */
#line 293 "src_yl/B_parser.y"
                        {}
#line 1585 "src_yl/.B_parser.c"
    break;

  case 85: /* rvalue_prefix: FLOAT_SUB rvalue_prefix  */
#line 295 "src_yl/B_parser.y"
                        {}
#line 1591 "src_yl/.B_parser.c"
    break;

  case 86: /* rvalue_prefix: INT_TO_FLOAT rvalue_prefix  */
#line 297 "src_yl/B_parser.y"
                        {}
#line 1597 "src_yl/.B_parser.c"
    break;

  case 87: /* rvalue_prefix: FLOAT_TO_INT rvalue_prefix  */
#line 299 "src_yl/B_parser.y"
                        {}
#line 1603 "src_yl/.B_parser.c"
    break;

  case 89: /* rvalue_prefix: AND lvalue  */
#line 304 "src_yl/B_parser.y"
                        {}
#line 1609 "src_yl/.B_parser.c"
    break;

  case 95: /* rvalue3: rvalue3 MULT rvalue_prefix  */
#line 317 "src_yl/B_parser.y"
                        {}
#line 1615 "src_yl/.B_parser.c"
    break;

  case 96: /* rvalue3: rvalue3 DIV rvalue_prefix  */
#line 319 "src_yl/B_parser.y"
                        {}
#line 1621 "src_yl/.B_parser.c"
    break;

  case 97: /* rvalue3: rvalue3 MODULO rvalue_prefix  */
#line 321 "src_yl/B_parser.y"
                        {}
#line 1627 "src_yl/.B_parser.c"
    break;

  case 98: /* rvalue3: rvalue3 FLOAT_MULT rvalue_prefix  */
#line 323 "src_yl/B_parser.y"
                        {}
#line 1633 "src_yl/.B_parser.c"
    break;

  case 99: /* rvalue3: rvalue3 FLOAT_DIV rvalue_prefix  */
#line 325 "src_yl/B_parser.y"
                        {}
#line 1639 "src_yl/.B_parser.c"
    break;

  case 101: /* rvalue4: rvalue4 ADD rvalue3  */
#line 331 "src_yl/B_parser.y"
                        {}
#line 1645 "src_yl/.B_parser.c"
    break;

  case 102: /* rvalue4: rvalue4 SUB rvalue3  */
#line 333 "src_yl/B_parser.y"
                        {}
#line 1651 "src_yl/.B_parser.c"
    break;

  case 103: /* rvalue4: rvalue4 FLOAT_SUB rvalue3  */
#line 335 "src_yl/B_parser.y"
                        {}
#line 1657 "src_yl/.B_parser.c"
    break;

  case 104: /* rvalue4: rvalue4 FLOAT_ADD rvalue3  */
#line 337 "src_yl/B_parser.y"
                        {}
#line 1663 "src_yl/.B_parser.c"
    break;

  case 106: /* rvalue5: rvalue5 R_SHIFT rvalue4  */
#line 343 "src_yl/B_parser.y"
                        {}
#line 1669 "src_yl/.B_parser.c"
    break;

  case 107: /* rvalue5: rvalue5 L_SHIFT rvalue4  */
#line 345 "src_yl/B_parser.y"
                        {}
#line 1675 "src_yl/.B_parser.c"
    break;

  case 109: /* rvalue_neq: rvalue_neq INF rvalue5  */
#line 351 "src_yl/B_parser.y"
                        {}
#line 1681 "src_yl/.B_parser.c"
    break;

  case 110: /* rvalue_neq: rvalue_neq FLOAT_INF rvalue5  */
#line 353 "src_yl/B_parser.y"
                        {}
#line 1687 "src_yl/.B_parser.c"
    break;

  case 111: /* rvalue_neq: rvalue_neq INF_EQUAL rvalue5  */
#line 355 "src_yl/B_parser.y"
                        {}
#line 1693 "src_yl/.B_parser.c"
    break;

  case 112: /* rvalue_neq: rvalue_neq FLOAT_INF_EQUAL rvalue5  */
#line 357 "src_yl/B_parser.y"
                        {}
#line 1699 "src_yl/.B_parser.c"
    break;

  case 113: /* rvalue_neq: rvalue_neq SUP rvalue5  */
#line 359 "src_yl/B_parser.y"
                        {}
#line 1705 "src_yl/.B_parser.c"
    break;

  case 114: /* rvalue_neq: rvalue_neq FLOAT_SUP rvalue5  */
#line 361 "src_yl/B_parser.y"
                        {}
#line 1711 "src_yl/.B_parser.c"
    break;

  case 115: /* rvalue_neq: rvalue_neq SUP_EQUAL rvalue5  */
#line 363 "src_yl/B_parser.y"
                        {}
#line 1717 "src_yl/.B_parser.c"
    break;

  case 116: /* rvalue_neq: rvalue_neq FLOAT_SUP_EQUAL rvalue5  */
#line 365 "src_yl/B_parser.y"
                        {}
#line 1723 "src_yl/.B_parser.c"
    break;

  case 118: /* rvalue6: rvalue6 EQUAL rvalue_neq  */
#line 371 "src_yl/B_parser.y"
                        {}
#line 1729 "src_yl/.B_parser.c"
    break;

  case 119: /* rvalue6: rvalue6 FLOAT_EQUAL rvalue_neq  */
#line 373 "src_yl/B_parser.y"
                        {}
#line 1735 "src_yl/.B_parser.c"
    break;

  case 120: /* rvalue6: rvalue6 NOT_EQUAL rvalue_neq  */
#line 375 "src_yl/B_parser.y"
                        {}
#line 1741 "src_yl/.B_parser.c"
    break;

  case 121: /* rvalue6: rvalue6 FLOAT_NOT_EQUAL rvalue_neq  */
#line 377 "src_yl/B_parser.y"
                        {}
#line 1747 "src_yl/.B_parser.c"
    break;

  case 123: /* rvalue7: rvalue7 AND rvalue6  */
#line 383 "src_yl/B_parser.y"
                        {}
#line 1753 "src_yl/.B_parser.c"
    break;

  case 125: /* rvalue8: rvalue8 XOR rvalue7  */
#line 389 "src_yl/B_parser.y"
                        {}
#line 1759 "src_yl/.B_parser.c"
    break;

  case 127: /* rvalue9: rvalue9 OR rvalue8  */
#line 395 "src_yl/B_parser.y"
                        {}
#line 1765 "src_yl/.B_parser.c"
    break;

  case 129: /* rvalue10: rvalue10 LOGICAL_AND rvalue9  */
#line 401 "src_yl/B_parser.y"
                        {}
#line 1771 "src_yl/.B_parser.c"
    break;

  case 131: /* rvalue11: rvalue11 LOGICAL_OR rvalue10  */
#line 407 "src_yl/B_parser.y"
                        {}
#line 1777 "src_yl/.B_parser.c"
    break;

  case 133: /* rvalue12: rvalue11 '?' rvalue ':' rvalue12  */
#line 413 "src_yl/B_parser.y"
                        {}
#line 1783 "src_yl/.B_parser.c"
    break;

  case 135: /* rvalue13: lvalue assign_opp rvalue13  */
#line 419 "src_yl/B_parser.y"
                        {}
#line 1789 "src_yl/.B_parser.c"
    break;

  case 137: /* assign_opp: ASSIGN  */
#line 457 "src_yl/B_parser.y"
                        {}
#line 1795 "src_yl/.B_parser.c"
    break;

  case 138: /* assign_opp: ASSIGN_L_SHIFT  */
#line 459 "src_yl/B_parser.y"
                        {}
#line 1801 "src_yl/.B_parser.c"
    break;

  case 139: /* assign_opp: ASSIGN_R_SHIFT  */
#line 461 "src_yl/B_parser.y"
                        {}
#line 1807 "src_yl/.B_parser.c"
    break;

  case 140: /* assign_opp: ASSIGN_MULT  */
#line 463 "src_yl/B_parser.y"
                        {}
#line 1813 "src_yl/.B_parser.c"
    break;

  case 141: /* assign_opp: ASSIGN_DIV  */
#line 465 "src_yl/B_parser.y"
                        {}
#line 1819 "src_yl/.B_parser.c"
    break;

  case 142: /* assign_opp: ASSIGN_MODULO  */
#line 467 "src_yl/B_parser.y"
                        {}
#line 1825 "src_yl/.B_parser.c"
    break;

  case 143: /* assign_opp: ASSIGN_ADD  */
#line 469 "src_yl/B_parser.y"
                        {}
#line 1831 "src_yl/.B_parser.c"
    break;

  case 144: /* assign_opp: ASSIGN_SUB  */
#line 471 "src_yl/B_parser.y"
                        {}
#line 1837 "src_yl/.B_parser.c"
    break;

  case 145: /* assign_opp: ASSIGN_OR  */
#line 473 "src_yl/B_parser.y"
                        {}
#line 1843 "src_yl/.B_parser.c"
    break;

  case 146: /* assign_opp: ASSIGN_AND  */
#line 475 "src_yl/B_parser.y"
                        {}
#line 1849 "src_yl/.B_parser.c"
    break;

  case 147: /* assign_opp: ASSIGN_XOR  */
#line 477 "src_yl/B_parser.y"
                        {}
#line 1855 "src_yl/.B_parser.c"
    break;

  case 148: /* assign_opp: ASSIGN_EQUAL  */
#line 479 "src_yl/B_parser.y"
                        {}
#line 1861 "src_yl/.B_parser.c"
    break;

  case 149: /* assign_opp: ASSIGN_NOT_EQUAL  */
#line 481 "src_yl/B_parser.y"
                        {}
#line 1867 "src_yl/.B_parser.c"
    break;

  case 150: /* assign_opp: ASSIGN_INF  */
#line 483 "src_yl/B_parser.y"
                        {}
#line 1873 "src_yl/.B_parser.c"
    break;

  case 151: /* assign_opp: ASSIGN_INF_EQUAL  */
#line 485 "src_yl/B_parser.y"
                        {}
#line 1879 "src_yl/.B_parser.c"
    break;

  case 152: /* assign_opp: ASSIGN_SUP  */
#line 487 "src_yl/B_parser.y"
                        {}
#line 1885 "src_yl/.B_parser.c"
    break;

  case 153: /* assign_opp: ASSIGN_SUP_EQUAL  */
#line 489 "src_yl/B_parser.y"
                        {}
#line 1891 "src_yl/.B_parser.c"
    break;

  case 154: /* assign_opp: FLOAT_ASSIGN_MULT  */
#line 491 "src_yl/B_parser.y"
                        {}
#line 1897 "src_yl/.B_parser.c"
    break;

  case 155: /* assign_opp: FLOAT_ASSIGN_DIV  */
#line 493 "src_yl/B_parser.y"
                        {}
#line 1903 "src_yl/.B_parser.c"
    break;

  case 156: /* assign_opp: FLOAT_ASSIGN_ADD  */
#line 495 "src_yl/B_parser.y"
                        {}
#line 1909 "src_yl/.B_parser.c"
    break;

  case 157: /* assign_opp: FLOAT_ASSIGN_SUB  */
#line 497 "src_yl/B_parser.y"
                        {}
#line 1915 "src_yl/.B_parser.c"
    break;

  case 158: /* assign_opp: FLOAT_ASSIGN_EQUAL  */
#line 499 "src_yl/B_parser.y"
                        {}
#line 1921 "src_yl/.B_parser.c"
    break;

  case 159: /* assign_opp: FLOAT_ASSIGN_NOT_EQUAL  */
#line 501 "src_yl/B_parser.y"
                        {}
#line 1927 "src_yl/.B_parser.c"
    break;

  case 160: /* assign_opp: FLOAT_ASSIGN_INF  */
#line 503 "src_yl/B_parser.y"
                        {}
#line 1933 "src_yl/.B_parser.c"
    break;

  case 161: /* assign_opp: FLOAT_ASSIGN_INF_EQUAL  */
#line 505 "src_yl/B_parser.y"
                        {}
#line 1939 "src_yl/.B_parser.c"
    break;

  case 162: /* assign_opp: FLOAT_ASSIGN_SUP  */
#line 507 "src_yl/B_parser.y"
                        {}
#line 1945 "src_yl/.B_parser.c"
    break;

  case 163: /* assign_opp: FLOAT_ASSIGN_SUP_EQUAL  */
#line 509 "src_yl/B_parser.y"
                        {}
#line 1951 "src_yl/.B_parser.c"
    break;


#line 1955 "src_yl/.B_parser.c"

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

#line 512 "src_yl/B_parser.y"


/* #inclide "bCompiler.h" */

void	yyerror (char const s[]) {
	fprintf (stderr, "%s\n", s);
}

t_data	parsData = {stack_init(t_function_frame), 0};

int main(void) {
	printf(".intel_syntax noprefix\n\n");	// Intel syntax
	yyparse();
}
