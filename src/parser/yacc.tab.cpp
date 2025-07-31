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
#define YYPURE 2

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "/home/tbl/桌面/test_code/src/parser/yacc.y"

#include "ast.h"
#include "yacc.tab.h"
#include <iostream>
#include <memory>

int yylex(YYSTYPE *yylval, YYLTYPE *yylloc);

void yyerror(YYLTYPE *locp, const char* s) {
    std::cerr << "Parser Error at line " << locp->first_line << " column " << locp->first_column << ": " << s << std::endl;
}

using namespace ast;

#line 86 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"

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

#include "yacc.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_SHOW = 3,                       /* SHOW  */
  YYSYMBOL_TABLES = 4,                     /* TABLES  */
  YYSYMBOL_CREATE = 5,                     /* CREATE  */
  YYSYMBOL_TABLE = 6,                      /* TABLE  */
  YYSYMBOL_DROP = 7,                       /* DROP  */
  YYSYMBOL_DESC = 8,                       /* DESC  */
  YYSYMBOL_INSERT = 9,                     /* INSERT  */
  YYSYMBOL_INTO = 10,                      /* INTO  */
  YYSYMBOL_VALUES = 11,                    /* VALUES  */
  YYSYMBOL_DELETE = 12,                    /* DELETE  */
  YYSYMBOL_FROM = 13,                      /* FROM  */
  YYSYMBOL_ASC = 14,                       /* ASC  */
  YYSYMBOL_ORDER = 15,                     /* ORDER  */
  YYSYMBOL_GROUP = 16,                     /* GROUP  */
  YYSYMBOL_BY = 17,                        /* BY  */
  YYSYMBOL_HAVING = 18,                    /* HAVING  */
  YYSYMBOL_SUM = 19,                       /* SUM  */
  YYSYMBOL_COUNT = 20,                     /* COUNT  */
  YYSYMBOL_MAX = 21,                       /* MAX  */
  YYSYMBOL_MIN = 22,                       /* MIN  */
  YYSYMBOL_AVG = 23,                       /* AVG  */
  YYSYMBOL_AS = 24,                        /* AS  */
  YYSYMBOL_LIMIT = 25,                     /* LIMIT  */
  YYSYMBOL_EXPLAIN = 26,                   /* EXPLAIN  */
  YYSYMBOL_LEFT = 27,                      /* LEFT  */
  YYSYMBOL_ON = 28,                        /* ON  */
  YYSYMBOL_SEMI = 29,                      /* SEMI  */
  YYSYMBOL_WHERE = 30,                     /* WHERE  */
  YYSYMBOL_UPDATE = 31,                    /* UPDATE  */
  YYSYMBOL_SET = 32,                       /* SET  */
  YYSYMBOL_SELECT = 33,                    /* SELECT  */
  YYSYMBOL_INT = 34,                       /* INT  */
  YYSYMBOL_CHAR = 35,                      /* CHAR  */
  YYSYMBOL_FLOAT = 36,                     /* FLOAT  */
  YYSYMBOL_INDEX = 37,                     /* INDEX  */
  YYSYMBOL_AND = 38,                       /* AND  */
  YYSYMBOL_JOIN = 39,                      /* JOIN  */
  YYSYMBOL_EXIT = 40,                      /* EXIT  */
  YYSYMBOL_HELP = 41,                      /* HELP  */
  YYSYMBOL_TXN_BEGIN = 42,                 /* TXN_BEGIN  */
  YYSYMBOL_TXN_COMMIT = 43,                /* TXN_COMMIT  */
  YYSYMBOL_TXN_ABORT = 44,                 /* TXN_ABORT  */
  YYSYMBOL_TXN_ROLLBACK = 45,              /* TXN_ROLLBACK  */
  YYSYMBOL_ORDER_BY = 46,                  /* ORDER_BY  */
  YYSYMBOL_GROUP_BY = 47,                  /* GROUP_BY  */
  YYSYMBOL_ENABLE_NESTLOOP = 48,           /* ENABLE_NESTLOOP  */
  YYSYMBOL_ENABLE_SORTMERGE = 49,          /* ENABLE_SORTMERGE  */
  YYSYMBOL_LEQ = 50,                       /* LEQ  */
  YYSYMBOL_NEQ = 51,                       /* NEQ  */
  YYSYMBOL_GEQ = 52,                       /* GEQ  */
  YYSYMBOL_IN = 53,                        /* IN  */
  YYSYMBOL_T_EOF = 54,                     /* T_EOF  */
  YYSYMBOL_IDENTIFIER = 55,                /* IDENTIFIER  */
  YYSYMBOL_VALUE_STRING = 56,              /* VALUE_STRING  */
  YYSYMBOL_VALUE_INT = 57,                 /* VALUE_INT  */
  YYSYMBOL_VALUE_FLOAT = 58,               /* VALUE_FLOAT  */
  YYSYMBOL_VALUE_BOOL = 59,                /* VALUE_BOOL  */
  YYSYMBOL_60_ = 60,                       /* ';'  */
  YYSYMBOL_61_ = 61,                       /* '='  */
  YYSYMBOL_62_ = 62,                       /* '('  */
  YYSYMBOL_63_ = 63,                       /* ')'  */
  YYSYMBOL_64_ = 64,                       /* ','  */
  YYSYMBOL_65_ = 65,                       /* '.'  */
  YYSYMBOL_66_ = 66,                       /* '*'  */
  YYSYMBOL_67_ = 67,                       /* '<'  */
  YYSYMBOL_68_ = 68,                       /* '>'  */
  YYSYMBOL_69_ = 69,                       /* '+'  */
  YYSYMBOL_70_ = 70,                       /* '-'  */
  YYSYMBOL_YYACCEPT = 71,                  /* $accept  */
  YYSYMBOL_start = 72,                     /* start  */
  YYSYMBOL_stmt = 73,                      /* stmt  */
  YYSYMBOL_txnStmt = 74,                   /* txnStmt  */
  YYSYMBOL_dbStmt = 75,                    /* dbStmt  */
  YYSYMBOL_setStmt = 76,                   /* setStmt  */
  YYSYMBOL_ddl = 77,                       /* ddl  */
  YYSYMBOL_dml = 78,                       /* dml  */
  YYSYMBOL_fieldList = 79,                 /* fieldList  */
  YYSYMBOL_colNameList = 80,               /* colNameList  */
  YYSYMBOL_field = 81,                     /* field  */
  YYSYMBOL_type = 82,                      /* type  */
  YYSYMBOL_valueList = 83,                 /* valueList  */
  YYSYMBOL_value = 84,                     /* value  */
  YYSYMBOL_condition = 85,                 /* condition  */
  YYSYMBOL_optWhereClause = 86,            /* optWhereClause  */
  YYSYMBOL_whereClause = 87,               /* whereClause  */
  YYSYMBOL_col = 88,                       /* col  */
  YYSYMBOL_colList = 89,                   /* colList  */
  YYSYMBOL_op = 90,                        /* op  */
  YYSYMBOL_expr = 91,                      /* expr  */
  YYSYMBOL_setClauses = 92,                /* setClauses  */
  YYSYMBOL_setClause = 93,                 /* setClause  */
  YYSYMBOL_selector = 94,                  /* selector  */
  YYSYMBOL_tab = 95,                       /* tab  */
  YYSYMBOL_tableList = 96,                 /* tableList  */
  YYSYMBOL_joins_clause = 97,              /* joins_clause  */
  YYSYMBOL_opt_order_clause = 98,          /* opt_order_clause  */
  YYSYMBOL_order_clause = 99,              /* order_clause  */
  YYSYMBOL_order_clauses = 100,            /* order_clauses  */
  YYSYMBOL_opt_asc_desc = 101,             /* opt_asc_desc  */
  YYSYMBOL_opt_limit = 102,                /* opt_limit  */
  YYSYMBOL_opt_group_clause = 103,         /* opt_group_clause  */
  YYSYMBOL_group_clause = 104,             /* group_clause  */
  YYSYMBOL_group_clauses = 105,            /* group_clauses  */
  YYSYMBOL_opt_having_conds = 106,         /* opt_having_conds  */
  YYSYMBOL_having_conds = 107,             /* having_conds  */
  YYSYMBOL_set_knob_type = 108,            /* set_knob_type  */
  YYSYMBOL_tbName = 109,                   /* tbName  */
  YYSYMBOL_colName = 110                   /* colName  */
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

#if 1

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
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  52
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   292

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  71
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  40
/* YYNRULES -- Number of rules.  */
#define YYNRULES  133
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  274

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   314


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
      62,    63,    66,    69,    64,    70,    65,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    60,
      67,    61,    68,     2,     2,     2,     2,     2,     2,     2,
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
      55,    56,    57,    58,    59
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    65,    65,    70,    75,    80,    88,    89,    90,    91,
      92,    96,   100,   104,   108,   115,   122,   129,   133,   137,
     141,   145,   149,   156,   160,   164,   168,   172,   176,   180,
     184,   188,   195,   199,   206,   210,   217,   224,   228,   232,
     239,   243,   250,   254,   258,   262,   269,   273,   277,   284,
     285,   292,   296,   303,   307,   311,   315,   319,   323,   327,
     331,   335,   339,   343,   347,   351,   355,   359,   363,   367,
     371,   375,   379,   383,   387,   391,   395,   399,   403,   410,
     414,   421,   425,   429,   433,   437,   441,   445,   452,   456,
     463,   467,   474,   478,   482,   486,   490,   497,   501,   505,
     509,   513,   517,   521,   525,   532,   536,   540,   547,   551,
     555,   561,   565,   569,   575,   579,   586,   587,   588,   592,
     597,   603,   607,   610,   615,   619,   625,   626,   632,   636,
     643,   644,   648,   650
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "SHOW", "TABLES",
  "CREATE", "TABLE", "DROP", "DESC", "INSERT", "INTO", "VALUES", "DELETE",
  "FROM", "ASC", "ORDER", "GROUP", "BY", "HAVING", "SUM", "COUNT", "MAX",
  "MIN", "AVG", "AS", "LIMIT", "EXPLAIN", "LEFT", "ON", "SEMI", "WHERE",
  "UPDATE", "SET", "SELECT", "INT", "CHAR", "FLOAT", "INDEX", "AND",
  "JOIN", "EXIT", "HELP", "TXN_BEGIN", "TXN_COMMIT", "TXN_ABORT",
  "TXN_ROLLBACK", "ORDER_BY", "GROUP_BY", "ENABLE_NESTLOOP",
  "ENABLE_SORTMERGE", "LEQ", "NEQ", "GEQ", "IN", "T_EOF", "IDENTIFIER",
  "VALUE_STRING", "VALUE_INT", "VALUE_FLOAT", "VALUE_BOOL", "';'", "'='",
  "'('", "')'", "','", "'.'", "'*'", "'<'", "'>'", "'+'", "'-'", "$accept",
  "start", "stmt", "txnStmt", "dbStmt", "setStmt", "ddl", "dml",
  "fieldList", "colNameList", "field", "type", "valueList", "value",
  "condition", "optWhereClause", "whereClause", "col", "colList", "op",
  "expr", "setClauses", "setClause", "selector", "tab", "tableList",
  "joins_clause", "opt_order_clause", "order_clause", "order_clauses",
  "opt_asc_desc", "opt_limit", "opt_group_clause", "group_clause",
  "group_clauses", "opt_having_conds", "having_conds", "set_knob_type",
  "tbName", "colName", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-166)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-133)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     150,    37,     0,    67,   -24,    28,    32,    15,   -24,    88,
     -11,  -166,  -166,  -166,  -166,  -166,  -166,  -166,    50,    -2,
    -166,  -166,  -166,  -166,  -166,  -166,    47,   -24,   -24,   -24,
     -24,  -166,  -166,   -24,   -24,   -11,    40,  -166,  -166,    21,
      23,    33,    43,    46,    72,    76,  -166,  -166,    85,   138,
      98,   141,  -166,  -166,   -24,   109,   113,  -166,   115,   167,
     149,   171,   125,   126,   131,   -32,   131,   131,   131,    -6,
      -9,   125,   125,  -166,   125,   125,   125,   127,    -6,  -166,
      -9,  -166,   -29,  -166,    53,  -166,   122,   135,   137,   142,
     139,   143,   147,   148,   151,   152,   153,  -166,   176,   179,
    -166,  -166,    13,   -24,    54,   195,  -166,    80,  -166,    90,
      83,  -166,    97,    61,  -166,   182,    60,    13,   125,  -166,
      74,   160,   161,   125,   200,   201,   125,   202,   125,   203,
     125,   205,   125,   213,  -166,  -166,    -9,     6,  -166,    52,
     -24,  -166,   125,  -166,   125,  -166,   174,  -166,  -166,  -166,
     125,  -166,  -166,  -166,  -166,  -166,   104,  -166,    -6,  -166,
    -166,  -166,  -166,  -166,  -166,  -166,   212,     6,  -166,  -166,
     100,    61,    61,   175,   125,   125,   177,   125,   178,   125,
     180,   125,   181,   125,  -166,   222,   225,   220,   228,   -24,
      -6,   219,  -166,  -166,  -166,   191,  -166,  -166,    61,  -166,
     197,  -166,  -166,  -166,   220,   228,    61,    61,  -166,  -166,
     226,  -166,  -166,   227,  -166,   235,  -166,   241,  -166,   242,
    -166,    -6,    -6,   192,  -166,    -6,   237,   244,  -166,    -6,
     210,  -166,   214,   110,  -166,   237,  -166,  -166,   125,   125,
     125,   125,   125,    92,  -166,   211,  -166,  -166,   215,  -166,
    -166,   238,  -166,    -6,  -166,  -166,  -166,  -166,  -166,  -166,
    -166,  -166,  -166,  -166,  -166,  -166,  -166,    -6,    -6,    -6,
    -166,  -166,  -166,  -166
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     3,    11,    12,    13,    14,     5,     0,     0,
       9,     6,    10,     7,     8,    15,     0,     0,     0,     0,
       0,   132,    19,     0,     0,     0,     0,   130,   131,     0,
       0,     0,     0,     0,     0,   133,    97,    79,    98,     0,
       0,    56,     1,     2,     0,     0,     0,    18,     0,     0,
      49,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    22,     0,     0,     0,     0,     0,    24,
       0,   133,    49,    90,     0,    16,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    80,     0,     0,
     110,   105,    49,     0,    99,    55,    54,     0,    32,     0,
       0,    34,     0,     0,    51,    50,     0,    49,     0,    25,
       0,     0,     0,     0,    70,    58,     0,    76,     0,    72,
       0,    74,     0,    78,   108,   109,     0,   112,   107,     0,
       0,   100,     0,    17,     0,    37,     0,    39,    36,    20,
       0,    21,    44,    42,    43,    45,     0,    40,     0,    85,
      84,    86,    87,    81,    82,    83,     0,   112,    91,    96,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   106,     0,     0,   120,   126,     0,
       0,     0,   101,    53,    33,     0,    35,    23,     0,    52,
       0,    88,    89,    46,   120,   126,     0,     0,    93,    95,
      60,    69,    57,    66,    75,    62,    71,    64,    73,    68,
      77,     0,     0,     0,    28,     0,    26,     0,   102,     0,
       0,    41,     0,     0,    31,    29,    92,    94,     0,     0,
       0,     0,     0,   118,   114,   111,   123,   124,   121,   119,
     128,   127,    27,     0,   104,    38,    47,    48,    30,    59,
      65,    61,    63,    67,   117,   116,   113,     0,     0,     0,
     103,   115,   125,   129
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -166,  -166,  -166,  -166,  -166,  -166,  -166,    78,  -166,   204,
     140,  -166,    81,  -115,  -154,   -63,  -166,   -10,  -166,  -166,
    -166,  -166,   164,   248,   -55,   206,  -166,  -165,    18,  -166,
    -166,    84,   120,    24,  -166,    86,  -166,  -166,    -1,    22
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    18,    19,    20,    21,    22,    23,    24,   107,   110,
     108,   148,   156,   157,   114,    79,   115,   116,    48,   166,
     203,    82,    83,    49,   101,   102,   103,   187,   244,   245,
     266,   224,   188,   247,   248,   226,   251,    39,    50,    51
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      47,    78,   204,    32,   199,   169,    27,    36,    40,    41,
      42,    43,    44,    40,    41,    42,    43,    44,    98,   119,
      99,   185,   186,    45,  -122,    47,    55,    56,    57,    58,
     100,    31,    59,    60,    88,   118,   228,    28,    33,   137,
      98,    25,    99,    78,    45,    34,    31,   138,    35,    45,
      52,   201,   100,    73,   167,    46,   208,   209,    53,    97,
      54,   252,   138,    86,    89,    91,    93,    95,    31,   104,
     258,   250,    62,    29,    26,   254,   189,   136,   140,   104,
     190,   184,    63,   231,    84,    64,    87,    90,    92,    94,
      96,   236,   237,   105,   106,    65,   109,   111,   111,   270,
     264,   104,   139,   141,    30,    66,   265,    31,    67,    31,
     159,   160,   161,   162,   120,   273,   104,   152,   153,   154,
     155,   163,   121,   122,   145,   146,   147,   164,   165,    81,
     152,   153,   154,   155,    68,   104,    37,    38,   191,   192,
      84,  -132,   170,   143,   144,   173,   149,   150,   176,    69,
     178,    70,   180,     1,   182,     2,   202,     3,     4,     5,
     151,   150,     6,    71,   193,    72,   109,   197,   198,   206,
     207,    74,   196,   257,   198,    75,     7,    76,    77,    78,
      81,     8,     9,    10,    80,    85,    45,   123,   227,   113,
      11,    12,    13,    14,    15,    16,   211,   212,   124,   214,
     125,   216,   127,   218,    17,   220,     5,   126,   128,     6,
     129,   243,   246,   130,   131,   134,   133,   132,   135,   142,
     158,   171,   172,     7,   174,   175,   177,   179,     8,   181,
      10,    40,    41,    42,    43,    44,   195,   183,   210,   221,
     213,   215,   222,   217,   219,   223,   225,   229,   230,   249,
     238,   239,   185,   152,   153,   154,   155,   243,   246,   240,
     259,   260,   261,   262,   263,   241,   242,    45,   152,   153,
     154,   155,   253,   255,   200,   267,   269,   256,   232,   268,
     112,   233,   168,    61,   194,   271,   117,   205,   234,     0,
       0,   235,   272
};

static const yytype_int16 yycheck[] =
{
      10,    30,   167,     4,   158,   120,     6,     8,    19,    20,
      21,    22,    23,    19,    20,    21,    22,    23,    27,    82,
      29,    15,    16,    55,    18,    35,    27,    28,    29,    30,
      39,    55,    33,    34,    66,    64,   190,    37,    10,   102,
      27,     4,    29,    30,    55,    13,    55,   102,    33,    55,
       0,   166,    39,    54,   117,    66,   171,   172,    60,    69,
      13,   226,   117,    64,    65,    66,    67,    68,    55,    70,
     235,   225,    32,     6,    37,   229,    24,    64,    24,    80,
      28,   136,    61,   198,    62,    62,    64,    65,    66,    67,
      68,   206,   207,    71,    72,    62,    74,    75,    76,   253,
       8,   102,   103,   104,    37,    62,    14,    55,    62,    55,
      50,    51,    52,    53,    61,   269,   117,    56,    57,    58,
      59,    61,    69,    70,    34,    35,    36,    67,    68,    55,
      56,    57,    58,    59,    62,   136,    48,    49,   139,   140,
     118,    65,   120,    63,    64,   123,    63,    64,   126,    64,
     128,    13,   130,     3,   132,     5,   166,     7,     8,     9,
      63,    64,    12,    65,   142,    24,   144,    63,    64,    69,
      70,    62,   150,    63,    64,    62,    26,    62,    11,    30,
      55,    31,    32,    33,    13,    59,    55,    65,   189,    62,
      40,    41,    42,    43,    44,    45,   174,   175,    63,   177,
      63,   179,    63,   181,    54,   183,     9,    65,    65,    12,
      63,   221,   222,    65,    63,    39,    63,    65,    39,    24,
      38,    61,    61,    26,    24,    24,    24,    24,    31,    24,
      33,    19,    20,    21,    22,    23,    62,    24,    63,    17,
      63,    63,    17,    63,    63,    25,    18,    28,    57,    57,
      24,    24,    15,    56,    57,    58,    59,   267,   268,    24,
     238,   239,   240,   241,   242,    24,    24,    55,    56,    57,
      58,    59,    28,    63,    62,    64,    38,    63,   200,    64,
      76,   200,   118,    35,   144,   267,    80,   167,   204,    -1,
      -1,   205,   268
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     5,     7,     8,     9,    12,    26,    31,    32,
      33,    40,    41,    42,    43,    44,    45,    54,    72,    73,
      74,    75,    76,    77,    78,     4,    37,     6,    37,     6,
      37,    55,   109,    10,    13,    33,   109,    48,    49,   108,
      19,    20,    21,    22,    23,    55,    66,    88,    89,    94,
     109,   110,     0,    60,    13,   109,   109,   109,   109,   109,
     109,    94,    32,    61,    62,    62,    62,    62,    62,    64,
      13,    65,    24,   109,    62,    62,    62,    11,    30,    86,
      13,    55,    92,    93,   110,    59,   109,   110,    66,   109,
     110,   109,   110,   109,   110,   109,   110,    88,    27,    29,
      39,    95,    96,    97,   109,   110,   110,    79,    81,   110,
      80,   110,    80,    62,    85,    87,    88,    96,    64,    86,
      61,    69,    70,    65,    63,    63,    65,    63,    65,    63,
      65,    63,    65,    63,    39,    39,    64,    86,    95,   109,
      24,   109,    24,    63,    64,    34,    35,    36,    82,    63,
      64,    63,    56,    57,    58,    59,    83,    84,    38,    50,
      51,    52,    53,    61,    67,    68,    90,    86,    93,    84,
     110,    61,    61,   110,    24,    24,   110,    24,   110,    24,
     110,    24,   110,    24,    95,    15,    16,    98,   103,    24,
      28,   109,   109,   110,    81,    62,   110,    63,    64,    85,
      62,    84,    88,    91,    98,   103,    69,    70,    84,    84,
      63,   110,   110,    63,   110,    63,   110,    63,   110,    63,
     110,    17,    17,    25,   102,    18,   106,   109,    85,    28,
      57,    84,    78,    83,   102,   106,    84,    84,    24,    24,
      24,    24,    24,    88,    99,   100,    88,   104,   105,    57,
      85,   107,    98,    28,    85,    63,    63,    63,    98,   110,
     110,   110,   110,   110,     8,    14,   101,    64,    64,    38,
      85,    99,   104,    85
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    71,    72,    72,    72,    72,    73,    73,    73,    73,
      73,    74,    74,    74,    74,    75,    76,    77,    77,    77,
      77,    77,    77,    78,    78,    78,    78,    78,    78,    78,
      78,    78,    79,    79,    80,    80,    81,    82,    82,    82,
      83,    83,    84,    84,    84,    84,    85,    85,    85,    86,
      86,    87,    87,    88,    88,    88,    88,    88,    88,    88,
      88,    88,    88,    88,    88,    88,    88,    88,    88,    88,
      88,    88,    88,    88,    88,    88,    88,    88,    88,    89,
      89,    90,    90,    90,    90,    90,    90,    90,    91,    91,
      92,    92,    93,    93,    93,    93,    93,    94,    94,    95,
      95,    95,    95,    95,    95,    96,    96,    96,    97,    97,
      97,    98,    98,    99,   100,   100,   101,   101,   101,   102,
     102,   103,   103,   104,   105,   105,   106,   106,   107,   107,
     108,   108,   109,   110
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     2,     4,     6,     3,     2,
       6,     6,     4,     7,     4,     5,     7,     8,     7,     8,
       9,     8,     1,     3,     1,     3,     2,     1,     4,     1,
       1,     3,     1,     1,     1,     1,     3,     5,     5,     0,
       2,     1,     3,     5,     3,     3,     1,     6,     4,     8,
       6,     8,     6,     8,     6,     8,     6,     8,     6,     6,
       4,     6,     4,     6,     4,     6,     4,     6,     4,     1,
       3,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     3,     5,     4,     5,     4,     3,     1,     1,     1,
       2,     3,     4,     6,     5,     1,     3,     2,     2,     2,
       1,     3,     0,     2,     1,     3,     1,     1,     0,     2,
       0,     3,     0,     1,     1,     3,     0,     2,     1,     3,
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
        yyerror (&yylloc, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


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


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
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


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}






/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
/* Lookahead token kind.  */
int yychar;


/* The semantic value of the lookahead symbol.  */
/* Default value used for initialization, for pacifying older GCCs
   or non-GCC compilers.  */
YY_INITIAL_VALUE (static YYSTYPE yyval_default;)
YYSTYPE yylval YY_INITIAL_VALUE (= yyval_default);

/* Location data for the lookahead symbol.  */
static YYLTYPE yyloc_default
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
YYLTYPE yylloc = yyloc_default;

    /* Number of syntax errors so far.  */
    int yynerrs = 0;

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

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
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
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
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
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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
      yychar = yylex (&yylval, &yylloc);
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
      yyerror_range[1] = yylloc;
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
  *++yylsp = yylloc;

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

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* start: stmt ';'  */
#line 66 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        parse_tree = (yyvsp[-1].sv_node);
        YYACCEPT;
    }
#line 1773 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 3: /* start: HELP  */
#line 71 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        parse_tree = std::make_shared<Help>();
        YYACCEPT;
    }
#line 1782 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 4: /* start: EXIT  */
#line 76 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        parse_tree = nullptr;
        YYACCEPT;
    }
#line 1791 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 5: /* start: T_EOF  */
#line 81 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        parse_tree = nullptr;
        YYACCEPT;
    }
#line 1800 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 11: /* txnStmt: TXN_BEGIN  */
#line 97 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnBegin>();
    }
#line 1808 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 12: /* txnStmt: TXN_COMMIT  */
#line 101 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnCommit>();
    }
#line 1816 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 13: /* txnStmt: TXN_ABORT  */
#line 105 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnAbort>();
    }
#line 1824 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 14: /* txnStmt: TXN_ROLLBACK  */
#line 109 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnRollback>();
    }
#line 1832 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 15: /* dbStmt: SHOW TABLES  */
#line 116 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ShowTables>();
    }
#line 1840 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 16: /* setStmt: SET set_knob_type '=' VALUE_BOOL  */
#line 123 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SetStmt>((yyvsp[-2].sv_setKnobType), (yyvsp[0].sv_bool));
    }
#line 1848 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 17: /* ddl: CREATE TABLE tbName '(' fieldList ')'  */
#line 130 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateTable>((yyvsp[-3].sv_str), (yyvsp[-1].sv_fields));
    }
#line 1856 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 18: /* ddl: DROP TABLE tbName  */
#line 134 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DropTable>((yyvsp[0].sv_str));
    }
#line 1864 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 19: /* ddl: DESC tbName  */
#line 138 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DescTable>((yyvsp[0].sv_str));
    }
#line 1872 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 20: /* ddl: CREATE INDEX tbName '(' colNameList ')'  */
#line 142 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateIndex>((yyvsp[-3].sv_str), (yyvsp[-1].sv_strs));
    }
#line 1880 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 21: /* ddl: DROP INDEX tbName '(' colNameList ')'  */
#line 146 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DropIndex>((yyvsp[-3].sv_str), (yyvsp[-1].sv_strs));
    }
#line 1888 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 22: /* ddl: SHOW INDEX FROM tbName  */
#line 150 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ShowIndex>((yyvsp[0].sv_str));
    }
#line 1896 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 23: /* dml: INSERT INTO tbName VALUES '(' valueList ')'  */
#line 157 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<InsertStmt>((yyvsp[-4].sv_str), (yyvsp[-1].sv_vals));
    }
#line 1904 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 24: /* dml: DELETE FROM tbName optWhereClause  */
#line 161 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DeleteStmt>((yyvsp[-1].sv_str), (yyvsp[0].sv_conds));
    }
#line 1912 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 25: /* dml: UPDATE tbName SET setClauses optWhereClause  */
#line 165 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<UpdateStmt>((yyvsp[-3].sv_str), (yyvsp[-1].sv_set_clauses), (yyvsp[0].sv_conds));
    }
#line 1920 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 26: /* dml: SELECT selector FROM tableList optWhereClause opt_group_clause opt_having_conds  */
#line 169 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-5].sv_cols), (yyvsp[-3].sv_tab_joins), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_groupbys), (yyvsp[0].sv_having_conds));
    }
#line 1928 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 27: /* dml: SELECT selector FROM tableList optWhereClause opt_group_clause opt_having_conds opt_order_clause  */
#line 173 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-6].sv_cols), (yyvsp[-4].sv_tab_joins), (yyvsp[-3].sv_conds), (yyvsp[-2].sv_groupbys), (yyvsp[-1].sv_having_conds), (yyvsp[0].sv_orderbys));
    }
#line 1936 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 28: /* dml: SELECT selector FROM tableList optWhereClause opt_order_clause opt_limit  */
#line 177 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-5].sv_cols), (yyvsp[-3].sv_tab_joins), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_orderbys), (yyvsp[0].sv_limit));
    }
#line 1944 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 29: /* dml: EXPLAIN SELECT selector FROM tableList optWhereClause opt_group_clause opt_having_conds  */
#line 181 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-5].sv_cols), (yyvsp[-3].sv_tab_joins), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_groupbys), (yyvsp[0].sv_having_conds));
    }
#line 1952 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 30: /* dml: EXPLAIN SELECT selector FROM tableList optWhereClause opt_group_clause opt_having_conds opt_order_clause  */
#line 185 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-6].sv_cols), (yyvsp[-4].sv_tab_joins), (yyvsp[-3].sv_conds), (yyvsp[-2].sv_groupbys), (yyvsp[-1].sv_having_conds), (yyvsp[0].sv_orderbys));
    }
#line 1960 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 31: /* dml: EXPLAIN SELECT selector FROM tableList optWhereClause opt_order_clause opt_limit  */
#line 189 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-5].sv_cols), (yyvsp[-3].sv_tab_joins), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_orderbys), (yyvsp[0].sv_limit));
    }
#line 1968 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 32: /* fieldList: field  */
#line 196 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_fields) = std::vector<std::shared_ptr<Field>>{(yyvsp[0].sv_field)};
    }
#line 1976 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 33: /* fieldList: fieldList ',' field  */
#line 200 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_fields).push_back((yyvsp[0].sv_field));
    }
#line 1984 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 34: /* colNameList: colName  */
#line 207 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_strs) = std::vector<std::string>{(yyvsp[0].sv_str)};
    }
#line 1992 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 35: /* colNameList: colNameList ',' colName  */
#line 211 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_strs).push_back((yyvsp[0].sv_str));
    }
#line 2000 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 36: /* field: colName type  */
#line 218 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_field) = std::make_shared<ColDef>((yyvsp[-1].sv_str), (yyvsp[0].sv_type_len));
    }
#line 2008 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 37: /* type: INT  */
#line 225 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(SV_TYPE_INT, sizeof(int));
    }
#line 2016 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 38: /* type: CHAR '(' VALUE_INT ')'  */
#line 229 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(SV_TYPE_STRING, (yyvsp[-1].sv_int));
    }
#line 2024 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 39: /* type: FLOAT  */
#line 233 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(SV_TYPE_FLOAT, sizeof(float));
    }
#line 2032 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 40: /* valueList: value  */
#line 240 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_vals) = std::vector<std::shared_ptr<Value>>{(yyvsp[0].sv_val)};
    }
#line 2040 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 41: /* valueList: valueList ',' value  */
#line 244 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_vals).push_back((yyvsp[0].sv_val));
    }
#line 2048 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 42: /* value: VALUE_INT  */
#line 251 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<IntLit>((yyvsp[0].sv_int));
    }
#line 2056 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 43: /* value: VALUE_FLOAT  */
#line 255 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<FloatLit>((yyvsp[0].sv_float));
    }
#line 2064 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 44: /* value: VALUE_STRING  */
#line 259 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<StringLit>((yyvsp[0].sv_str));
    }
#line 2072 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 45: /* value: VALUE_BOOL  */
#line 263 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<BoolLit>((yyvsp[0].sv_bool));
    }
#line 2080 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 46: /* condition: col op expr  */
#line 270 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-2].sv_col), (yyvsp[-1].sv_comp_op), (yyvsp[0].sv_expr));
    }
#line 2088 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 47: /* condition: col op '(' dml ')'  */
#line 274 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), (yyvsp[-3].sv_comp_op), (yyvsp[-1].sv_node));
    }
#line 2096 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 48: /* condition: col op '(' valueList ')'  */
#line 278 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), (yyvsp[-3].sv_comp_op), (yyvsp[-1].sv_vals));
    }
#line 2104 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 49: /* optWhereClause: %empty  */
#line 284 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2110 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 50: /* optWhereClause: WHERE whereClause  */
#line 286 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_conds) = (yyvsp[0].sv_conds);
    }
#line 2118 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 51: /* whereClause: condition  */
#line 293 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2126 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 52: /* whereClause: whereClause AND condition  */
#line 297 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2134 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 53: /* col: tbName '.' colName AS colName  */
#line 304 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-4].sv_str), (yyvsp[-2].sv_str), (yyvsp[0].sv_str));
    }
#line 2142 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 54: /* col: colName AS colName  */
#line 308 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-2].sv_str), (yyvsp[0].sv_str));
    }
#line 2150 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 55: /* col: tbName '.' colName  */
#line 312 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-2].sv_str), (yyvsp[0].sv_str));
    }
#line 2158 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 56: /* col: colName  */
#line 316 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[0].sv_str));
    }
#line 2166 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 57: /* col: COUNT '(' '*' ')' AS colName  */
#line 320 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", "*", (yyvsp[0].sv_str), "COUNT");
    }
#line 2174 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 58: /* col: COUNT '(' '*' ')'  */
#line 324 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", "*", "count_row", "COUNT");
    }
#line 2182 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 59: /* col: SUM '(' tbName '.' colName ')' AS colName  */
#line 328 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "SUM");
    }
#line 2190 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 60: /* col: SUM '(' tbName '.' colName ')'  */
#line 332 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "sum_" + (yyvsp[-1].sv_str), "SUM");
    }
#line 2198 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 61: /* col: MAX '(' tbName '.' colName ')' AS colName  */
#line 336 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "MAX");
    }
#line 2206 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 62: /* col: MAX '(' tbName '.' colName ')'  */
#line 340 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "max_" + (yyvsp[-1].sv_str), "MAX");
    }
#line 2214 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 63: /* col: MIN '(' tbName '.' colName ')' AS colName  */
#line 344 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "MIN");
    }
#line 2222 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 64: /* col: MIN '(' tbName '.' colName ')'  */
#line 348 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "min_" + (yyvsp[-1].sv_str), "MIN");
    }
#line 2230 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 65: /* col: COUNT '(' tbName '.' colName ')' AS colName  */
#line 352 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "COUNT");
    }
#line 2238 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 66: /* col: COUNT '(' tbName '.' colName ')'  */
#line 356 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "count_" + (yyvsp[-1].sv_str), "COUNT");
    }
#line 2246 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 67: /* col: AVG '(' tbName '.' colName ')' AS colName  */
#line 360 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "AVG");
    }
#line 2254 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 68: /* col: AVG '(' tbName '.' colName ')'  */
#line 364 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "avg_" + (yyvsp[-1].sv_str), "AVG");
    }
#line 2262 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 69: /* col: SUM '(' colName ')' AS colName  */
#line 368 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "SUM");
    }
#line 2270 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 70: /* col: SUM '(' colName ')'  */
#line 372 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "sum_" + (yyvsp[-1].sv_str), "SUM");
    }
#line 2278 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 71: /* col: MAX '(' colName ')' AS colName  */
#line 376 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "MAX");
    }
#line 2286 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 72: /* col: MAX '(' colName ')'  */
#line 380 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "max_" + (yyvsp[-1].sv_str), "MAX");
    }
#line 2294 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 73: /* col: MIN '(' colName ')' AS colName  */
#line 384 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "MIN");
    }
#line 2302 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 74: /* col: MIN '(' colName ')'  */
#line 388 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "min_" + (yyvsp[-1].sv_str), "MIN");
    }
#line 2310 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 75: /* col: COUNT '(' colName ')' AS colName  */
#line 392 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "COUNT");
    }
#line 2318 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 76: /* col: COUNT '(' colName ')'  */
#line 396 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "count" + (yyvsp[-1].sv_str), "COUNT");
    }
#line 2326 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 77: /* col: AVG '(' colName ')' AS colName  */
#line 400 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), "AVG");
    }
#line 2334 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 78: /* col: AVG '(' colName ')'  */
#line 404 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "avg_" + (yyvsp[-1].sv_str), "AVG");
    }
#line 2342 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 79: /* colList: col  */
#line 411 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_cols) = std::vector<std::shared_ptr<Col>>{(yyvsp[0].sv_col)};
    }
#line 2350 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 80: /* colList: colList ',' col  */
#line 415 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_cols).push_back((yyvsp[0].sv_col));
    }
#line 2358 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 81: /* op: '='  */
#line 422 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_EQ;
    }
#line 2366 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 82: /* op: '<'  */
#line 426 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_LT;
    }
#line 2374 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 83: /* op: '>'  */
#line 430 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_GT;
    }
#line 2382 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 84: /* op: NEQ  */
#line 434 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_NE;
    }
#line 2390 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 85: /* op: LEQ  */
#line 438 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_LE;
    }
#line 2398 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 86: /* op: GEQ  */
#line 442 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_GE;
    }
#line 2406 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 87: /* op: IN  */
#line 446 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_IN;
    }
#line 2414 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 88: /* expr: value  */
#line 453 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::static_pointer_cast<Expr>((yyvsp[0].sv_val));
    }
#line 2422 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 89: /* expr: col  */
#line 457 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::static_pointer_cast<Expr>((yyvsp[0].sv_col));
    }
#line 2430 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 90: /* setClauses: setClause  */
#line 464 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clauses) = std::vector<std::shared_ptr<SetClause>>{(yyvsp[0].sv_set_clause)};
    }
#line 2438 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 91: /* setClauses: setClauses ',' setClause  */
#line 468 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clauses).push_back((yyvsp[0].sv_set_clause));
    }
#line 2446 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 92: /* setClause: colName '=' colName '+' value  */
#line 475 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-4].sv_str), (yyvsp[0].sv_val), SV_OP_ADD);
    }
#line 2454 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 93: /* setClause: colName '+' '=' value  */
#line 479 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-3].sv_str), (yyvsp[0].sv_val), SV_OP_ADD);
    }
#line 2462 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 94: /* setClause: colName '=' colName '-' value  */
#line 483 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-4].sv_str), (yyvsp[0].sv_val), SV_OP_SUB);
    }
#line 2470 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 95: /* setClause: colName '-' '=' value  */
#line 487 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-3].sv_str), (yyvsp[0].sv_val), SV_OP_SUB);
    }
#line 2478 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 96: /* setClause: colName '=' value  */
#line 491 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-2].sv_str), (yyvsp[0].sv_val));
    }
#line 2486 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 97: /* selector: '*'  */
#line 498 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_cols) = {};
    }
#line 2494 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 99: /* tab: tbName  */
#line 506 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_join) = std::make_shared<TAB_JOIN>((yyvsp[0].sv_str), JoinType::INNER_JOIN, "", nullptr);
    }
#line 2502 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 100: /* tab: tbName tbName  */
#line 510 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_join) = std::make_shared<TAB_JOIN>((yyvsp[-1].sv_str), JoinType::INNER_JOIN, (yyvsp[0].sv_str), nullptr);
    }
#line 2510 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 101: /* tab: tbName AS tbName  */
#line 514 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_join) = std::make_shared<TAB_JOIN>((yyvsp[-2].sv_str), JoinType::INNER_JOIN, (yyvsp[0].sv_str), nullptr);
    }
#line 2518 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 102: /* tab: joins_clause tbName ON condition  */
#line 518 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_join) = std::make_shared<TAB_JOIN>((yyvsp[-2].sv_str), (yyvsp[-3].sv_jointype), "", (yyvsp[0].sv_cond));
    }
#line 2526 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 103: /* tab: joins_clause tbName AS tbName ON condition  */
#line 522 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_join) = std::make_shared<TAB_JOIN>((yyvsp[-4].sv_str), (yyvsp[-5].sv_jointype), (yyvsp[-2].sv_str), (yyvsp[0].sv_cond));
    }
#line 2534 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 104: /* tab: joins_clause tbName tbName ON condition  */
#line 526 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_join) = std::make_shared<TAB_JOIN>((yyvsp[-3].sv_str), (yyvsp[-4].sv_jointype), (yyvsp[-2].sv_str), (yyvsp[0].sv_cond));
    }
#line 2542 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 105: /* tableList: tab  */
#line 533 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_joins) = std::vector<std::shared_ptr<TAB_JOIN>>{(yyvsp[0].sv_tab_join)};
    }
#line 2550 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 106: /* tableList: tableList ',' tab  */
#line 537 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_joins).push_back((yyvsp[0].sv_tab_join));
    }
#line 2558 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 107: /* tableList: tableList tab  */
#line 541 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_tab_joins).push_back((yyvsp[0].sv_tab_join));
    }
#line 2566 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 108: /* joins_clause: LEFT JOIN  */
#line 548 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_jointype) = JoinType::LEFT_JOIN;
    }
#line 2574 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 109: /* joins_clause: SEMI JOIN  */
#line 552 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_jointype) = JoinType::SEMI_JOIN;
    }
#line 2582 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 110: /* joins_clause: JOIN  */
#line 555 "/home/tbl/桌面/test_code/src/parser/yacc.y"
           {
        (yyval.sv_jointype) = JoinType::INNER_JOIN;
    }
#line 2590 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 111: /* opt_order_clause: ORDER BY order_clauses  */
#line 562 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    { 
        (yyval.sv_orderbys) = (yyvsp[0].sv_orderbys); 
    }
#line 2598 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 112: /* opt_order_clause: %empty  */
#line 565 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2604 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 113: /* order_clause: col opt_asc_desc  */
#line 570 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    { 
        (yyval.sv_orderby) = std::make_shared<OrderBy>((yyvsp[-1].sv_col), (yyvsp[0].sv_orderby_dir));
    }
#line 2612 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 114: /* order_clauses: order_clause  */
#line 576 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_orderbys) = std::vector<std::shared_ptr<OrderBy>>{(yyvsp[0].sv_orderby)};
    }
#line 2620 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 115: /* order_clauses: order_clauses ',' order_clause  */
#line 580 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
    	(yyval.sv_orderbys).push_back((yyvsp[0].sv_orderby));
    }
#line 2628 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 116: /* opt_asc_desc: ASC  */
#line 586 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                 { (yyval.sv_orderby_dir) = OrderBy_ASC;     }
#line 2634 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 117: /* opt_asc_desc: DESC  */
#line 587 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                 { (yyval.sv_orderby_dir) = OrderBy_DESC;    }
#line 2640 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 118: /* opt_asc_desc: %empty  */
#line 588 "/home/tbl/桌面/test_code/src/parser/yacc.y"
            { (yyval.sv_orderby_dir) = OrderBy_DEFAULT; }
#line 2646 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 119: /* opt_limit: LIMIT VALUE_INT  */
#line 593 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_limit) = (yyvsp[0].sv_int);
    }
#line 2654 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 120: /* opt_limit: %empty  */
#line 597 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_limit) = -1;
    }
#line 2662 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 121: /* opt_group_clause: GROUP BY group_clauses  */
#line 604 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_groupbys) = (yyvsp[0].sv_groupbys);
    }
#line 2670 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 122: /* opt_group_clause: %empty  */
#line 607 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2676 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 123: /* group_clause: col  */
#line 611 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_groupby) = std::make_shared<GroupBy>((yyvsp[0].sv_col));
    }
#line 2684 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 124: /* group_clauses: group_clause  */
#line 616 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_groupbys) = std::vector<std::shared_ptr<GroupBy>>{(yyvsp[0].sv_groupby)};
    }
#line 2692 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 125: /* group_clauses: group_clauses ',' group_clause  */
#line 620 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_groupbys).push_back((yyvsp[0].sv_groupby));
    }
#line 2700 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 126: /* opt_having_conds: %empty  */
#line 625 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                     { /* ignore*/ }
#line 2706 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 127: /* opt_having_conds: HAVING having_conds  */
#line 627 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_having_conds) = (yyvsp[0].sv_having_conds);
    }
#line 2714 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 128: /* having_conds: condition  */
#line 633 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_having_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2722 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 129: /* having_conds: having_conds AND condition  */
#line 637 "/home/tbl/桌面/test_code/src/parser/yacc.y"
    {
        (yyval.sv_having_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2730 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 130: /* set_knob_type: ENABLE_NESTLOOP  */
#line 643 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                    { (yyval.sv_setKnobType) = EnableNestLoop; }
#line 2736 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;

  case 131: /* set_knob_type: ENABLE_SORTMERGE  */
#line 644 "/home/tbl/桌面/test_code/src/parser/yacc.y"
                         { (yyval.sv_setKnobType) = EnableSortMerge; }
#line 2742 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"
    break;


#line 2746 "/home/tbl/桌面/test_code/src/parser/yacc.tab.cpp"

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
  *++yylsp = yyloc;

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
      {
        yypcontext_t yyctx
          = {yyssp, yytoken, &yylloc};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (&yylloc, yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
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
                      yytoken, &yylval, &yylloc);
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

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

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
  yyerror (&yylloc, YY_("memory exhausted"));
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
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 651 "/home/tbl/桌面/test_code/src/parser/yacc.y"

