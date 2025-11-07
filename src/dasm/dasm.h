head	1.8;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@ * @;


1.8
date	2003.09.02.16.58.39;	author a1k0n;	state Exp;
branches;
next	1.7;

1.7
date	2003.07.17.18.59.14;	author a1k0n;	state Exp;
branches;
next	1.6;

1.6
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.5;

1.5
date	2003.07.11.22.46.47;	author a1k0n;	state Exp;
branches;
next	1.4;

1.4
date	2003.07.09.21.54.44;	author a1k0n;	state Exp;
branches;
next	1.3;

1.3
date	2003.07.09.21.49.49;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.09.19.05.13;	author a1k0n;	state Exp;
branches;
next	1.1;

1.1
date	2003.07.08.21.41.51;	author a1k0n;	state Exp;
branches
	1.1.1.1;
next	;

1.1.1.1
date	2003.07.08.21.41.51;	author a1k0n;	state Exp;
branches;
next	;


desc
@@


1.8
log
@the disassembler now marks tables between 5600 and 7f00 that it locates
during disassembly with labels of the form tbl_<addr>.
@
text
@#include <stdlib.h>
#include <stdio.h>

typedef struct {
	unsigned char rom[32768];
	char mask[32768];         /* mask[addr]=0 means data, 1 means code. */
	unsigned pc, lrb, usp;
	unsigned char dd;
} dasm_state;

typedef int (*dasmfunc)(dasm_state *, char *buf);

extern dasmfunc dasmtable[];
extern const char *get_rom_label(unsigned addr);
extern const char *get_romtable_label(unsigned addr);
extern const char *get_ram_label(unsigned addr, int digits);
extern void do_vcal(unsigned n);

static int _abs(int x) { return x<0? -x:x; }

@


1.7
log
@changed to (addr-guessed_USP)[USP] addressing mode syntax
@
text
@d15 1
@


1.6
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@d7 1
a7 1
	unsigned pc, lrb;
@


1.5
log
@Predefined 66201/66207 zero-page registers.  Dissassembler now looks these
up for all zero-page addressing instructions.
@
text
@d14 2
a15 2
extern const char *get_label(unsigned addr);
extern const char *get_zp_label(unsigned addr);
@


1.4
log
@heh, 'inline' isn't allowed in C.
@
text
@d15 1
@


1.3
log
@Doc found a bug: Fixed disassembler to display signed (rather than
unsigned) 8-bit value on the N8[USP] addressing mode.  The assembler
already accepted that syntax (but it should probably do error checking on
the range.)
@
text
@d17 1
a17 1
static inline int _abs(int x) { return x<0? -x:x; }
@


1.2
log
@Now tracks LRB throughout the code.  Also tracks VCALs like CALs and SCALs.
Changed output format as a result.

calls show "(DD0,P01,B80)" meaning dd is 0, page 01, register bank @@80

instructions show "ADDR D PP BB opcodes..." (D is DD, PP is page, BB is
register bank)
@
text
@d17 2
@


1.1
log
@Initial revision
@
text
@d7 2
a8 2
	int dd;
	unsigned pc;
d15 1
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
