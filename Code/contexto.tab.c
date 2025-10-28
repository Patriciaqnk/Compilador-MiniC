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
#line 1 "contexto.y"

#include<stdio.h>
#include <string.h>
#include <stdlib.h>

#include "contexto.tab.h"
#include "listaSimbolos.h"
#include "listaCodigo.h"
Lista tablaSimb;
extern int errores;
int contCadenas=1;
int contadorEtiquetas=1;
char registros[10];
typedef enum{T_INT} tipoDato;
tipoDato t;

void yyerror();
void main();
extern int yylex();
int perteneceTabla(char* nombre);
int esConstante(char* nombre);
void insertarTablaString(char* lexema,int num);
void insertaIdentificador(char* iden,int valor, Tipo tipo);
void imprimirTablaS();
void imprimirLC(ListaC codigo);

void inicializaRes();
void liberaRes(char *reg);
char *nuevoTemp();
char *obtenerEtiqueta();
char *obtenerString();
int analisis_sin_errores();
char* concatena(char* c, char* reg);
void store(ListaC c, char* c1, ListaC c2);
void syscall(ListaC c);
void imprimir(ListaC c, char* c1);
void operacion(ListaC c, ListaC c1, ListaC c2, char* op);
void beqz(ListaC c, char* etiqueta, ListaC c2);
void branch(ListaC c, char* etiqueta);
void etiquetas(ListaC c, char* etiqueta);
extern char *yytext;
extern int yylineno;


#line 116 "contexto.tab.c"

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

#include "contexto.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_VAR = 3,                        /* VAR  */
  YYSYMBOL_CONST = 4,                      /* CONST  */
  YYSYMBOL_IF = 5,                         /* IF  */
  YYSYMBOL_ELSE = 6,                       /* ELSE  */
  YYSYMBOL_WHILE = 7,                      /* WHILE  */
  YYSYMBOL_PRINT = 8,                      /* PRINT  */
  YYSYMBOL_READ = 9,                       /* READ  */
  YYSYMBOL_LPAREN = 10,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 11,                    /* RPAREN  */
  YYSYMBOL_SEMICOLON = 12,                 /* SEMICOLON  */
  YYSYMBOL_ASSIGNOP = 13,                  /* ASSIGNOP  */
  YYSYMBOL_LLLAVE = 14,                    /* LLLAVE  */
  YYSYMBOL_RLLAVE = 15,                    /* RLLAVE  */
  YYSYMBOL_INTER = 16,                     /* INTER  */
  YYSYMBOL_DOSPUNTO = 17,                  /* DOSPUNTO  */
  YYSYMBOL_COMMA = 18,                     /* COMMA  */
  YYSYMBOL_DO = 19,                        /* DO  */
  YYSYMBOL_MENOR = 20,                     /* MENOR  */
  YYSYMBOL_MAYOR = 21,                     /* MAYOR  */
  YYSYMBOL_MENORI = 22,                    /* MENORI  */
  YYSYMBOL_MAYORI = 23,                    /* MAYORI  */
  YYSYMBOL_IGUAL = 24,                     /* IGUAL  */
  YYSYMBOL_NOTIGUAL = 25,                  /* NOTIGUAL  */
  YYSYMBOL_FOR = 26,                       /* FOR  */
  YYSYMBOL_INTLITERAL = 27,                /* INTLITERAL  */
  YYSYMBOL_STRING = 28,                    /* STRING  */
  YYSYMBOL_ID = 29,                        /* ID  */
  YYSYMBOL_INT = 30,                       /* INT  */
  YYSYMBOL_PLUSOP = 31,                    /* PLUSOP  */
  YYSYMBOL_MINUSOP = 32,                   /* MINUSOP  */
  YYSYMBOL_MULTOP = 33,                    /* MULTOP  */
  YYSYMBOL_DIVOP = 34,                     /* DIVOP  */
  YYSYMBOL_UMENOS = 35,                    /* UMENOS  */
  YYSYMBOL_YYACCEPT = 36,                  /* $accept  */
  YYSYMBOL_program = 37,                   /* program  */
  YYSYMBOL_38_1 = 38,                      /* $@1  */
  YYSYMBOL_declarations = 39,              /* declarations  */
  YYSYMBOL_tipo = 40,                      /* tipo  */
  YYSYMBOL_varlist = 41,                   /* varlist  */
  YYSYMBOL_constlist = 42,                 /* constlist  */
  YYSYMBOL_statementlist = 43,             /* statementlist  */
  YYSYMBOL_statement = 44,                 /* statement  */
  YYSYMBOL_for_incremento = 45,            /* for_incremento  */
  YYSYMBOL_printlist = 46,                 /* printlist  */
  YYSYMBOL_printitem = 47,                 /* printitem  */
  YYSYMBOL_readlist = 48,                  /* readlist  */
  YYSYMBOL_expression_relacional = 49,     /* expression_relacional  */
  YYSYMBOL_expression = 50                 /* expression  */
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
typedef yytype_int8 yy_state_t;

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
#define YYLAST   170

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  36
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  15
/* YYNRULES -- Number of rules.  */
#define YYNRULES  49
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  127

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   290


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
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    67,    67,    67,    80,    88,    97,   103,   104,   107,
     110,   118,   132,   143,   161,   168,   175,   189,   190,   191,
     212,   223,   249,   269,   316,   317,   320,   325,   327,   328,
     337,   353,   374,   400,   422,   427,   432,   437,   442,   447,
     452,   455,   460,   465,   470,   475,   498,   509,   510,   525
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
  "\"end of file\"", "error", "\"invalid token\"", "VAR", "CONST", "IF",
  "ELSE", "WHILE", "PRINT", "READ", "LPAREN", "RPAREN", "SEMICOLON",
  "ASSIGNOP", "LLLAVE", "RLLAVE", "INTER", "DOSPUNTO", "COMMA", "DO",
  "MENOR", "MAYOR", "MENORI", "MAYORI", "IGUAL", "NOTIGUAL", "FOR",
  "INTLITERAL", "STRING", "ID", "INT", "PLUSOP", "MINUSOP", "MULTOP",
  "DIVOP", "UMENOS", "$accept", "program", "$@1", "declarations", "tipo",
  "varlist", "constlist", "statementlist", "statement", "for_incremento",
  "printlist", "printitem", "readlist", "expression_relacional",
  "expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-37)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -37,    10,   -16,   -37,    16,    20,    32,   -37,    31,     2,
       3,    58,    39,   -37,    33,    52,    49,    70,    73,    78,
      81,    93,   -37,   -37,   101,    95,   104,   -37,   -37,   -37,
      -7,   -37,   106,    38,   -37,    47,    47,    97,    84,    85,
     134,    89,    47,   -37,   121,    47,   -37,   122,    47,   -37,
     -37,    47,   141,   115,   142,   -37,   105,   -37,   111,   -37,
     110,   -37,   112,   143,    37,   -37,   111,   144,   138,    -4,
      27,   101,    47,    47,    47,    47,    47,    47,    47,    47,
      47,    47,   101,   146,    97,   147,   126,    47,    47,   -37,
      47,    47,   -37,   154,   111,   111,   111,   111,   111,   111,
      27,    27,   -37,   -37,   -37,   -37,   -37,   -37,   -37,   150,
     100,   111,    -9,   101,   151,    47,    47,   -37,   -37,   152,
      64,    47,   155,   -37,   111,   101,   -37
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,     0,     0,     0,     6,    15,     0,
       0,     0,     0,     9,     0,     0,     0,     0,     0,     0,
       0,     0,    15,     3,     0,     0,     0,    14,     7,    10,
       0,     8,     0,     0,    17,     0,     0,     0,     0,     0,
       0,     0,     0,     4,     0,     0,     5,     0,     0,    49,
      48,     0,     0,    40,     0,    31,     0,    28,    30,    32,
       0,    18,     0,     0,     0,    11,    12,     0,     0,    40,
      46,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    16,
       0,     0,    47,    20,    34,    35,    36,    37,    38,    39,
      41,    42,    43,    44,    21,    24,    29,    25,    33,     0,
       0,    13,     0,     0,     0,     0,     0,    19,    22,    27,
       0,     0,     0,    45,    26,     0,    23
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -37,   -37,   -37,   -37,   157,   -37,   -37,   140,   -24,   -37,
     -37,    86,   -37,   -34,   -36
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,     2,     8,    14,    30,    33,    11,    27,   122,
      56,    57,    60,    52,    53
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      40,    58,    54,    12,    15,    43,    64,    92,   116,    66,
       3,    44,    69,     4,    68,    70,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,     5,    78,    79,    80,
      81,     6,    13,    13,     9,    10,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,     7,    93,    58,    89,
      46,    28,   110,   109,   111,   112,    47,    48,   104,    17,
      80,    81,    29,    18,    31,    19,    20,    21,    78,    79,
      80,    81,    22,    23,    49,   123,    50,    24,    32,    51,
     120,   119,    34,    35,    25,   124,    17,    26,    36,   117,
      18,    37,    19,    20,    21,    78,    79,    80,    81,    22,
      61,   126,    17,    38,    24,    41,    18,    48,    19,    20,
      21,    25,   115,    59,    26,    22,    83,    42,    63,    45,
      24,    85,    87,    84,    49,    55,    50,    25,    86,    51,
      26,    78,    79,    80,    81,    72,    73,    74,    75,    76,
      77,    62,    78,    79,    80,    81,    78,    79,    80,    81,
      65,    67,    71,    82,    91,   108,    88,    90,   105,   107,
     113,   114,    39,   118,   121,     0,   125,    16,     0,     0,
     106
};

static const yytype_int8 yycheck[] =
{
      24,    37,    36,     1,     1,    12,    42,    11,    17,    45,
       0,    18,    48,    29,    48,    51,    20,    21,    22,    23,
      24,    25,    31,    32,    33,    34,    10,    31,    32,    33,
      34,    11,    30,    30,     3,     4,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    14,    71,    84,    12,
      12,    12,    88,    87,    90,    91,    18,    10,    82,     1,
      33,    34,    29,     5,    12,     7,     8,     9,    31,    32,
      33,    34,    14,    15,    27,    11,    29,    19,    29,    32,
     116,   115,    12,    10,    26,   121,     1,    29,    10,   113,
       5,    10,     7,     8,     9,    31,    32,    33,    34,    14,
      15,   125,     1,    10,    19,    10,     5,    10,     7,     8,
       9,    26,    12,    29,    29,    14,    11,    13,    29,    13,
      19,    11,    10,    18,    27,    28,    29,    26,    18,    32,
      29,    31,    32,    33,    34,    20,    21,    22,    23,    24,
      25,     7,    31,    32,    33,    34,    31,    32,    33,    34,
      29,    29,    11,    11,    16,    29,    13,    13,    12,    12,
       6,    11,    22,    12,    12,    -1,    11,    10,    -1,    -1,
      84
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    37,    38,     0,    29,    10,    11,    14,    39,     3,
       4,    43,     1,    30,    40,     1,    40,     1,     5,     7,
       8,     9,    14,    15,    19,    26,    29,    44,    12,    29,
      41,    12,    29,    42,    12,    10,    10,    10,    10,    43,
      44,    10,    13,    12,    18,    13,    12,    18,    10,    27,
      29,    32,    49,    50,    49,    28,    46,    47,    50,    29,
      48,    15,     7,    29,    50,    29,    50,    29,    49,    50,
      50,    11,    20,    21,    22,    23,    24,    25,    31,    32,
      33,    34,    11,    11,    18,    11,    18,    10,    13,    12,
      13,    16,    11,    44,    50,    50,    50,    50,    50,    50,
      50,    50,    50,    50,    44,    12,    47,    12,    29,    49,
      50,    50,    50,     6,    11,    12,    17,    44,    12,    49,
      50,    12,    45,    11,    50,    11,    44
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    36,    38,    37,    39,    39,    39,    39,    39,    40,
      41,    41,    42,    42,    43,    43,    44,    44,    44,    44,
      44,    44,    44,    44,    44,    44,    45,    45,    46,    46,
      47,    47,    48,    48,    49,    49,    49,    49,    49,    49,
      49,    50,    50,    50,    50,    50,    50,    50,    50,    50
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     8,     5,     5,     0,     4,     4,     1,
       1,     3,     3,     5,     2,     0,     4,     2,     3,     7,
       5,     5,     7,    10,     5,     5,     2,     0,     1,     3,
       1,     1,     1,     3,     3,     3,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     7,     2,     3,     1,     1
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
  case 2: /* $@1: %empty  */
#line 67 "contexto.y"
          {tablaSimb=creaLS();inicializaRes();}
#line 1234 "contexto.tab.c"
    break;

  case 3: /* program: $@1 ID LPAREN RPAREN LLLAVE declarations statementlist RLLAVE  */
#line 67 "contexto.y"
                                                                                                                {
													if(analisis_sin_errores()) {
														imprimirTablaS();
														
														concatenaLC((yyvsp[-2].codigo),(yyvsp[-1].codigo));
														imprimirLC((yyvsp[-2].codigo));
														liberaLC((yyvsp[-2].codigo));
														liberaLC((yyvsp[-1].codigo));
													}
													liberaLS(tablaSimb);
													}
#line 1250 "contexto.tab.c"
    break;

  case 4: /* declarations: declarations VAR tipo varlist SEMICOLON  */
#line 80 "contexto.y"
                                                                   {
									if(analisis_sin_errores()){
									    (yyval.codigo)=(yyvsp[-4].codigo);
									    
									    concatenaLC((yyval.codigo),(yyvsp[-1].codigo));
									    liberaLC((yyvsp[-1].codigo));
									}
            }
#line 1263 "contexto.tab.c"
    break;

  case 5: /* declarations: declarations CONST tipo constlist SEMICOLON  */
#line 88 "contexto.y"
                                                                    {
									if(analisis_sin_errores()){
									  (yyval.codigo)=(yyvsp[-4].codigo);
									
									  concatenaLC((yyval.codigo),(yyvsp[-1].codigo));
									  liberaLC((yyvsp[-1].codigo));
									}
               
            								}
#line 1277 "contexto.tab.c"
    break;

  case 6: /* declarations: %empty  */
#line 97 "contexto.y"
                                                                 {
									    if(analisis_sin_errores())
									    {
										  (yyval.codigo)=creaLC();
									}
                                					}
#line 1288 "contexto.tab.c"
    break;

  case 7: /* declarations: declarations VAR error SEMICOLON  */
#line 103 "contexto.y"
                                                    {(yyval.codigo)=creaLC();}
#line 1294 "contexto.tab.c"
    break;

  case 8: /* declarations: declarations CONST error SEMICOLON  */
#line 104 "contexto.y"
                                              {(yyval.codigo)=creaLC();}
#line 1300 "contexto.tab.c"
    break;

  case 9: /* tipo: INT  */
#line 107 "contexto.y"
                                                                        {t = T_INT;}
#line 1306 "contexto.tab.c"
    break;

  case 10: /* varlist: ID  */
#line 110 "contexto.y"
                                                        {if(!perteneceTabla((yyvsp[0].lexema))){
										insertaIdentificador((yyvsp[0].lexema), 0, VARIABLE);
										(yyval.codigo)=creaLC();
									}
									else{
										errores++;
										fprintf(stderr, "Variable <%s> ya declarada en la línea %d\n", (yyvsp[0].lexema), yylineno);}
								}
#line 1319 "contexto.tab.c"
    break;

  case 11: /* varlist: varlist COMMA ID  */
#line 118 "contexto.y"
                                                        {if(!perteneceTabla((yyvsp[0].lexema))){ 
										insertaIdentificador((yyvsp[0].lexema), 0, VARIABLE);
										(yyval.codigo)=(yyvsp[-2].codigo);
										ListaC codigo_id = creaLC((yyvsp[0].lexema));
										concatenaLC((yyval.codigo),codigo_id);
										liberaLC(codigo_id);}
									else{
										errores++;
										fprintf(stderr,"Variable <%s> ya declarada en la línea %d \n", (yyvsp[0].lexema), yylineno);
									} 
									}
#line 1335 "contexto.tab.c"
    break;

  case 12: /* constlist: ID ASSIGNOP expression  */
#line 132 "contexto.y"
                                                {if(!perteneceTabla((yyvsp[-2].lexema))){
									      insertaIdentificador((yyvsp[-2].lexema), 0, CONSTANTE);
									      (yyval.codigo)=creaLC();
										  concatenaLC((yyval.codigo),(yyvsp[0].codigo));
										  store((yyval.codigo),(yyvsp[-2].lexema),(yyvsp[0].codigo));
									      }
									else{
										errores++;
										fprintf(stderr,"Constante <%s> ya declarada en la línea %d \n",(yyvsp[-2].lexema), yylineno);
									} }
#line 1350 "contexto.tab.c"
    break;

  case 13: /* constlist: constlist COMMA ID ASSIGNOP expression  */
#line 143 "contexto.y"
                                                                        {

	  								if(!perteneceTabla((yyvsp[-2].lexema))){
										insertaIdentificador((yyvsp[-2].lexema), 0, CONSTANTE);
										ListaC listaNueva=creaLC();
										concatenaLC(listaNueva,(yyvsp[0].codigo));
										store(listaNueva, (yyvsp[-2].lexema),(yyvsp[0].codigo));
										concatenaLC((yyval.codigo),listaNueva);
										liberaLC((yyvsp[0].codigo));
										liberaLC(listaNueva);
									}
	  								else{
	  									errores++;
	  									fprintf(stderr,"Constante <%s> ya declarada en la línea %d\n",(yyvsp[-2].lexema),yylineno);
	  								}
	  								}
#line 1371 "contexto.tab.c"
    break;

  case 14: /* statementlist: statementlist statement  */
#line 161 "contexto.y"
                                                                        {
									    if (analisis_sin_errores()) {
										(yyval.codigo) = (yyvsp[-1].codigo);
										concatenaLC((yyval.codigo), (yyvsp[0].codigo));
										liberaLC((yyvsp[0].codigo));
									    }
									}
#line 1383 "contexto.tab.c"
    break;

  case 15: /* statementlist: %empty  */
#line 168 "contexto.y"
                                                        {
									    if(analisis_sin_errores()){
										  (yyval.codigo)=creaLC();
									}
                                }
#line 1393 "contexto.tab.c"
    break;

  case 16: /* statement: ID ASSIGNOP expression SEMICOLON  */
#line 175 "contexto.y"
                                                                        {if(!perteneceTabla((yyvsp[-3].lexema))){
										errores++;
										fprintf(stderr,"Variable <%s> no declarada en la línea %d\n",(yyvsp[-3].lexema),yylineno);
									}else if(esConstante((yyvsp[-3].lexema))){
										errores++;
										fprintf(stderr,"Asignación a constante <%s> en la línea %d\n",(yyvsp[-3].lexema),yylineno);
									}else{
										
									 if(analisis_sin_errores()){
									    (yyval.codigo) = (yyvsp[-1].codigo);
										store((yyval.codigo),(yyvsp[-3].lexema),(yyvsp[-1].codigo));
									    
									 }}
}
#line 1412 "contexto.tab.c"
    break;

  case 17: /* statement: error SEMICOLON  */
#line 189 "contexto.y"
                                    {(yyval.codigo) = creaLC();}
#line 1418 "contexto.tab.c"
    break;

  case 18: /* statement: LLLAVE statementlist RLLAVE  */
#line 190 "contexto.y"
                                                                        {if(analisis_sin_errores()) (yyval.codigo) = (yyvsp[-1].codigo);}
#line 1424 "contexto.tab.c"
    break;

  case 19: /* statement: IF LPAREN expression_relacional RPAREN statement ELSE statement  */
#line 191 "contexto.y"
                                                                                   {if(analisis_sin_errores()) {
										(yyval.codigo) = (yyvsp[-4].codigo);
										char *etq_else = obtenerEtiqueta();
										char *etq_fin = obtenerEtiqueta();

										beqz((yyval.codigo), etq_else, (yyvsp[-4].codigo));
										// Concatenamos el bloque del IF
										concatenaLC((yyval.codigo), (yyvsp[-2].codigo));

										// Etiqueta del ELSE
										branch((yyval.codigo), etq_fin);
										liberaRes(recuperaResLC((yyvsp[-4].codigo)));
										// Etiqueta de else
										etiquetas((yyval.codigo), etq_else);
										
										concatenaLC((yyval.codigo), (yyvsp[0].codigo));  
   										liberaLC((yyvsp[0].codigo));
										//Etiqueta fin
										etiquetas((yyval.codigo), etq_fin);
									    }
}
#line 1450 "contexto.tab.c"
    break;

  case 20: /* statement: IF LPAREN expression_relacional RPAREN statement  */
#line 212 "contexto.y"
                                                                                {
										if(analisis_sin_errores()) {
											(yyval.codigo) = (yyvsp[-2].codigo);
											char *etq_fin = obtenerEtiqueta();
											beqz((yyval.codigo), etq_fin, (yyvsp[-2].codigo));
											concatenaLC((yyval.codigo), (yyvsp[0].codigo));
											etiquetas((yyval.codigo), etq_fin);	

											liberaLC((yyvsp[0].codigo));
									    }
}
#line 1466 "contexto.tab.c"
    break;

  case 21: /* statement: WHILE LPAREN expression_relacional RPAREN statement  */
#line 223 "contexto.y"
                                                                                        {if (analisis_sin_errores()) {
										(yyval.codigo) = creaLC();
										char *etq_inicio = obtenerEtiqueta();
										char *etq_salida = obtenerEtiqueta();

										// Etiqueta de inicio
										etiquetas((yyval.codigo), etq_inicio);
								
										// Código de la condición
										concatenaLC((yyval.codigo), (yyvsp[-2].codigo));
										beqz((yyval.codigo), etq_salida, (yyvsp[-2].codigo));
										
										// Código del cuerpo del while
										concatenaLC((yyval.codigo), (yyvsp[0].codigo));
										
										// Salto incondicional al inicio
										branch((yyval.codigo), etq_inicio);

										// Etiqueta de salida
										etiquetas((yyval.codigo), etq_salida);

										liberaRes(recuperaResLC((yyvsp[-2].codigo)));
										liberaLC((yyvsp[0].codigo));
										liberaLC((yyvsp[-2].codigo));
										
    }}
#line 1497 "contexto.tab.c"
    break;

  case 22: /* statement: DO statement WHILE LPAREN expression_relacional RPAREN SEMICOLON  */
#line 249 "contexto.y"
                                                                                     {if(analisis_sin_errores()){
										(yyval.codigo) = creaLC();
										char* etq_while = obtenerEtiqueta();
										etiquetas((yyval.codigo), etq_while);

										concatenaLC((yyval.codigo), (yyvsp[-5].codigo));
										concatenaLC((yyval.codigo), (yyvsp[-2].codigo));

										Operacion salto;
										salto.op = "bnez";
										salto.res = recuperaResLC((yyvsp[-2].codigo));
										salto.arg1 = etq_while;
										salto.arg2 = NULL;
										insertaLC((yyval.codigo), finalLC((yyval.codigo)), salto);
										liberaRes(salto.res);
										liberaLC((yyvsp[-5].codigo));
										liberaLC((yyvsp[-2].codigo));


		  }}
#line 1522 "contexto.tab.c"
    break;

  case 23: /* statement: FOR LPAREN ID ASSIGNOP expression SEMICOLON expression_relacional for_incremento RPAREN statement  */
#line 269 "contexto.y"
                                                                                                                      {
			if(!perteneceTabla((yyvsp[-7].lexema))){
				errores++;
				fprintf(stderr,"Variable <%s> no declarada \n", (yyvsp[-7].lexema));
			}else if(esConstante((yyvsp[-7].lexema))){
				errores++;
				fprintf(stderr,"Asignación a constante <%s> \n",(yyvsp[-7].lexema));
			}else{
				if(analisis_sin_errores()){
					(yyval.codigo) = (yyvsp[-5].codigo);
					char *etq_for = obtenerEtiqueta();
					char *etq_fin = obtenerEtiqueta();

					// guardar valor inicial en variable elegida
					store((yyval.codigo), (yyvsp[-7].lexema), (yyvsp[-5].codigo));

					// crear etiquetas
					etiquetas((yyval.codigo), etq_for);

					// condicion final
					concatenaLC((yyval.codigo), (yyvsp[-3].codigo));
					beqz((yyval.codigo), etq_fin, (yyvsp[-3].codigo));

					concatenaLC((yyval.codigo), (yyvsp[0].codigo));

					Operacion add;
					if((yyvsp[-2].codigo) != NULL){ // incremento especificado 
						operacion((yyval.codigo), (yyvsp[-5].codigo), (yyvsp[-2].codigo), "add");
					}else{ // incremento por defecto
						add.op = "addi";
						add.res = nuevoTemp();
						add.arg1 = recuperaResLC((yyvsp[-5].codigo));
						add.arg2 = "1";

						insertaLC((yyval.codigo),finalLC((yyval.codigo)),add);
						guardaResLC((yyval.codigo), add.res);

						liberaRes(add.arg1);
					}
					store((yyval.codigo), (yyvsp[-7].lexema), (yyvsp[-5].codigo));	

					branch((yyval.codigo), etq_for);
					liberaRes(recuperaResLC((yyvsp[-3].codigo)));
					etiquetas((yyval.codigo), etq_fin);
				}
			}
		  }
#line 1574 "contexto.tab.c"
    break;

  case 24: /* statement: PRINT LPAREN printlist RPAREN SEMICOLON  */
#line 316 "contexto.y"
                                                                        {if(analisis_sin_errores()) (yyval.codigo) = (yyvsp[-2].codigo);}
#line 1580 "contexto.tab.c"
    break;

  case 25: /* statement: READ LPAREN readlist RPAREN SEMICOLON  */
#line 317 "contexto.y"
                                                                        {if(analisis_sin_errores()) (yyval.codigo) = (yyvsp[-2].codigo);}
#line 1586 "contexto.tab.c"
    break;

  case 26: /* for_incremento: SEMICOLON expression  */
#line 320 "contexto.y"
                                      {
										if(analisis_sin_errores()){
											(yyval.codigo) = (yyvsp[0].codigo);
										}
}
#line 1596 "contexto.tab.c"
    break;

  case 27: /* for_incremento: %empty  */
#line 325 "contexto.y"
                                                                                {(yyval.codigo) = NULL;}
#line 1602 "contexto.tab.c"
    break;

  case 28: /* printlist: printitem  */
#line 327 "contexto.y"
                                                {if(analisis_sin_errores()) (yyval.codigo) = (yyvsp[0].codigo);}
#line 1608 "contexto.tab.c"
    break;

  case 29: /* printlist: printlist COMMA printitem  */
#line 328 "contexto.y"
                                        {
	  								  if(analisis_sin_errores()){ 
	  								     (yyval.codigo) = (yyvsp[-2].codigo);
	  								     concatenaLC((yyval.codigo),(yyvsp[0].codigo));
	  								     liberaLC((yyvsp[0].codigo));
	  								     }
	  								 }
#line 1620 "contexto.tab.c"
    break;

  case 30: /* printitem: expression  */
#line 337 "contexto.y"
                                                                        {
									if (analisis_sin_errores()) {
									    (yyval.codigo) = (yyvsp[0].codigo);
									    Operacion op;
									    op.op = "move"; // mueve el resultado al $a0 para syscall
									    op.arg1 = recuperaResLC((yyvsp[0].codigo));
									    op.arg2 = NULL;
									    op.res = "$a0";
									    insertaLC((yyval.codigo), finalLC((yyval.codigo)), op);

										imprimir((yyval.codigo), "1");
										syscall((yyval.codigo));

									    liberaRes(op.arg1);
									 }
}
#line 1641 "contexto.tab.c"
    break;

  case 31: /* printitem: STRING  */
#line 353 "contexto.y"
                                                                        {
	  								 if (analisis_sin_errores()) {
									     (yyval.codigo) = creaLC();
									     
									     char *etiqueta = obtenerString();
									     Operacion op;
									     op.op = "la";
									     op.arg1 = etiqueta;
									     op.arg2 = NULL;
									     op.res = "$a0";
									     insertaLC((yyval.codigo), finalLC((yyval.codigo)), op);

										 imprimir((yyval.codigo), "4");	//código imprimir string
										 syscall((yyval.codigo));

									     insertarTablaString((yyvsp[0].lexema), contCadenas); // inserta la cadena en la tabla
									     
									     }
}
#line 1665 "contexto.tab.c"
    break;

  case 32: /* readlist: ID  */
#line 374 "contexto.y"
                                            {
										if(!perteneceTabla((yyvsp[0].lexema))){
											errores++;
											fprintf(stderr,"Variable <%s> no declarada en la línea %d\n", (yyvsp[0].lexema), yylineno);
										}else if (esConstante((yyvsp[0].lexema))){
											errores++;
											fprintf(stderr,"Asignación a constante <%s> en la línea %d\n",(yyvsp[0].lexema), yylineno);
										}else{
										 if (analisis_sin_errores()) {
										     (yyval.codigo) = creaLC();

											 imprimir((yyval.codigo), "5");
											 syscall((yyval.codigo));
											 ListaC codigo_id = creaLC((yyvsp[0].lexema));
											 guardaResLC((yyval.codigo),recuperaResLC(codigo_id));
											 Operacion op;
											 op.op = "sw";
											 op.res = "$v0";
											 op.arg1 = concatena("_", (yyvsp[0].lexema));
											 op.arg2 = NULL;
											 insertaLC((yyval.codigo),finalLC((yyval.codigo)),op);
											 liberaRes(op.res);
											 liberaLC(codigo_id);
										 }}
             }
#line 1695 "contexto.tab.c"
    break;

  case 33: /* readlist: readlist COMMA ID  */
#line 400 "contexto.y"
                                                {if(!perteneceTabla((yyvsp[0].lexema))){
	 									errores++;
										fprintf(stderr,"Variable <%s> no declarada en la línea %d \n", (yyvsp[0].lexema),yylineno);
									}else if (esConstante((yyvsp[0].lexema))){
										errores++;
										fprintf(stderr,"Asignación a constante <%s> en la línea %d \n", (yyvsp[0].lexema), yylineno);
									}else{
	 								 if (analisis_sin_errores()) {
                     					(yyval.codigo) = (yyvsp[-2].codigo);

										imprimir((yyval.codigo), "5");
									    syscall((yyval.codigo));
										Operacion op;
										op.op = "sw";
										op.res = "$v0";
										op.arg1 = concatena("_", (yyvsp[0].lexema));
										op.arg2 = NULL;
										insertaLC((yyval.codigo),finalLC((yyval.codigo)),op);
										liberaRes(op.res);
								 }}}
#line 1720 "contexto.tab.c"
    break;

  case 34: /* expression_relacional: expression MENOR expression  */
#line 422 "contexto.y"
                                                  {
													if(analisis_sin_errores()){
														operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "slt");
													}
}
#line 1730 "contexto.tab.c"
    break;

  case 35: /* expression_relacional: expression MAYOR expression  */
#line 427 "contexto.y"
                                                                     {
													if(analisis_sin_errores()){
														operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "sgt");
													}
}
#line 1740 "contexto.tab.c"
    break;

  case 36: /* expression_relacional: expression MENORI expression  */
#line 432 "contexto.y"
                                                                      {
													if(analisis_sin_errores()){
														operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "sle");
													}
}
#line 1750 "contexto.tab.c"
    break;

  case 37: /* expression_relacional: expression MAYORI expression  */
#line 437 "contexto.y"
                                                                      {
													if(analisis_sin_errores()){
														operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "sge");
													}
}
#line 1760 "contexto.tab.c"
    break;

  case 38: /* expression_relacional: expression IGUAL expression  */
#line 442 "contexto.y"
                                                                     {
													if(analisis_sin_errores()){
														operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "seq");
													}
}
#line 1770 "contexto.tab.c"
    break;

  case 39: /* expression_relacional: expression NOTIGUAL expression  */
#line 447 "contexto.y"
                                                                        {
													if(analisis_sin_errores()){
														operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "sne");
													}
}
#line 1780 "contexto.tab.c"
    break;

  case 40: /* expression_relacional: expression  */
#line 452 "contexto.y"
                                                                                        {
														(yyval.codigo) = (yyvsp[0].codigo);
					}
#line 1788 "contexto.tab.c"
    break;

  case 41: /* expression: expression PLUSOP expression  */
#line 455 "contexto.y"
                                                                        {
								            if(analisis_sin_errores()){
												operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "add");
								            }
}
#line 1798 "contexto.tab.c"
    break;

  case 42: /* expression: expression MINUSOP expression  */
#line 460 "contexto.y"
                                                                           {
								            if(analisis_sin_errores()){
												operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "sub");
								            }
}
#line 1808 "contexto.tab.c"
    break;

  case 43: /* expression: expression MULTOP expression  */
#line 465 "contexto.y"
                                                                           {
								            if(analisis_sin_errores()){
								              operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "mul");
								            }
}
#line 1818 "contexto.tab.c"
    break;

  case 44: /* expression: expression DIVOP expression  */
#line 470 "contexto.y"
                                                                           {
								            if(analisis_sin_errores()){
								              operacion((yyval.codigo), (yyvsp[-2].codigo), (yyvsp[0].codigo), "div");
								            }
}
#line 1828 "contexto.tab.c"
    break;

  case 45: /* expression: LPAREN expression_relacional INTER expression DOSPUNTO expression RPAREN  */
#line 475 "contexto.y"
                                                                                      {
									    if (analisis_sin_errores()) {
										(yyval.codigo) = (yyvsp[-5].codigo);
										char *etq_falsa = obtenerEtiqueta();
										char *etq_fin = obtenerEtiqueta();

										beqz((yyval.codigo), etq_falsa, (yyvsp[-5].codigo));
										concatenaLC((yyval.codigo), (yyvsp[-3].codigo));										
										guardaResLC((yyval.codigo), recuperaResLC((yyvsp[-3].codigo)));

										branch((yyval.codigo), etq_fin);
										liberaRes(recuperaResLC((yyvsp[-5].codigo)));
										etiquetas((yyval.codigo), etq_falsa);
										concatenaLC((yyval.codigo), (yyvsp[-1].codigo));
										guardaResLC((yyval.codigo), recuperaResLC((yyvsp[-1].codigo)));
										liberaLC((yyvsp[-3].codigo));
										liberaLC((yyvsp[-1].codigo));

										etiquetas((yyval.codigo), etq_fin);

									    }
}
#line 1855 "contexto.tab.c"
    break;

  case 46: /* expression: MINUSOP expression  */
#line 498 "contexto.y"
                                                                           {
								            if(analisis_sin_errores()){
								              (yyval.codigo)=(yyvsp[0].codigo);
								              Operacion op;
								              op.op="neg";
								              op.res=recuperaResLC((yyvsp[0].codigo));
								              op.arg1=recuperaResLC((yyvsp[0].codigo));
								              op.arg2=NULL;
								              insertaLC((yyval.codigo),finalLC((yyval.codigo)),op);
								            }
}
#line 1871 "contexto.tab.c"
    break;

  case 47: /* expression: LPAREN expression RPAREN  */
#line 509 "contexto.y"
                                                        { (yyval.codigo)=(yyvsp[-1].codigo);}
#line 1877 "contexto.tab.c"
    break;

  case 48: /* expression: ID  */
#line 510 "contexto.y"
                                                                           { if(!perteneceTabla((yyvsp[0].lexema))){
	   									errores++;
										fprintf(stderr,"Variable <%s> no declarada en la línea %d \n",(yyvsp[0].lexema), yylineno);
									   }else{
	   								    if(analisis_sin_errores()){
								              (yyval.codigo)=creaLC();
								              Operacion op;
								              op.op="lw";
								              op.res=nuevoTemp();
								              op.arg1=concatena("_",(yyvsp[0].lexema));
								              op.arg2=NULL;
								              insertaLC((yyval.codigo),finalLC((yyval.codigo)),op);
								              guardaResLC((yyval.codigo), op.res);
								              }}
								            }
#line 1897 "contexto.tab.c"
    break;

  case 49: /* expression: INTLITERAL  */
#line 525 "contexto.y"
                                                                           {
	   								    if(analisis_sin_errores()){
								              (yyval.codigo)=creaLC();
								              Operacion op;
								              op.op="li";
								              op.res=nuevoTemp();
								              op.arg1=(yyvsp[0].lexema);
								              op.arg2=NULL;
								              insertaLC((yyval.codigo),finalLC((yyval.codigo)),op);
								              guardaResLC((yyval.codigo), op.res);
							              }
	   }
#line 1914 "contexto.tab.c"
    break;


#line 1918 "contexto.tab.c"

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

#line 538 "contexto.y"


void yyerror(){
	fprintf(stderr,"Se ha producido un error en esta expresion: <%s> en la línea %d\n",yytext, yylineno);
	errores++;
}

int perteneceTabla(char* nombre){
	PosicionLista p = buscaLS(tablaSimb, nombre);
	return p != finalLS(tablaSimb); //Si devuelve 1 está en la tabla, sino devuelve 0
}

int esConstante(char *nombre){
	PosicionLista p = buscaLS(tablaSimb, nombre);
	if(p != finalLS(tablaSimb)){ // está en la tabla
 		Simbolo aux = recuperaLS(tablaSimb, p);
 		if (aux.tipo == CONSTANTE){
 			return 1;
 		}
	}
	return 0;
}

void insertaIdentificador(char* nombre, int valor, Tipo tipo){
	Simbolo aux;
	aux.tipo = tipo;
	aux.valor = valor;
	aux.nombre = strdup(nombre);
	insertaLS(tablaSimb, finalLS(tablaSimb),aux);
}

void insertarTablaString(char* lexema,int num){
	Simbolo aux;
	aux.nombre = lexema;
	aux.tipo = CADENA;
	aux.valor= num;
	contCadenas++;
	insertaLS(tablaSimb,finalLS(tablaSimb),aux);
}

void imprimirTablaS(){
	printf("##################\n# Seccion de datos\n");
  	printf(".data\n");
  	PosicionLista p = inicioLS(tablaSimb);
  	while (p != finalLS(tablaSimb)) {
	    Simbolo aux = recuperaLS(tablaSimb,p);
	    if(aux.tipo==CADENA){
		printf("$str%d:\n .asciiz %s\n",aux.valor,aux.nombre);    
	    }else{
		printf("_%s:\n .word %d\n",aux.nombre,aux.valor);    
	    }
	    p = siguienteLS(tablaSimb,p);
  	}
}

void imprimirLC(ListaC codigo){
	printf("###################\n# Seccion de codigo\n");
	printf("\t.text\n\t.globl main\n main:\n");
	PosicionListaC p = inicioLC(codigo);
	Operacion op;
	while(p != finalLC(codigo)){
		op = recuperaLC(codigo,p);
  		printf("%s",op.op);
  		if (op.res) printf(" %s",op.res);
  		if (op.arg1) printf(", %s",op.arg1);
  		if (op.arg2) printf(", %s",op.arg2);
  		printf("\n");
  		p = siguienteLC(codigo,p);
	}
	printf("##############\n# Fin\n");
	printf("li $v0, 10\nsyscall\n"); //Final del programa
}
void inicializaRes(){
	for (int i = 0; i <10; i++){
		registros[i] = 0;
	}
}

void liberaRes(char *r){
  if (!r) return;

  if (r[0] == '$' && r[1] == 't') {
    int idx = r[2] - '0';

    if (idx >= 0 && idx < 10)
      registros[idx] = 0;
  }
}

char* concatena(char *arg1, char* arg2){
	char* aux;
	asprintf(&aux, "%s%s", arg1, arg2);
	return aux;
}

char *nuevoTemp(){
	for(int i = 0; i < 10; i++){
	   if(registros[i] == 0){
	     registros[i] = 1;
	     char* r = malloc(5);
	     sprintf(r, "$t%d", i);
	     return r;
	   }
	}
	errores++;
	fprintf(stderr,"No quedan registros libres \n");
}
char * obtenerString(){
	char aux[32];
	sprintf(aux,"$str%d",contCadenas);
	return strdup(aux);
}

char *obtenerEtiqueta() {
	char aux[32];
	sprintf(aux,"$l%d",contadorEtiquetas++);
	return strdup(aux);
}

int analisis_sin_errores(){
	return errores==0;
}

void store(ListaC c, char* c1, ListaC c2){
	Operacion op;
	op.op = "sw";
	op.res = recuperaResLC(c2);
	op.arg1 = concatena("_", c1);
	op.arg2 = NULL;
	insertaLC(c,finalLC(c),op);
	liberaRes(op.res);
}

void syscall(ListaC c){
	Operacion op;
	op.op = "syscall";
	op.arg1 = NULL;
	op.arg2 = NULL;
	op.res = NULL;
	insertaLC(c, finalLC(c), op);
}

void imprimir(ListaC c, char* c1){
	Operacion op;
	op.op = "li";
	op.res = "$v0";
	op.arg1 = c1; // código de syscall para imprimir entero,string...
	op.arg2 = NULL;
	insertaLC(c, finalLC(c), op);
}

void operacion(ListaC c, ListaC c1, ListaC c2, char* ope){
	c=c1;
	concatenaLC(c,c2);
	Operacion op;
	op.op = ope;
	op.res=nuevoTemp();
	op.arg1=recuperaResLC(c1);
	op.arg2=recuperaResLC(c2);
	
	insertaLC(c,finalLC(c),op);
	guardaResLC(c, op.res);
	liberaRes(op.arg1);
	liberaRes(op.arg2);

	liberaLC(c2);
}

void beqz(ListaC c, char* etiqueta, ListaC c1){
	// Instrucción condicional
	Operacion salto;
	salto.op = "beqz";
	salto.res = recuperaResLC(c1);
	salto.arg1 = etiqueta;
	salto.arg2 = NULL;
	insertaLC(c, finalLC(c), salto);
}

void branch(ListaC c, char* etiqueta){
	Operacion salto;
	salto.op = "b";
	salto.arg1 = NULL;
	salto.arg2 = NULL;
	salto.res = etiqueta;
	insertaLC(c, finalLC(c), salto);
}

void etiquetas(ListaC c, char* etiqueta){
	Operacion op;
	op.op = concatena(etiqueta, ":");
	op.arg1 = NULL;
	op.arg2 = NULL;
	op.res = NULL;
	insertaLC(c, finalLC(c), op);
}
