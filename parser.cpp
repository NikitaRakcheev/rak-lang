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
#line 4 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"


extern "C" {
    int yyparse();
    int yylex();
    void yyerror(char *s);
    int yywrap(void);
}

#line 81 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"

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

#include "parser.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IntLiteral = 3,                 /* IntLiteral  */
  YYSYMBOL_FloatLiteral = 4,               /* FloatLiteral  */
  YYSYMBOL_Identifier = 5,                 /* Identifier  */
  YYSYMBOL_DefineToken = 6,                /* DefineToken  */
  YYSYMBOL_VarToken = 7,                   /* VarToken  */
  YYSYMBOL_DeclareToken = 8,               /* DeclareToken  */
  YYSYMBOL_I32Token = 9,                   /* I32Token  */
  YYSYMBOL_F32Token = 10,                  /* F32Token  */
  YYSYMBOL_FuncToken = 11,                 /* FuncToken  */
  YYSYMBOL_ForToken = 12,                  /* ForToken  */
  YYSYMBOL_IfToken = 13,                   /* IfToken  */
  YYSYMBOL_ElseToken = 14,                 /* ElseToken  */
  YYSYMBOL_PrintToken = 15,                /* PrintToken  */
  YYSYMBOL_BreakToken = 16,                /* BreakToken  */
  YYSYMBOL_ContinueToken = 17,             /* ContinueToken  */
  YYSYMBOL_PutPixelToken = 18,             /* PutPixelToken  */
  YYSYMBOL_FlushToken = 19,                /* FlushToken  */
  YYSYMBOL_20_ = 20,                       /* '('  */
  YYSYMBOL_21_ = 21,                       /* ')'  */
  YYSYMBOL_22_ = 22,                       /* ';'  */
  YYSYMBOL_23_ = 23,                       /* '='  */
  YYSYMBOL_24_ = 24,                       /* '{'  */
  YYSYMBOL_25_ = 25,                       /* '}'  */
  YYSYMBOL_26_ = 26,                       /* ':'  */
  YYSYMBOL_27_ = 27,                       /* ','  */
  YYSYMBOL_28_ = 28,                       /* '!'  */
  YYSYMBOL_29_ = 29,                       /* '<'  */
  YYSYMBOL_30_ = 30,                       /* '>'  */
  YYSYMBOL_31_ = 31,                       /* '+'  */
  YYSYMBOL_32_ = 32,                       /* '-'  */
  YYSYMBOL_33_ = 33,                       /* '*'  */
  YYSYMBOL_34_ = 34,                       /* '/'  */
  YYSYMBOL_35_ = 35,                       /* '%'  */
  YYSYMBOL_YYACCEPT = 36,                  /* $accept  */
  YYSYMBOL_Program = 37,                   /* Program  */
  YYSYMBOL_GlobalScopes = 38,              /* GlobalScopes  */
  YYSYMBOL_GlobalScope = 39,               /* GlobalScope  */
  YYSYMBOL_Function = 40,                  /* Function  */
  YYSYMBOL_41_1 = 41,                      /* $@1  */
  YYSYMBOL_FuncCallStmt = 42,              /* FuncCallStmt  */
  YYSYMBOL_IfStmt = 43,                    /* IfStmt  */
  YYSYMBOL_44_2 = 44,                      /* $@2  */
  YYSYMBOL_45_3 = 45,                      /* $@3  */
  YYSYMBOL_ElseStmt = 46,                  /* ElseStmt  */
  YYSYMBOL_BreakStmt = 47,                 /* BreakStmt  */
  YYSYMBOL_ContinueStmt = 48,              /* ContinueStmt  */
  YYSYMBOL_ForStmt = 49,                   /* ForStmt  */
  YYSYMBOL_50_4 = 50,                      /* $@4  */
  YYSYMBOL_51_5 = 51,                      /* $@5  */
  YYSYMBOL_ForInit = 52,                   /* ForInit  */
  YYSYMBOL_ForStep = 53,                   /* ForStep  */
  YYSYMBOL_ForCond = 54,                   /* ForCond  */
  YYSYMBOL_Statements = 55,                /* Statements  */
  YYSYMBOL_Statement = 56,                 /* Statement  */
  YYSYMBOL_Block = 57,                     /* Block  */
  YYSYMBOL_58_6 = 58,                      /* $@6  */
  YYSYMBOL_Assignment = 59,                /* Assignment  */
  YYSYMBOL_LValue = 60,                    /* LValue  */
  YYSYMBOL_VarDeclaration = 61,            /* VarDeclaration  */
  YYSYMBOL_GlobalDeclaration = 62,         /* GlobalDeclaration  */
  YYSYMBOL_IdentifierList = 63,            /* IdentifierList  */
  YYSYMBOL_Type = 64,                      /* Type  */
  YYSYMBOL_Expression = 65,                /* Expression  */
  YYSYMBOL_Simple = 66,                    /* Simple  */
  YYSYMBOL_Summand = 67,                   /* Summand  */
  YYSYMBOL_Factor = 68,                    /* Factor  */
  YYSYMBOL_Primary = 69,                   /* Primary  */
  YYSYMBOL_PrintStmt = 70,                 /* PrintStmt  */
  YYSYMBOL_PutPixelStmt = 71,              /* PutPixelStmt  */
  YYSYMBOL_FlushStmt = 72,                 /* FlushStmt  */
  YYSYMBOL_Value = 73                      /* Value  */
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
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   140

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  36
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  38
/* YYNRULES -- Number of rules.  */
#define YYNRULES  72
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  139

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   274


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
       2,     2,     2,    28,     2,     2,     2,    35,     2,     2,
      20,    21,    33,    31,    27,    32,     2,    34,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    26,    22,
      29,    23,    30,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    24,     2,    25,     2,     2,     2,     2,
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
      15,    16,    17,    18,    19
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    56,    56,    59,    60,    64,    65,    67,    67,    87,
      98,   103,    98,   110,   111,   114,   120,   126,   128,   126,
     135,   136,   148,   149,   161,   166,   174,   175,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   193,
     193,   202,   216,   227,   236,   246,   251,   259,   260,   263,
     264,   275,   286,   297,   308,   319,   332,   333,   342,   354,
     355,   364,   373,   385,   386,   396,   400,   401,   402,   406,
     410,   415,   420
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
  "\"end of file\"", "error", "\"invalid token\"", "IntLiteral",
  "FloatLiteral", "Identifier", "DefineToken", "VarToken", "DeclareToken",
  "I32Token", "F32Token", "FuncToken", "ForToken", "IfToken", "ElseToken",
  "PrintToken", "BreakToken", "ContinueToken", "PutPixelToken",
  "FlushToken", "'('", "')'", "';'", "'='", "'{'", "'}'", "':'", "','",
  "'!'", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "$accept",
  "Program", "GlobalScopes", "GlobalScope", "Function", "$@1",
  "FuncCallStmt", "IfStmt", "$@2", "$@3", "ElseStmt", "BreakStmt",
  "ContinueStmt", "ForStmt", "$@4", "$@5", "ForInit", "ForStep", "ForCond",
  "Statements", "Statement", "Block", "$@6", "Assignment", "LValue",
  "VarDeclaration", "GlobalDeclaration", "IdentifierList", "Type",
  "Expression", "Simple", "Summand", "Factor", "Primary", "PrintStmt",
  "PutPixelStmt", "FlushStmt", "Value", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-52)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
     -52,    20,    10,   -52,    19,    23,   -52,   -52,   -52,   -52,
      27,    45,    49,    25,    52,   -52,   -52,    53,   -52,   -52,
     -52,    15,   -52,   -52,   -52,    31,    17,    19,    64,    83,
      85,    92,    93,    96,    97,   -52,   -52,   -52,   -52,   -52,
     -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,    98,     9,
      60,   113,     9,   115,   -52,   -52,     9,   100,   101,   -52,
     -52,   -52,     9,    94,   -13,    78,    67,   -52,   -52,   -52,
      49,   -52,   -52,    99,     4,   103,    34,   104,   -52,    48,
     -52,   -52,   102,   105,    -1,     3,     9,     9,     9,     9,
       9,   107,   108,     9,   -52,   109,     9,   -52,   -52,     9,
       9,     9,    78,     9,    78,    67,    67,   -52,   -52,   -52,
     -52,     9,    51,    15,   -52,    66,    78,    78,    78,    78,
     110,    51,   -52,     9,   113,   119,    62,   -52,   111,    15,
     -52,   114,   106,     9,   -52,   -52,    15,    51,   -52
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     2,     1,     0,     0,     4,     5,     6,    45,
       0,     0,     0,     0,     0,    47,    48,     0,    46,     7,
      44,     0,    39,     8,    26,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    40,    38,    34,    32,    33,
      31,    27,    30,    29,    28,    35,    36,    37,     0,     0,
       0,    20,     0,     0,    15,    16,     0,     0,     0,    66,
      67,    72,     0,     0,     0,    49,    56,    59,    63,    68,
       0,    42,    17,     0,     0,     0,     0,     0,     9,     0,
      64,    41,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    10,     0,     0,    71,    65,     0,
       0,     0,    52,     0,    54,    57,    58,    60,    61,    62,
      43,    24,    21,     0,    69,     0,    51,    50,    53,    55,
       0,    25,    11,     0,    22,    13,     0,    18,     0,     0,
      12,     0,     0,     0,    14,    70,     0,    23,    19
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,
     -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,   -52,
     -52,   -25,   -52,   -52,    11,   -52,   -52,   112,    68,   -51,
     -33,    26,    18,    74,   -52,   -52,   -52,    87
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     6,     7,    21,    36,    37,   113,   125,
     130,    38,    39,    40,    92,   132,    72,   127,   120,    25,
      41,    23,    24,    43,    73,    44,     8,    10,    17,    64,
      65,    66,    67,    68,    45,    46,    47,    69
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      42,    74,    59,    60,    61,    76,    59,    60,    61,    81,
      82,    79,    59,    60,    61,    83,    84,    85,     4,    62,
       3,     5,   101,    62,     9,    94,   103,    82,    11,    62,
      18,    63,    83,    84,    85,    63,    26,    48,    27,    22,
      49,    63,   112,    28,    29,   115,    30,    31,    32,    33,
      34,   102,   104,    12,    13,    22,    35,    82,    15,    16,
     121,    96,    83,    84,    85,    14,   116,   117,   118,    98,
     119,    82,   126,    19,    82,    20,    83,    84,    85,    83,
      84,    85,   137,   131,    51,    82,    70,    13,   122,    82,
      83,    84,    85,   123,    83,    84,    85,    59,    60,    61,
      88,    89,    90,    52,   134,    53,   107,   108,   109,    86,
      87,   138,   105,   106,    54,    55,    56,    57,    71,    58,
      61,    77,    93,    78,    95,    99,    97,   136,   100,   110,
     111,   114,   124,   129,   133,   128,   135,    80,    91,    50,
      75
};

static const yytype_uint8 yycheck[] =
{
      25,    52,     3,     4,     5,    56,     3,     4,     5,    22,
      23,    62,     3,     4,     5,    28,    29,    30,     8,    20,
       0,    11,    23,    20,     5,    21,    23,    23,     5,    20,
       5,    32,    28,    29,    30,    32,     5,    20,     7,    24,
      23,    32,    93,    12,    13,    96,    15,    16,    17,    18,
      19,    84,    85,    26,    27,    24,    25,    23,     9,    10,
     111,    27,    28,    29,    30,    20,    99,   100,   101,    21,
     103,    23,   123,    21,    23,    22,    28,    29,    30,    28,
      29,    30,   133,    21,    20,    23,    26,    27,   113,    23,
      28,    29,    30,    27,    28,    29,    30,     3,     4,     5,
      33,    34,    35,    20,   129,    20,    88,    89,    90,    31,
      32,   136,    86,    87,    22,    22,    20,    20,     5,    21,
       5,    21,    23,    22,    21,    23,    22,    21,    23,    22,
      22,    22,    22,    14,    23,   124,    22,    63,    70,    27,
      53
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    37,    38,     0,     8,    11,    39,    40,    62,     5,
      63,     5,    26,    27,    20,     9,    10,    64,     5,    21,
      22,    41,    24,    57,    58,    55,     5,     7,    12,    13,
      15,    16,    17,    18,    19,    25,    42,    43,    47,    48,
      49,    56,    57,    59,    61,    70,    71,    72,    20,    23,
      63,    20,    20,    20,    22,    22,    20,    20,    21,     3,
       4,     5,    20,    32,    65,    66,    67,    68,    69,    73,
      26,     5,    52,    60,    65,    73,    65,    21,    22,    65,
      69,    22,    23,    28,    29,    30,    31,    32,    33,    34,
      35,    64,    50,    23,    21,    21,    27,    22,    21,    23,
      23,    23,    66,    23,    66,    67,    67,    68,    68,    68,
      22,    22,    65,    44,    22,    65,    66,    66,    66,    66,
      54,    65,    57,    27,    22,    45,    65,    53,    60,    14,
      46,    21,    51,    23,    57,    22,    21,    65,    57
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    36,    37,    38,    38,    39,    39,    41,    40,    42,
      44,    45,    43,    46,    46,    47,    48,    50,    51,    49,
      52,    52,    53,    53,    54,    54,    55,    55,    56,    56,
      56,    56,    56,    56,    56,    56,    56,    56,    56,    58,
      57,    59,    60,    61,    62,    63,    63,    64,    64,    65,
      65,    65,    65,    65,    65,    65,    66,    66,    66,    67,
      67,    67,    67,    68,    68,    68,    69,    69,    69,    70,
      71,    72,    73
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     1,     1,     0,     6,     4,
       0,     0,     8,     0,     2,     2,     2,     0,     0,    11,
       0,     3,     0,     3,     0,     1,     0,     2,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     0,
       4,     4,     1,     5,     5,     1,     3,     1,     1,     1,
       4,     4,     3,     4,     3,     4,     1,     3,     3,     1,
       3,     3,     3,     1,     2,     3,     1,     1,     1,     5,
       9,     4,     1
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
  case 2: /* Program: GlobalScopes  */
#line 56 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                      { YYACCEPT; }
#line 1234 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 7: /* $@1: %empty  */
#line 67 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
    std::string name = (yyvsp[-2].identifier);
    delete (yyvsp[-2].identifier);
    if (module->getFunction(name)) {
        errs() << "Function " << name << " already exists!\n";
        YYERROR;
    }
    FunctionType* ty = FunctionType::get(builder->getInt32Ty(), false);
    Function* fn = Function::Create(ty, Function::ExternalLinkage, name, module);
    BasicBlock* entry = BasicBlock::Create(builder->getContext(), "entry", fn);
    builder->SetInsertPoint(entry);
    symbolTable.enterScope();
}
#line 1252 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 8: /* Function: FuncToken Identifier '(' ')' $@1 Block  */
#line 79 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
        {
    if (!builder->GetInsertBlock()->getTerminator()) {
        builder->CreateRet(builder->getInt32(0));
    }
    symbolTable.leaveScope();
    builder->ClearInsertionPoint();
}
#line 1264 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 9: /* FuncCallStmt: Identifier '(' ')' ';'  */
#line 87 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                     {
    Function* calle = module->getFunction((yyvsp[-3].identifier));
    if (!calle) {
        errs() << "Undefined function " << (yyvsp[-3].identifier) << '\n';
        delete (yyvsp[-3].identifier);
        YYERROR;
    }
    builder->CreateCall(calle);
    delete (yyvsp[-3].identifier);
}
#line 1279 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 10: /* $@2: %empty  */
#line 98 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                   {
    if (!ifManager.enterThen((yyvsp[-1].value))) {
        errs() << "Failed to enter!\n";
        YYERROR;
    }
}
#line 1290 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 11: /* $@3: %empty  */
#line 103 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
        {
    ifManager.exitThen();
}
#line 1298 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 12: /* IfStmt: IfToken '(' Expression ')' $@2 Block $@3 ElseStmt  */
#line 105 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
           {
    ifManager.exit();
}
#line 1306 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 15: /* BreakStmt: BreakToken ';'  */
#line 114 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                          {
    if (!loopManager.emitBreak()) {
        YYERROR;
    }
}
#line 1316 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 16: /* ContinueStmt: ContinueToken ';'  */
#line 120 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                {
    if (!loopManager.emitContinue()) {
        YYERROR;
    }
}
#line 1326 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 17: /* $@4: %empty  */
#line 126 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                              {
    loopManager.enter();
}
#line 1334 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 18: /* $@5: %empty  */
#line 128 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                          {
    loopManager.enterBody();
}
#line 1342 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 19: /* ForStmt: ForToken '(' ForInit $@4 ';' ForCond ';' ForStep $@5 ')' Block  */
#line 130 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
            {
    loopManager.leaveBody();
}
#line 1350 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 21: /* ForInit: LValue '=' Expression  */
#line 136 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                            {
        VariableInfo* lhs = (yyvsp[-2].variable);
        Value* rhs = (yyvsp[0].value);
        Type* f32Ty = builder->getFloatTy();
        if (!storeVariable(lhs, rhs)) {
            YYERROR;
        }
        builder->CreateStore(rhs, lhs->address);
    }
#line 1364 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 23: /* ForStep: LValue '=' Expression  */
#line 149 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                            {
        VariableInfo* lhs = (yyvsp[-2].variable);
        Value* rhs = (yyvsp[0].value);
        Type* f32Ty = builder->getFloatTy();
        if (!storeVariable(lhs, rhs)) {
            YYERROR;
        }
        builder->CreateStore(rhs, lhs->address);
    }
#line 1378 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 24: /* ForCond: %empty  */
#line 161 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
           {
        if (!loopManager.emitCondition(builder->getInt32(1))) {
            YYERROR;
        }
    }
#line 1388 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 25: /* ForCond: Expression  */
#line 166 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
               {
        if (!loopManager.emitCondition((yyvsp[0].value))) {
            YYERROR;
        }
    }
#line 1398 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 39: /* $@6: %empty  */
#line 193 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
        {
            symbolTable.enterScope();
        }
#line 1406 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 40: /* Block: '{' $@6 Statements '}'  */
#line 197 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
        {
            symbolTable.leaveScope();
        }
#line 1414 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 41: /* Assignment: Identifier '=' Expression ';'  */
#line 202 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                          {
        VariableInfo* varInfo = symbolTable.lookup((yyvsp[-3].identifier));
        if (!varInfo) {
            errs() << "Undefined variable " << (yyvsp[-3].identifier) << "!\n";
            delete (yyvsp[-3].identifier);
            YYERROR;
        }
        Value* rhs = (yyvsp[-1].value);
        Type* f32Ty = builder->getFloatTy();
        if (!storeVariable(varInfo, rhs)) {
            YYERROR;
        }
}
#line 1432 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 42: /* LValue: Identifier  */
#line 216 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                   {
    VariableInfo* varInfo = symbolTable.lookup((yyvsp[0].identifier));
    if (!varInfo) {
        errs() << "Undefined variable " << (yyvsp[0].identifier) << "!\n";
        delete (yyvsp[0].identifier);
        YYERROR;
    }
    (yyval.variable) = varInfo;
    delete (yyvsp[0].identifier);
}
#line 1447 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 43: /* VarDeclaration: VarToken IdentifierList ':' Type ';'  */
#line 227 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                                     {
    for (const std::string& name: *(yyvsp[-3].identifiers)) {
        if (!declareLocal(name, (yyvsp[-1].type))) {
            YYERROR;
        }
    }
    delete (yyvsp[-3].identifiers);
}
#line 1460 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 44: /* GlobalDeclaration: DeclareToken IdentifierList ':' Type ';'  */
#line 236 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                                            {
    for (const std::string& name: *(yyvsp[-3].identifiers)) {
        if (!declareGlobal(name, (yyvsp[-1].type))) {
            YYERROR;
        }
    }
    delete (yyvsp[-3].identifiers);
}
#line 1473 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 45: /* IdentifierList: Identifier  */
#line 246 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
               {
        (yyval.identifiers) = new std::vector<std::string>();
        (yyval.identifiers)->push_back((yyvsp[0].identifier));
        delete (yyvsp[0].identifier);
    }
#line 1483 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 46: /* IdentifierList: IdentifierList ',' Identifier  */
#line 251 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                  {
        (yyval.identifiers) = (yyvsp[-2].identifiers);
        (yyval.identifiers)->push_back((yyvsp[0].identifier));
        delete (yyvsp[0].identifier);
  }
#line 1493 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 47: /* Type: I32Token  */
#line 259 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
             { (yyval.type) = builder->getInt32Ty(); }
#line 1499 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 48: /* Type: F32Token  */
#line 260 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
             { (yyval.type) = builder->getFloatTy(); }
#line 1505 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 50: /* Expression: Expression '!' '=' Simple  */
#line 264 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
                 bool isFloat = false;
                 if (!castOperands((yyvsp[-3].value), (yyvsp[0].value), isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpONE((yyvsp[-3].value), (yyvsp[0].value)) :
                     builder->CreateICmpNE((yyvsp[-3].value), (yyvsp[0].value));
                 (yyval.value) = builder->CreateZExt(res, builder->getInt32Ty());
             }
#line 1521 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 51: /* Expression: Expression '=' '=' Simple  */
#line 275 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
                 bool isFloat = false;
                 if (!castOperands((yyvsp[-3].value), (yyvsp[0].value), isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpOEQ((yyvsp[-3].value), (yyvsp[0].value)) :
                     builder->CreateICmpEQ((yyvsp[-3].value), (yyvsp[0].value));
                 (yyval.value) = builder->CreateZExt(res, builder->getInt32Ty());
             }
#line 1537 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 52: /* Expression: Expression '<' Simple  */
#line 286 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
                bool isFloat = false;
                if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                    YYERROR;
                }

                Value* res = isFloat ?
                    builder->CreateFCmpOLT((yyvsp[-2].value), (yyvsp[0].value)) :
                    builder->CreateICmpSLT((yyvsp[-2].value), (yyvsp[0].value));
                (yyval.value) = builder->CreateZExt(res, builder->getInt32Ty());
             }
#line 1553 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 53: /* Expression: Expression '<' '=' Simple  */
#line 297 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
                bool isFloat = false;
                if (!castOperands((yyvsp[-3].value), (yyvsp[0].value), isFloat)) {
                    YYERROR;
                    }

                Value* res = isFloat ?
                    builder->CreateFCmpOLE((yyvsp[-3].value), (yyvsp[0].value)) :
                    builder->CreateICmpSLE((yyvsp[-3].value), (yyvsp[0].value));
                (yyval.value) = builder->CreateZExt(res, builder->getInt32Ty());
             }
#line 1569 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 54: /* Expression: Expression '>' Simple  */
#line 308 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
                 bool isFloat = false;
                 if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpOGT((yyvsp[-2].value), (yyvsp[0].value)) :
                     builder->CreateICmpSGT((yyvsp[-2].value), (yyvsp[0].value));
                 (yyval.value) = builder->CreateZExt(res, builder->getInt32Ty());
             }
#line 1585 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 55: /* Expression: Expression '>' '=' Simple  */
#line 319 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                       {
                 bool isFloat = false;
                 if (!castOperands((yyvsp[-3].value), (yyvsp[0].value), isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpOGE((yyvsp[-3].value), (yyvsp[0].value)) :
                     builder->CreateICmpSGE((yyvsp[-3].value), (yyvsp[0].value));
                 (yyval.value) = builder->CreateZExt(res, builder->getInt32Ty());
             }
#line 1601 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 57: /* Simple: Simple '+' Summand  */
#line 333 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                             {
            bool isFloat = false;
            if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                YYERROR;
            }
            (yyval.value) = isFloat ?
                builder->CreateFAdd((yyvsp[-2].value), (yyvsp[0].value)) :
                builder->CreateAdd((yyvsp[-2].value), (yyvsp[0].value));
        }
#line 1615 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 58: /* Simple: Simple '-' Summand  */
#line 342 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                             {
            bool isFloat = false;
            if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                YYERROR;
            }

            (yyval.value) = isFloat ?
                builder->CreateFSub((yyvsp[-2].value), (yyvsp[0].value)) :
                builder->CreateSub((yyvsp[-2].value), (yyvsp[0].value));
         }
#line 1630 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 60: /* Summand: Summand '*' Factor  */
#line 355 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                             {
            bool isFloat = false;
            if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                YYERROR;
            }
            (yyval.value) = isFloat ?
                builder->CreateFMul((yyvsp[-2].value), (yyvsp[0].value)) :
                builder->CreateMul((yyvsp[-2].value), (yyvsp[0].value));
        }
#line 1644 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 61: /* Summand: Summand '/' Factor  */
#line 364 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                             {
            bool isFloat = false;
            if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                YYERROR;
            }
            (yyval.value) = isFloat ?
                builder->CreateFDiv((yyvsp[-2].value), (yyvsp[0].value)) :
                builder->CreateSDiv((yyvsp[-2].value), (yyvsp[0].value));
         }
#line 1658 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 62: /* Summand: Summand '%' Factor  */
#line 373 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                             {
            bool isFloat = false;
            if (!castOperands((yyvsp[-2].value), (yyvsp[0].value), isFloat)) {
                YYERROR;
            }

            (yyval.value) = isFloat ?
                builder->CreateFRem((yyvsp[-2].value), (yyvsp[0].value)) :
                builder->CreateSRem((yyvsp[-2].value), (yyvsp[0].value));
         }
#line 1673 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 63: /* Factor: Primary  */
#line 385 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                { (yyval.value) = (yyvsp[0].value); }
#line 1679 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 64: /* Factor: '-' Primary  */
#line 386 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                      {
            bool isFloat = false;
            if (!castOperands((yyvsp[0].value), (yyvsp[0].value), isFloat)) {
                YYERROR;
            }

            (yyval.value) = isFloat ?
                builder->CreateFNeg((yyvsp[0].value)) :
                builder->CreateNeg((yyvsp[0].value));
        }
#line 1694 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 65: /* Factor: '(' Expression ')'  */
#line 396 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                             { (yyval.value) = (yyvsp[-1].value); }
#line 1700 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 66: /* Primary: IntLiteral  */
#line 400 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                    { (yyval.value) = builder->getInt32((yyvsp[0].intValue)); }
#line 1706 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 67: /* Primary: FloatLiteral  */
#line 401 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                       { (yyval.value) = ConstantFP::get(builder->getFloatTy(), (yyvsp[0].floatValue)); }
#line 1712 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 68: /* Primary: Value  */
#line 402 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                { (yyval.value) = (yyvsp[0].value); }
#line 1718 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 69: /* PrintStmt: PrintToken '(' Value ')' ';'  */
#line 406 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                        {
    print_expr((yyvsp[-2].value));
}
#line 1726 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 70: /* PutPixelStmt: PutPixelToken '(' Expression ',' Expression ',' Expression ')' ';'  */
#line 410 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                                                                 {
    Value *args[] = {(yyvsp[-6].value), (yyvsp[-4].value), (yyvsp[-2].value)};
    builder->CreateCall(simPutPixelFunc, args);
}
#line 1735 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 71: /* FlushStmt: FlushToken '(' ')' ';'  */
#line 415 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                                  {
    Value *args[] = {};
    builder->CreateCall(simFlushFunc);
}
#line 1744 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;

  case 72: /* Value: Identifier  */
#line 420 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"
                  {
    VariableInfo* varInfo = symbolTable.lookup((yyvsp[0].identifier));
    if (!varInfo) {
        errs() << "Undefined variable " << (yyvsp[0].identifier) << "!\n";
        delete (yyvsp[0].identifier);
        YYERROR;
    }
    if (ValueMap.find((char*)(yyvsp[0].identifier)) != ValueMap.end()) {
      (yyval.value) = builder->CreateLoad(builder->getInt32Ty(), builder->CreateConstGEP1_32(builder->getInt32Ty(), ValueMap[(char*)(yyvsp[0].identifier)], 0));
    } else {
      (yyval.value) = builder->CreateLoad(varInfo->type, varInfo->address, (yyvsp[0].identifier));
    }
    delete (yyvsp[0].identifier);
}
#line 1763 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"
    break;


#line 1767 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.cpp"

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

#line 434 "/home/nikita/textbooks/itmo/sem3/rak-lang/parser.y"

