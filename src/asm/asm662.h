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
@typedef unsigned char u8;

struct symbol
{
	const char *name;
	int value;
	int init;
};

extern int lineno;

/* get existing symbol or construct a new one */
extern struct symbol *get_symbol(const char *name);
extern void set_symbol_value(struct symbol *sym, int value);
extern int  get_symbol_value(struct symbol *sym);

/* set and get the program counter */
extern void set_pc(int addr);
extern int  get_pc(void);

/* emit an instruction at the current PC and increment PC by nbytes */
/* note: does nothing but increment PC unless this is the final pass of
 * assembly */
extern void emit(const u8 *instr, int nbytes);
extern void emit_words(const unsigned short *words, int nwords);

extern void emit_warning(const char *str, ...);
extern void emit_error(const char *str, ...);

extern void preload_bin(const char *fname);

@


1.2
log
@Updated documentation and fixed bigendian bugs.
@
text
@d30 2
@


1.1
log
@Initial revision
@
text
@d25 1
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
