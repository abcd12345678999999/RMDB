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
#line 1 "/home/tbl/桌面/All_Code/src/parser/yacc.y"

#include "ast.h"
#include "yacc.tab.h"
#include <iostream>
#include <memory>

int yylex(YYSTYPE *yylval, YYLTYPE *yylloc);

void yyerror(YYLTYPE *locp, const char* s) {
    std::cerr << "Parser Error at line " << locp->first_line << " column " << locp->first_column << ": " << s << std::endl;
}

using namespace ast;

#line 86 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"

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
  YYSYMBOL_BY = 16,                        /* BY  */
  YYSYMBOL_AS = 17,                        /* AS  */
  YYSYMBOL_HAVING = 18,                    /* HAVING  */
  YYSYMBOL_COUNT = 19,                     /* COUNT  */
  YYSYMBOL_SUM = 20,                       /* SUM  */
  YYSYMBOL_MAX = 21,                       /* MAX  */
  YYSYMBOL_MIN = 22,                       /* MIN  */
  YYSYMBOL_AVG = 23,                       /* AVG  */
  YYSYMBOL_LIMIT = 24,                     /* LIMIT  */
  YYSYMBOL_GROUP = 25,                     /* GROUP  */
  YYSYMBOL_SEMI = 26,                      /* SEMI  */
  YYSYMBOL_ON = 27,                        /* ON  */
  YYSYMBOL_WHERE = 28,                     /* WHERE  */
  YYSYMBOL_DISTINCT = 29,                  /* DISTINCT  */
  YYSYMBOL_IN = 30,                        /* IN  */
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
  YYSYMBOL_ENABLE_NESTLOOP = 47,           /* ENABLE_NESTLOOP  */
  YYSYMBOL_ENABLE_SORTMERGE = 48,          /* ENABLE_SORTMERGE  */
  YYSYMBOL_LEQ = 49,                       /* LEQ  */
  YYSYMBOL_NEQ = 50,                       /* NEQ  */
  YYSYMBOL_GEQ = 51,                       /* GEQ  */
  YYSYMBOL_T_EOF = 52,                     /* T_EOF  */
  YYSYMBOL_IDENTIFIER = 53,                /* IDENTIFIER  */
  YYSYMBOL_VALUE_STRING = 54,              /* VALUE_STRING  */
  YYSYMBOL_VALUE_INT = 55,                 /* VALUE_INT  */
  YYSYMBOL_VALUE_FLOAT = 56,               /* VALUE_FLOAT  */
  YYSYMBOL_VALUE_BOOL = 57,                /* VALUE_BOOL  */
  YYSYMBOL_EXPLAIN = 58,                   /* EXPLAIN  */
  YYSYMBOL_59_ = 59,                       /* ';'  */
  YYSYMBOL_60_ = 60,                       /* '='  */
  YYSYMBOL_61_ = 61,                       /* '('  */
  YYSYMBOL_62_ = 62,                       /* ')'  */
  YYSYMBOL_63_ = 63,                       /* ','  */
  YYSYMBOL_64_ = 64,                       /* '.'  */
  YYSYMBOL_65_ = 65,                       /* '*'  */
  YYSYMBOL_66_ = 66,                       /* '<'  */
  YYSYMBOL_67_ = 67,                       /* '>'  */
  YYSYMBOL_YYACCEPT = 68,                  /* $accept  */
  YYSYMBOL_start = 69,                     /* start  */
  YYSYMBOL_stmt = 70,                      /* stmt  */
  YYSYMBOL_txnStmt = 71,                   /* txnStmt  */
  YYSYMBOL_dbStmt = 72,                    /* dbStmt  */
  YYSYMBOL_setStmt = 73,                   /* setStmt  */
  YYSYMBOL_ddl = 74,                       /* ddl  */
  YYSYMBOL_dml = 75,                       /* dml  */
  YYSYMBOL_fieldList = 76,                 /* fieldList  */
  YYSYMBOL_colNameList = 77,               /* colNameList  */
  YYSYMBOL_field = 78,                     /* field  */
  YYSYMBOL_type = 79,                      /* type  */
  YYSYMBOL_valueList = 80,                 /* valueList  */
  YYSYMBOL_value = 81,                     /* value  */
  YYSYMBOL_condition = 82,                 /* condition  */
  YYSYMBOL_optWhereClause = 83,            /* optWhereClause  */
  YYSYMBOL_whereClause = 84,               /* whereClause  */
  YYSYMBOL_col = 85,                       /* col  */
  YYSYMBOL_colList = 86,                   /* colList  */
  YYSYMBOL_op = 87,                        /* op  */
  YYSYMBOL_expr = 88,                      /* expr  */
  YYSYMBOL_setClauses = 89,                /* setClauses  */
  YYSYMBOL_setClause = 90,                 /* setClause  */
  YYSYMBOL_selector = 91,                  /* selector  */
  YYSYMBOL_tableList = 92,                 /* tableList  */
  YYSYMBOL_opt_having_conds = 93,          /* opt_having_conds  */
  YYSYMBOL_having_cond = 94,               /* having_cond  */
  YYSYMBOL_opt_group_clauses = 95,         /* opt_group_clauses  */
  YYSYMBOL_group_clause = 96,              /* group_clause  */
  YYSYMBOL_opt_order_clause = 97,          /* opt_order_clause  */
  YYSYMBOL_order_clause = 98,              /* order_clause  */
  YYSYMBOL_opt_asc_desc = 99,              /* opt_asc_desc  */
  YYSYMBOL_set_knob_type = 100,            /* set_knob_type  */
  YYSYMBOL_opt_limit = 101,                /* opt_limit  */
  YYSYMBOL_tbName = 102,                   /* tbName  */
  YYSYMBOL_colName = 103,                  /* colName  */
  YYSYMBOL_Alias = 104                     /* Alias  */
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
#define YYFINAL  53
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   305

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  68
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  37
/* YYNRULES -- Number of rules.  */
#define YYNRULES  129
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  274

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   313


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
      61,    62,    65,     2,    63,     2,    64,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    59,
      66,    60,    67,     2,     2,     2,     2,     2,     2,     2,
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
      55,    56,    57,    58
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    60,    60,    65,    72,    77,    82,    90,    91,    92,
      93,    94,    98,   102,   106,   110,   117,   124,   131,   135,
     139,   143,   147,   151,   158,   162,   166,   170,   185,   203,
     207,   214,   218,   225,   232,   236,   240,   247,   251,   258,
     262,   266,   270,   277,   285,   290,   297,   298,   305,   309,
     316,   320,   324,   328,   333,   337,   341,   345,   349,   353,
     358,   362,   366,   370,   375,   379,   383,   387,   392,   396,
     400,   404,   409,   413,   417,   421,   429,   433,   440,   444,
     448,   452,   456,   460,   467,   471,   475,   483,   487,   494,
     501,   505,   509,   513,   517,   522,   526,   530,   535,   539,
     543,   548,   552,   556,   561,   565,   569,   576,   581,   586,
     590,   597,   602,   607,   611,   615,   619,   624,   631,   636,
     644,   645,   646,   650,   651,   655,   660,   665,   667,   669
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
  "FROM", "ASC", "ORDER", "BY", "AS", "HAVING", "COUNT", "SUM", "MAX",
  "MIN", "AVG", "LIMIT", "GROUP", "SEMI", "ON", "WHERE", "DISTINCT", "IN",
  "UPDATE", "SET", "SELECT", "INT", "CHAR", "FLOAT", "INDEX", "AND",
  "JOIN", "EXIT", "HELP", "TXN_BEGIN", "TXN_COMMIT", "TXN_ABORT",
  "TXN_ROLLBACK", "ORDER_BY", "ENABLE_NESTLOOP", "ENABLE_SORTMERGE", "LEQ",
  "NEQ", "GEQ", "T_EOF", "IDENTIFIER", "VALUE_STRING", "VALUE_INT",
  "VALUE_FLOAT", "VALUE_BOOL", "EXPLAIN", "';'", "'='", "'('", "')'",
  "','", "'.'", "'*'", "'<'", "'>'", "$accept", "start", "stmt", "txnStmt",
  "dbStmt", "setStmt", "ddl", "dml", "fieldList", "colNameList", "field",
  "type", "valueList", "value", "condition", "optWhereClause",
  "whereClause", "col", "colList", "op", "expr", "setClauses", "setClause",
  "selector", "tableList", "opt_having_conds", "having_cond",
  "opt_group_clauses", "group_clause", "opt_order_clause", "order_clause",
  "opt_asc_desc", "set_knob_type", "opt_limit", "tbName", "colName",
  "Alias", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-158)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-128)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     216,    15,    31,    75,   -41,     5,    10,   -41,    48,   -12,
    -158,  -158,  -158,  -158,  -158,  -158,  -158,    13,    42,   -28,
    -158,  -158,  -158,  -158,  -158,  -158,    79,   -41,   -41,   -41,
     -41,  -158,  -158,   -41,   -41,    56,  -158,  -158,    57,    76,
      91,   103,   108,   109,    88,    39,  -158,  -158,   112,   126,
     107,   168,   127,  -158,  -158,   -41,   115,   128,  -158,   129,
     176,   160,   138,   135,    18,   141,   141,   141,   141,   182,
     159,   -41,   138,   143,  -158,  -158,   138,   138,   138,   137,
     159,  -158,  -158,   -24,  -158,   140,  -158,   142,   144,   145,
     146,   147,   149,   152,   151,   155,   154,   158,   -41,  -158,
      12,    19,   189,  -158,  -158,    43,  -158,    80,    58,  -158,
      66,    44,  -158,   173,   117,   138,  -158,    44,   209,   138,
     210,   138,   212,   138,   213,   138,   214,   138,   215,    12,
     194,   -41,   -41,   218,   143,  -158,   143,  -158,   138,  -158,
     174,  -158,  -158,  -158,   138,  -158,  -158,  -158,  -158,  -158,
      86,  -158,   159,   178,  -158,  -158,  -158,  -158,  -158,  -158,
     104,  -158,  -158,   143,   172,   143,   175,   143,   188,   143,
     190,   143,   191,   143,   218,   -41,     7,    26,   235,   236,
    -158,  -158,  -158,   200,  -158,  -158,    44,  -158,   233,    13,
    -158,  -158,  -158,  -158,   246,  -158,   250,  -158,   252,  -158,
     253,  -158,   254,  -158,   236,    60,   143,   159,   245,   143,
    -158,   159,   159,   258,   217,  -158,   219,   100,   220,   143,
     143,   143,   143,   143,   258,   143,   159,   256,   257,   173,
     159,  -158,  -158,   222,  -158,   242,   270,   267,  -158,  -158,
    -158,  -158,  -158,  -158,  -158,  -158,  -158,   267,   265,   173,
     159,   159,   173,   159,   159,   159,   238,  -158,  -158,   159,
     173,   173,  -158,  -158,    77,   231,  -158,   173,  -158,  -158,
    -158,   159,    77,  -158
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       5,     4,    12,    13,    14,    15,     6,     0,     0,     0,
      10,     7,    11,     8,     9,    16,     0,     0,     0,     0,
       0,   127,    20,     0,     0,     0,   123,   124,     0,     0,
       0,     0,     0,     0,     0,   128,    90,    76,    91,     0,
       0,    51,     0,     1,     2,     0,     0,     0,    19,     0,
       0,    46,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,    23,     0,     0,     0,     0,
       0,    25,   128,    46,    87,     0,    17,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    77,
      46,    92,    50,   129,    53,     0,    29,     0,     0,    31,
       0,     0,    48,    47,     0,     0,    26,     0,    54,     0,
      56,     0,    60,     0,    64,     0,    68,     0,    72,    46,
       0,     0,     0,   112,     0,    94,     0,    18,     0,    34,
       0,    36,    33,    21,     0,    22,    41,    39,    40,    42,
       0,    37,     0,     0,    82,    81,    83,    78,    79,    80,
       0,    88,    89,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   112,     0,    98,    95,     0,   108,
      93,    52,    30,     0,    32,    24,     0,    49,     0,     0,
      84,    85,    43,    55,    58,    57,    62,    61,    66,    65,
      70,    69,    74,    73,   108,     0,     0,     0,   100,     0,
      97,   115,     0,   117,     0,    38,     0,     0,     0,     0,
       0,     0,     0,     0,   117,     0,     0,     0,    99,   101,
       0,    96,   113,   111,   109,   107,     0,   126,    35,    44,
      45,    86,    59,    63,    67,    71,    75,   126,     0,   104,
       0,     0,   103,     0,     0,     0,     0,    27,    28,     0,
     106,   102,   114,   110,   122,   116,   125,   105,   121,   120,
     118,     0,   122,   119
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -158,  -158,   -16,  -158,  -158,  -158,  -158,  -158,  -158,   221,
     157,  -158,   110,  -112,  -150,   -70,  -157,    -9,  -158,  -158,
    -158,  -158,   181,   259,   199,    96,  -158,   130,  -158,    81,
    -158,    29,  -158,    55,    -1,    78,   -87
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    18,    19,    20,    21,    22,    23,    24,   105,   108,
     106,   142,   150,   151,   112,    81,   113,   114,    48,   160,
     192,    83,    84,    49,   100,   213,   235,   179,   233,   237,
     265,   270,    38,   257,    50,    51,   104
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      47,    52,   187,    32,    80,   162,    35,    39,    40,    41,
      42,    43,    31,   116,   135,    33,     1,    44,     2,    25,
       3,     4,     5,    34,   206,     6,    56,    57,    58,    59,
     133,    54,    60,    61,   207,    47,   134,    27,   130,   115,
      80,    45,    53,   209,     7,     8,     9,   180,   190,   181,
     229,   131,    26,    46,    75,    12,    13,    14,    15,   174,
     103,    99,   234,    88,    90,    92,    94,    96,    28,   249,
     101,    45,   103,   252,   215,   132,   193,   225,   195,   103,
     197,    29,   199,    87,   201,   268,   203,   226,    62,   208,
     210,   269,    55,   260,   261,    36,    37,   101,   146,   147,
     148,   149,   267,  -127,   263,   137,   138,    39,    40,    41,
      42,    43,    30,   103,   139,   140,   141,    63,   227,   228,
     143,   144,   231,    39,    40,    41,    42,    43,   145,   144,
     176,   177,   242,   243,   244,   245,   246,    64,   248,    71,
      85,    45,    89,    91,    93,    95,    97,   153,   185,   186,
     102,   191,    65,    46,   107,   109,   109,    45,   146,   147,
     148,   149,   240,   186,    66,   189,   154,   155,   156,    67,
      68,    72,   216,   218,   205,    70,    76,   157,    39,    40,
      41,    42,    43,   158,   159,    73,    74,    79,    80,    77,
      78,    82,    86,    85,    45,    98,   103,   164,   111,   166,
     117,   168,   232,   170,   118,   172,   136,   120,   119,   122,
     121,   152,    45,   123,   124,   125,   107,   126,   127,     1,
     128,     2,   184,     3,     4,     5,   163,   165,     6,   167,
     169,   171,   173,   175,   194,   183,     1,   196,     2,   188,
       3,     4,     5,   178,   262,     6,   264,     7,     8,     9,
     198,   211,   200,   202,   212,   214,    10,    11,    12,    13,
      14,    15,   272,   219,     7,     8,     9,   220,    16,   221,
     222,   223,   230,   236,    17,    12,    13,    14,    15,   238,
     254,   239,   241,   250,   251,   253,   255,   146,   147,   148,
     149,   256,   259,   266,   271,   182,   161,   129,   217,   110,
     224,   273,   258,    69,   204,   247
};

static const yytype_int16 yycheck[] =
{
       9,    17,   152,     4,    28,   117,     7,    19,    20,    21,
      22,    23,    53,    83,   101,    10,     3,    29,     5,     4,
       7,     8,     9,    13,    17,    12,    27,    28,    29,    30,
     100,    59,    33,    34,    27,    44,    17,     6,    26,    63,
      28,    53,     0,    17,    31,    32,    33,   134,   160,   136,
     207,    39,    37,    65,    55,    42,    43,    44,    45,   129,
      53,    70,   212,    64,    65,    66,    67,    68,    37,   226,
      71,    53,    53,   230,   186,    63,   163,    17,   165,    53,
     167,     6,   169,    65,   171,     8,   173,    27,    32,   176,
     177,    14,    13,   250,   251,    47,    48,    98,    54,    55,
      56,    57,   259,    64,   254,    62,    63,    19,    20,    21,
      22,    23,    37,    53,    34,    35,    36,    60,   205,   206,
      62,    63,   209,    19,    20,    21,    22,    23,    62,    63,
     131,   132,   219,   220,   221,   222,   223,    61,   225,    13,
      62,    53,    64,    65,    66,    67,    68,    30,    62,    63,
      72,   160,    61,    65,    76,    77,    78,    53,    54,    55,
      56,    57,    62,    63,    61,    61,    49,    50,    51,    61,
      61,    64,   188,   189,   175,    63,    61,    60,    19,    20,
      21,    22,    23,    66,    67,    17,    59,    11,    28,    61,
      61,    53,    57,   115,    53,    13,    53,   119,    61,   121,
      60,   123,   211,   125,    62,   127,    17,    62,    64,    62,
      64,    38,    53,    64,    62,    64,   138,    62,    64,     3,
      62,     5,   144,     7,     8,     9,    17,    17,    12,    17,
      17,    17,    17,    39,    62,    61,     3,    62,     5,    61,
       7,     8,     9,    25,   253,    12,   255,    31,    32,    33,
      62,    16,    62,    62,    18,    55,    40,    41,    42,    43,
      44,    45,   271,    17,    31,    32,    33,    17,    52,    17,
      17,    17,    27,    15,    58,    42,    43,    44,    45,    62,
      38,    62,    62,    27,    27,    63,    16,    54,    55,    56,
      57,    24,    27,    55,    63,   138,   115,    98,   188,    78,
     204,   272,   247,    44,   174,   224
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     5,     7,     8,     9,    12,    31,    32,    33,
      40,    41,    42,    43,    44,    45,    52,    58,    69,    70,
      71,    72,    73,    74,    75,     4,    37,     6,    37,     6,
      37,    53,   102,    10,    13,   102,    47,    48,   100,    19,
      20,    21,    22,    23,    29,    53,    65,    85,    86,    91,
     102,   103,    70,     0,    59,    13,   102,   102,   102,   102,
     102,   102,    32,    60,    61,    61,    61,    61,    61,    91,
      63,    13,    64,    17,    59,   102,    61,    61,    61,    11,
      28,    83,    53,    89,    90,   103,    57,    65,   102,   103,
     102,   103,   102,   103,   102,   103,   102,   103,    13,    85,
      92,   102,   103,    53,   104,    76,    78,   103,    77,   103,
      77,    61,    82,    84,    85,    63,    83,    60,    62,    64,
      62,    64,    62,    64,    62,    64,    62,    64,    62,    92,
      26,    39,    63,    83,    17,   104,    17,    62,    63,    34,
      35,    36,    79,    62,    63,    62,    54,    55,    56,    57,
      80,    81,    38,    30,    49,    50,    51,    60,    66,    67,
      87,    90,    81,    17,   103,    17,   103,    17,   103,    17,
     103,    17,   103,    17,    83,    39,   102,   102,    25,    95,
     104,   104,    78,    61,   103,    62,    63,    82,    61,    61,
      81,    85,    88,   104,    62,   104,    62,   104,    62,   104,
      62,   104,    62,   104,    95,   102,    17,    27,   104,    17,
     104,    16,    18,    93,    55,    81,    70,    80,    70,    17,
      17,    17,    17,    17,    93,    17,    27,   104,   104,    84,
      27,   104,    85,    96,    82,    94,    15,    97,    62,    62,
      62,    62,   104,   104,   104,   104,   104,    97,   104,    84,
      27,    27,    84,    63,    38,    16,    24,   101,   101,    27,
      84,    84,    85,    82,    85,    98,    55,    84,     8,    14,
      99,    63,    85,    99
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    68,    69,    69,    69,    69,    69,    70,    70,    70,
      70,    70,    71,    71,    71,    71,    72,    73,    74,    74,
      74,    74,    74,    74,    75,    75,    75,    75,    75,    76,
      76,    77,    77,    78,    79,    79,    79,    80,    80,    81,
      81,    81,    81,    82,    82,    82,    83,    83,    84,    84,
      85,    85,    85,    85,    85,    85,    85,    85,    85,    85,
      85,    85,    85,    85,    85,    85,    85,    85,    85,    85,
      85,    85,    85,    85,    85,    85,    86,    86,    87,    87,
      87,    87,    87,    87,    88,    88,    88,    89,    89,    90,
      91,    91,    92,    92,    92,    92,    92,    92,    92,    92,
      92,    92,    92,    92,    92,    92,    92,    93,    93,    94,
      94,    95,    95,    96,    96,    96,    97,    97,    98,    98,
      99,    99,    99,   100,   100,   101,   101,   102,   103,   104
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     3,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     2,     4,     6,     3,
       2,     6,     6,     4,     7,     4,     5,     9,    10,     1,
       3,     1,     3,     2,     1,     4,     1,     1,     3,     1,
       1,     1,     1,     3,     5,     5,     0,     2,     1,     3,
       3,     1,     5,     3,     4,     6,     4,     6,     6,     8,
       4,     6,     6,     8,     4,     6,     6,     8,     4,     6,
       6,     8,     4,     6,     6,     8,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     1,     3,     1,     3,     3,
       1,     1,     1,     3,     2,     3,     5,     4,     3,     5,
       4,     5,     7,     6,     6,     8,     7,     2,     0,     1,
       3,     3,     0,     1,     3,     0,     3,     0,     2,     4,
       1,     1,     0,     1,     1,     2,     0,     1,     1,     1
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
#line 61 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        parse_tree = (yyvsp[-1].sv_node);
        YYACCEPT;
    }
#line 1765 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 3: /* start: EXPLAIN stmt ';'  */
#line 66 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        // 标记为 explain
        if ((yyvsp[-1].sv_node)) (yyvsp[-1].sv_node)->is_explain = true;
        parse_tree = (yyvsp[-1].sv_node);
        YYACCEPT;
    }
#line 1776 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 4: /* start: HELP  */
#line 73 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        parse_tree = std::make_shared<Help>();
        YYACCEPT;
    }
#line 1785 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 5: /* start: EXIT  */
#line 78 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        parse_tree = nullptr;
        YYACCEPT;
    }
#line 1794 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 6: /* start: T_EOF  */
#line 83 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        parse_tree = nullptr;
        YYACCEPT;
    }
#line 1803 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 12: /* txnStmt: TXN_BEGIN  */
#line 99 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnBegin>();
    }
#line 1811 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 13: /* txnStmt: TXN_COMMIT  */
#line 103 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnCommit>();
    }
#line 1819 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 14: /* txnStmt: TXN_ABORT  */
#line 107 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnAbort>();
    }
#line 1827 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 15: /* txnStmt: TXN_ROLLBACK  */
#line 111 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnRollback>();
    }
#line 1835 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 16: /* dbStmt: SHOW TABLES  */
#line 118 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ShowTables>();
    }
#line 1843 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 17: /* setStmt: SET set_knob_type '=' VALUE_BOOL  */
#line 125 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<SetStmt>((yyvsp[-2].sv_setKnobType), (yyvsp[0].sv_bool));
    }
#line 1851 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 18: /* ddl: CREATE TABLE tbName '(' fieldList ')'  */
#line 132 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateTable>((yyvsp[-3].sv_str), (yyvsp[-1].sv_fields));
    }
#line 1859 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 19: /* ddl: DROP TABLE tbName  */
#line 136 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DropTable>((yyvsp[0].sv_str));
    }
#line 1867 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 20: /* ddl: DESC tbName  */
#line 140 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DescTable>((yyvsp[0].sv_str));
    }
#line 1875 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 21: /* ddl: CREATE INDEX tbName '(' colNameList ')'  */
#line 144 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateIndex>((yyvsp[-3].sv_str), (yyvsp[-1].sv_strs));
    }
#line 1883 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 22: /* ddl: DROP INDEX tbName '(' colNameList ')'  */
#line 148 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DropIndex>((yyvsp[-3].sv_str), (yyvsp[-1].sv_strs));
    }
#line 1891 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 23: /* ddl: SHOW INDEX FROM tbName  */
#line 152 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ShowIndex>((yyvsp[0].sv_str));
    }
#line 1899 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 24: /* dml: INSERT INTO tbName VALUES '(' valueList ')'  */
#line 159 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<InsertStmt>((yyvsp[-4].sv_str), (yyvsp[-1].sv_vals));
    }
#line 1907 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 25: /* dml: DELETE FROM tbName optWhereClause  */
#line 163 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DeleteStmt>((yyvsp[-1].sv_str), (yyvsp[0].sv_conds));
    }
#line 1915 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 26: /* dml: UPDATE tbName SET setClauses optWhereClause  */
#line 167 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<UpdateStmt>((yyvsp[-3].sv_str), (yyvsp[-1].sv_set_clauses), (yyvsp[0].sv_conds));
    }
#line 1923 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 27: /* dml: SELECT selector FROM tableList optWhereClause opt_group_clauses opt_having_conds opt_order_clause opt_limit  */
#line 171 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        std::vector<std::string> tabs;
        std::vector<std::string> alias;
        for (int i = 0; i < (int)(yyvsp[-5].sv_jointree).size(); i++) {
            tabs.push_back((yyvsp[-5].sv_jointree)[i].tab);
            alias.push_back((yyvsp[-5].sv_jointree)[i].alias);
        }
        std::vector<std::shared_ptr<JoinExpr>> jointree;
        for (int i = 1; i < (int)(yyvsp[-5].sv_jointree).size(); i++) {
            auto t = std::make_shared<JoinExpr>(tabs[i - 1], tabs[i], (yyvsp[-5].sv_jointree)[i].cond, (yyvsp[-5].sv_jointree)[i].join_type);
            jointree.push_back(t);
        }
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-7].sv_cols), tabs, alias, jointree, (yyvsp[-4].sv_conds), (yyvsp[-3].sv_cols), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_orderby), (yyvsp[0].sv_int), false);
    }
#line 1942 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 28: /* dml: SELECT DISTINCT selector FROM tableList optWhereClause opt_group_clauses opt_having_conds opt_order_clause opt_limit  */
#line 186 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        std::vector<std::string> tabs;
        std::vector<std::string> alias;
        for (int i = 0; i < (int)(yyvsp[-5].sv_jointree).size(); i++) {
            tabs.push_back((yyvsp[-5].sv_jointree)[i].tab);
            alias.push_back((yyvsp[-5].sv_jointree)[i].alias);
        }
        std::vector<std::shared_ptr<JoinExpr>> jointree;
        for (int i = 1; i < (int)(yyvsp[-5].sv_jointree).size(); i++) {
            auto t = std::make_shared<JoinExpr>(tabs[i - 1], tabs[i], (yyvsp[-5].sv_jointree)[i].cond, (yyvsp[-5].sv_jointree)[i].join_type);
            jointree.push_back(t);
        }
        (yyval.sv_node) = std::make_shared<SelectStmt>((yyvsp[-7].sv_cols), tabs, alias, jointree, (yyvsp[-4].sv_conds), (yyvsp[-3].sv_cols), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_orderby), (yyvsp[0].sv_int), true);
    }
#line 1961 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 29: /* fieldList: field  */
#line 204 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_fields) = std::vector<std::shared_ptr<Field>>{(yyvsp[0].sv_field)};
    }
#line 1969 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 30: /* fieldList: fieldList ',' field  */
#line 208 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_fields).push_back((yyvsp[0].sv_field));
    }
#line 1977 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 31: /* colNameList: colName  */
#line 215 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_strs) = std::vector<std::string>{(yyvsp[0].sv_str)};
    }
#line 1985 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 32: /* colNameList: colNameList ',' colName  */
#line 219 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_strs).push_back((yyvsp[0].sv_str));
    }
#line 1993 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 33: /* field: colName type  */
#line 226 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_field) = std::make_shared<ColDef>((yyvsp[-1].sv_str), (yyvsp[0].sv_type_len));
    }
#line 2001 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 34: /* type: INT  */
#line 233 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(SV_TYPE_INT, sizeof(int));
    }
#line 2009 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 35: /* type: CHAR '(' VALUE_INT ')'  */
#line 237 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(SV_TYPE_STRING, (yyvsp[-1].sv_int));
    }
#line 2017 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 36: /* type: FLOAT  */
#line 241 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(SV_TYPE_FLOAT, sizeof(float));
    }
#line 2025 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 37: /* valueList: value  */
#line 248 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_vals) = std::vector<std::shared_ptr<Value>>{(yyvsp[0].sv_val)};
    }
#line 2033 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 38: /* valueList: valueList ',' value  */
#line 252 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_vals).push_back((yyvsp[0].sv_val));
    }
#line 2041 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 39: /* value: VALUE_INT  */
#line 259 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<IntLit>((yyvsp[0].sv_int));
    }
#line 2049 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 40: /* value: VALUE_FLOAT  */
#line 263 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<FloatLit>((yyvsp[0].sv_float));
    }
#line 2057 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 41: /* value: VALUE_STRING  */
#line 267 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<StringLit>((yyvsp[0].sv_str));
    }
#line 2065 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 42: /* value: VALUE_BOOL  */
#line 271 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<BoolLit>((yyvsp[0].sv_bool));
    }
#line 2073 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 43: /* condition: col op expr  */
#line 278 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        if ((yyvsp[0].sv_expr) == std::shared_ptr<Expr>() && parse_tree_sub != nullptr) {
            (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-2].sv_col), (yyvsp[-1].sv_comp_op), true);
        } else {
            (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-2].sv_col), (yyvsp[-1].sv_comp_op), (yyvsp[0].sv_expr));
        }
    }
#line 2085 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 44: /* condition: col IN '(' stmt ')'  */
#line 286 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), SvCompOp::SV_OP_IN, true);
        parse_tree_sub = (yyvsp[-1].sv_node);
    }
#line 2094 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 45: /* condition: col IN '(' valueList ')'  */
#line 291 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), SvCompOp::SV_OP_IN, (yyvsp[-1].sv_vals));
    }
#line 2102 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 46: /* optWhereClause: %empty  */
#line 297 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2108 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 47: /* optWhereClause: WHERE whereClause  */
#line 299 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_conds) = (yyvsp[0].sv_conds);
    }
#line 2116 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 48: /* whereClause: condition  */
#line 306 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2124 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 49: /* whereClause: whereClause AND condition  */
#line 310 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2132 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 50: /* col: tbName '.' colName  */
#line 317 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-2].sv_str), (yyvsp[0].sv_str), "", Aggregatetype::SV_TYPE_NONE);
    }
#line 2140 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 51: /* col: colName  */
#line 321 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[0].sv_str), "", Aggregatetype::SV_TYPE_NONE);
    }
#line 2148 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 52: /* col: tbName '.' colName AS Alias  */
#line 325 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-4].sv_str), (yyvsp[-2].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_NONE);
    }
#line 2156 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 53: /* col: colName AS Alias  */
#line 329 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-2].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_NONE);
    }
#line 2164 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 54: /* col: COUNT '(' '*' ')'  */
#line 334 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", "*", "COUNT(*)", Aggregatetype::SV_TYPE_COUNT);
    }
#line 2172 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 55: /* col: COUNT '(' '*' ')' AS Alias  */
#line 338 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", "*", (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_COUNT);
    }
#line 2180 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 56: /* col: COUNT '(' colName ')'  */
#line 342 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "COUNT(" + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_COUNT);
    }
#line 2188 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 57: /* col: COUNT '(' colName ')' AS Alias  */
#line 346 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_COUNT);
    }
#line 2196 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 58: /* col: COUNT '(' tbName '.' colName ')'  */
#line 350 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "COUNT(" + (yyvsp[-3].sv_str) + '.' + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_COUNT);
    }
#line 2204 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 59: /* col: COUNT '(' tbName '.' colName ')' AS Alias  */
#line 354 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_COUNT);
    }
#line 2212 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 60: /* col: SUM '(' colName ')'  */
#line 359 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "SUM(" + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_SUM);
    }
#line 2220 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 61: /* col: SUM '(' colName ')' AS Alias  */
#line 363 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_SUM);
    }
#line 2228 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 62: /* col: SUM '(' tbName '.' colName ')'  */
#line 367 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "SUM(" + (yyvsp[-3].sv_str) + '.' + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_SUM);
    }
#line 2236 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 63: /* col: SUM '(' tbName '.' colName ')' AS Alias  */
#line 371 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_SUM);
    }
#line 2244 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 64: /* col: MAX '(' colName ')'  */
#line 376 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "MAX(" + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_MAX);
    }
#line 2252 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 65: /* col: MAX '(' colName ')' AS Alias  */
#line 380 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_MAX);
    }
#line 2260 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 66: /* col: MAX '(' tbName '.' colName ')'  */
#line 384 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "MAX(" + (yyvsp[-3].sv_str) + '.' + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_MAX);
    }
#line 2268 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 67: /* col: MAX '(' tbName '.' colName ')' AS Alias  */
#line 388 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_MAX);
    }
#line 2276 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 68: /* col: MIN '(' colName ')'  */
#line 393 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "MIN(" + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_MIN);
    }
#line 2284 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 69: /* col: MIN '(' colName ')' AS Alias  */
#line 397 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_MIN);
    }
#line 2292 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 70: /* col: MIN '(' tbName '.' colName ')'  */
#line 401 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "MIN(" + (yyvsp[-3].sv_str) + '.' + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_MIN);
    }
#line 2300 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 71: /* col: MIN '(' tbName '.' colName ')' AS Alias  */
#line 405 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_MIN);
    }
#line 2308 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 72: /* col: AVG '(' colName ')'  */
#line 410 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-1].sv_str), "AVG(" + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_AVG);
    }
#line 2316 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 73: /* col: AVG '(' colName ')' AS Alias  */
#line 414 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_AVG);
    }
#line 2324 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 74: /* col: AVG '(' tbName '.' colName ')'  */
#line 418 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-3].sv_str), (yyvsp[-1].sv_str), "AVG(" + (yyvsp[-3].sv_str) + '.' + (yyvsp[-1].sv_str) + ")", Aggregatetype::SV_TYPE_AVG);
    }
#line 2332 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 75: /* col: AVG '(' tbName '.' colName ')' AS Alias  */
#line 422 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-5].sv_str), (yyvsp[-3].sv_str), (yyvsp[0].sv_str), Aggregatetype::SV_TYPE_AVG);
    }
#line 2340 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 76: /* colList: col  */
#line 430 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cols) = std::vector<std::shared_ptr<Col>>{(yyvsp[0].sv_col)};
    }
#line 2348 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 77: /* colList: colList ',' col  */
#line 434 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cols).push_back((yyvsp[0].sv_col));
    }
#line 2356 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 78: /* op: '='  */
#line 441 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_EQ;
    }
#line 2364 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 79: /* op: '<'  */
#line 445 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_LT;
    }
#line 2372 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 80: /* op: '>'  */
#line 449 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_GT;
    }
#line 2380 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 81: /* op: NEQ  */
#line 453 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_NE;
    }
#line 2388 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 82: /* op: LEQ  */
#line 457 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_LE;
    }
#line 2396 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 83: /* op: GEQ  */
#line 461 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = SV_OP_GE;
    }
#line 2404 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 84: /* expr: value  */
#line 468 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::static_pointer_cast<Expr>((yyvsp[0].sv_val));
    }
#line 2412 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 85: /* expr: col  */
#line 472 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::static_pointer_cast<Expr>((yyvsp[0].sv_col));
    }
#line 2420 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 86: /* expr: '(' stmt ')'  */
#line 476 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::shared_ptr<Expr>(); // 空指针
        parse_tree_sub = (yyvsp[-1].sv_node);
    }
#line 2429 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 87: /* setClauses: setClause  */
#line 484 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_set_clauses) = std::vector<std::shared_ptr<SetClause>>{(yyvsp[0].sv_set_clause)};
    }
#line 2437 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 88: /* setClauses: setClauses ',' setClause  */
#line 488 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_set_clauses).push_back((yyvsp[0].sv_set_clause));
    }
#line 2445 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 89: /* setClause: colName '=' value  */
#line 495 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-2].sv_str), (yyvsp[0].sv_val));
    }
#line 2453 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 90: /* selector: '*'  */
#line 502 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cols) = {};
    }
#line 2461 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 92: /* tableList: tbName  */
#line 510 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree) = std::vector<Jointree>{Jointree((yyvsp[0].sv_str), "", JoinType::INNER_JOIN)};
    }
#line 2469 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 93: /* tableList: tbName AS Alias  */
#line 514 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree) = std::vector<Jointree>{Jointree((yyvsp[-2].sv_str), (yyvsp[0].sv_str), JoinType::INNER_JOIN)};
    }
#line 2477 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 94: /* tableList: tbName Alias  */
#line 518 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree) = std::vector<Jointree>{Jointree((yyvsp[-1].sv_str), (yyvsp[0].sv_str), JoinType::INNER_JOIN)};
    }
#line 2485 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 95: /* tableList: tableList ',' tbName  */
#line 523 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[0].sv_str), "", JoinType::INNER_JOIN));
    }
#line 2493 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 96: /* tableList: tableList ',' tbName AS Alias  */
#line 527 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-2].sv_str), (yyvsp[0].sv_str), JoinType::INNER_JOIN));
    }
#line 2501 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 97: /* tableList: tableList ',' tbName Alias  */
#line 531 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-1].sv_str), (yyvsp[0].sv_str), JoinType::INNER_JOIN));
    }
#line 2509 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 98: /* tableList: tableList JOIN tbName  */
#line 536 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[0].sv_str), "", JoinType::INNER_JOIN));
    }
#line 2517 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 99: /* tableList: tableList JOIN tbName AS Alias  */
#line 540 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-2].sv_str), (yyvsp[0].sv_str), JoinType::INNER_JOIN));
    }
#line 2525 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 100: /* tableList: tableList JOIN tbName Alias  */
#line 544 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-1].sv_str), (yyvsp[0].sv_str), JoinType::INNER_JOIN));
    }
#line 2533 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 101: /* tableList: tableList JOIN tbName ON whereClause  */
#line 549 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-2].sv_str), "", JoinType::INNER_JOIN, (yyvsp[0].sv_conds)));
    }
#line 2541 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 102: /* tableList: tableList JOIN tbName AS Alias ON whereClause  */
#line 553 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-4].sv_str), (yyvsp[-2].sv_str), JoinType::INNER_JOIN, (yyvsp[0].sv_conds)));
    }
#line 2549 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 103: /* tableList: tableList JOIN tbName Alias ON whereClause  */
#line 557 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-3].sv_str), (yyvsp[-2].sv_str), JoinType::INNER_JOIN, (yyvsp[0].sv_conds)));
    }
#line 2557 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 104: /* tableList: tableList SEMI JOIN tbName ON whereClause  */
#line 562 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-2].sv_str), "", JoinType::SEMI_JOIN, (yyvsp[0].sv_conds)));
    }
#line 2565 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 105: /* tableList: tableList SEMI JOIN tbName AS Alias ON whereClause  */
#line 566 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-4].sv_str), (yyvsp[-2].sv_str), JoinType::SEMI_JOIN, (yyvsp[0].sv_conds)));
    }
#line 2573 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 106: /* tableList: tableList SEMI JOIN tbName Alias ON whereClause  */
#line 570 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_jointree).push_back(Jointree((yyvsp[-3].sv_str), (yyvsp[-2].sv_str), JoinType::SEMI_JOIN, (yyvsp[0].sv_conds)));
    }
#line 2581 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 107: /* opt_having_conds: HAVING having_cond  */
#line 577 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_conds) = (yyvsp[0].sv_conds);
    }
#line 2589 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 108: /* opt_having_conds: %empty  */
#line 581 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    { 
        (yyval.sv_conds) = {};
    }
#line 2597 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 109: /* having_cond: condition  */
#line 587 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2605 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 110: /* having_cond: having_cond AND condition  */
#line 591 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2613 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 111: /* opt_group_clauses: GROUP BY group_clause  */
#line 598 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cols) = (yyvsp[0].sv_cols);
    }
#line 2621 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 112: /* opt_group_clauses: %empty  */
#line 602 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    { 
        (yyval.sv_cols) = {};
    }
#line 2629 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 113: /* group_clause: col  */
#line 608 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cols) = std::vector<std::shared_ptr<Col>>{(yyvsp[0].sv_col)};
    }
#line 2637 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 114: /* group_clause: group_clause ',' col  */
#line 612 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_cols).push_back((yyvsp[0].sv_col));
    }
#line 2645 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 115: /* group_clause: %empty  */
#line 615 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2651 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 116: /* opt_order_clause: ORDER BY order_clause  */
#line 620 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    { 
        (yyval.sv_orderby) = (yyvsp[0].sv_orderby); 
    }
#line 2659 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 117: /* opt_order_clause: %empty  */
#line 624 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    { 
        (yyval.sv_orderby) = {};
        /* ignore*/ 
    }
#line 2668 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 118: /* order_clause: col opt_asc_desc  */
#line 632 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    { 
        auto x = std::make_shared<OrderBy>((yyvsp[-1].sv_col), (yyvsp[0].sv_orderby_dir));
        (yyval.sv_orderby) = std::vector<std::shared_ptr<OrderBy>>{x};
    }
#line 2677 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 119: /* order_clause: order_clause ',' col opt_asc_desc  */
#line 637 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    { 
        auto x = std::make_shared<OrderBy>((yyvsp[-1].sv_col), (yyvsp[0].sv_orderby_dir));
        (yyval.sv_orderby).push_back(x);
    }
#line 2686 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 120: /* opt_asc_desc: ASC  */
#line 644 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
                 { (yyval.sv_orderby_dir) = OrderBy_ASC;     }
#line 2692 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 121: /* opt_asc_desc: DESC  */
#line 645 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
                 { (yyval.sv_orderby_dir) = OrderBy_DESC;    }
#line 2698 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 122: /* opt_asc_desc: %empty  */
#line 646 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
            { (yyval.sv_orderby_dir) = OrderBy_DEFAULT; }
#line 2704 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 123: /* set_knob_type: ENABLE_NESTLOOP  */
#line 650 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
                    { (yyval.sv_setKnobType) = EnableNestLoop; }
#line 2710 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 124: /* set_knob_type: ENABLE_SORTMERGE  */
#line 651 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
                         { (yyval.sv_setKnobType) = EnableSortMerge; }
#line 2716 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 125: /* opt_limit: LIMIT VALUE_INT  */
#line 656 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_int) = (yyvsp[0].sv_int);
    }
#line 2724 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;

  case 126: /* opt_limit: %empty  */
#line 660 "/home/tbl/桌面/All_Code/src/parser/yacc.y"
    {
        (yyval.sv_int) = -1;
    }
#line 2732 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"
    break;


#line 2736 "/home/tbl/桌面/All_Code/src/parser/yacc.tab.cpp"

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

#line 671 "/home/tbl/桌面/All_Code/src/parser/yacc.y"

