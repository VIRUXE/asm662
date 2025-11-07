head     1.1;
branch   1.1.1;
access   ;
symbols  initial:1.1.1.1 a1k0n:1.1.1;
locks    ; strict;
comment  @ * @;


1.1
date     2003.07.08.21.41.45;  author a1k0n;  state Exp;
branches 1.1.1.1;
next     ;

1.1.1.1
date     2003.07.08.21.41.45;  author a1k0n;  state Exp;
branches ;
next     ;


desc
@@



1.1
log
@Initial revision
@
text
@[A-Za-z_][A-Za-z0-9_]*	{ yylval.sym = get_symbol(yytext); return SYMBOL; }
[ \t\r]				;
;.*$				;
\n					{ lineno++; return NL; }
.					return yytext[0];

%%

@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
