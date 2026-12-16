%{
#include "rak.hpp"
#include "parser.hpp"

extern "C" int yylex();
%}

%option yylineno
%option noyywrap

%%

[/][/].*\n      ; // comment
[0-9]+          {
    // yylval = (YYSTYPE)strdup(yytext);
    yylval.intValue = strtoll(yytext, nullptr, 10);
    return IntLiteral;
}
0x[0-9a-fA-F]+        {
    yylval.intValue = strtoll(yytext, nullptr, 16);
    return IntLiteral;
}
[0-9]+\.[0-9]+ {
    yylval.floatValue = strtof(yytext, nullptr);
    return FloatLiteral;
}

"var"          { return VarToken; }
"declare"      { return DeclareToken; }
"i32"          { return I32Token; }
"f32"          { return F32Token; }
"func"         { return FuncToken; }
"for"          { return ForToken; }
"if"           { return IfToken; }
"else"         { return ElseToken; }
"break"        { return BreakToken; }
"continue"     { return ContinueToken; }
"put_pixel"    { return PutPixelToken; }
"flush"        { return FlushToken; }
"print"        { return PrintToken; }
[A-Za-z_]+     {
                    // yylval = (YYSTYPE)strdup(yytext);
                    yylval.identifier = strdup(yytext);
                    return Identifier;
               }
[ \t\r\n]      ; // whitespace
.              { return *yytext; }

%%
