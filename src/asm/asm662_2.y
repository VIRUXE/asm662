head	1.3;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@ * @;


1.3
date	2003.07.11.03.06.51;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.09.20.11.30;	author a1k0n;	state Exp;
branches;
next	1.1;

1.1
date	2003.07.08.21.41.45;	author a1k0n;	state Exp;
branches
	1.1.1.1;
next	;

1.1.1.1
date	2003.07.08.21.41.45;	author a1k0n;	state Exp;
branches;
next	;


desc
@@


1.3
log
@Added "preload" directive.
@
text
@
%%

label:
	SYMBOL ':' { set_symbol_value($1, get_pc()); }
	;

equate:
	SYMBOL EQU expr { set_symbol_value($1, $3); }
	;

origin:
	ORG NUMBER   { set_pc($2); }
	;

preload:
	PRELOAD STRING	{ preload_bin($2); }

directive:
	equate
	| origin
	| preload
	;

statement: label
	| directive
	| instruction
	;

expr: expr '+' expr { $$ = $1 + $3; }
	| expr '-' expr { $$ = $1 - $3; }
	| expr '*' expr { $$ = $1 * $3; }
	| expr '/' expr { $$ = $1 / $3; }
	| expr '%' expr { $$ = $1 % $3; }
	| expr '&' expr { $$ = $1 & $3; }
	| expr '|' expr { $$ = $1 | $3; }
	| expr '^' expr { $$ = $1 ^ $3; }
	| expr SHIFTL expr { $$ = $1 << $3; }
	| expr SHIFTR expr { $$ = $1 >> $3; }
	| '-' expr %prec UMINUS { $$ = -$2; }
	| '(' expr ')'  { $$ = $2; }
	| NUMBER
	| '$'		 { $$ = get_pc(); }
	| SYMBOL 	 { $$ = get_symbol_value($1); }
	;

exprlist: expr		{ _val_n=1; _valbytes[0] = $1; _valwords[0] = $1; }
	| exprlist ',' expr	{ 
			if(_val_n > 255) 
				emit_error("expression lists can only be 256 long"); 
			else {
				_valbytes[_val_n] = $3; 
				_valwords[_val_n] = $3; 
				++_val_n;
			}
		}
	;

statements:
	| statements statement
	;

ROOT:
	statements
	;

instruction: NL
	| DB exprlist NL { emit(_valbytes, _val_n); _val_n=0; }
	| DW exprlist NL { emit_words(_valwords, _val_n); _val_n=0; }
	| VCAL expr NL { u8 instr[1]={0x10}; instr[0] += $2; if(instr[0] > 0x17) emit_error("invalid VCAL"); else emit(instr, 1); }
@


1.2
log
@Updated documentation and fixed bigendian bugs.
@
text
@d16 9
d26 1
a26 2
	| equate
	| origin
@


1.1
log
@Initial revision
@
text
@d61 1
a61 1
	| DW exprlist NL { /* warning: little endian only */ emit((u8*)_valwords, _val_n*2); _val_n=0; }
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
