head	1.5;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@# @;


1.5
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.4;

1.4
date	2003.07.11.16.18.52;	author a1k0n;	state Exp;
branches;
next	1.3;

1.3
date	2003.07.11.01.15.39;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.09.19.50.03;	author a1k0n;	state Exp;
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


1.5
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@CC   = cc
CXX  = c++
PERL = perl
LEX  = flex
YACC = yacc
OBJS = main.o lex.yy.o y.tab.o sym.o
CFLAGS = -g -Wall
LDFLAGS = -g

asm662: $(OBJS)
	$(CXX) $(LDFLAGS) -o asm662 $(OBJS)

.c.o:
	$(CC) $(CFLAGS) -o $@@ -c $<

.cpp.o:
	$(CXX) $(CFLAGS) -o $@@ -c $<

asm662.l: asm662_top.l opcode.l asm662_bot.l
	cat asm662_top.l opcode.l asm662_bot.l >asm662.l

asm662.y: asm662_1.y tokens.y asm662_2.y instrs.y
	cat asm662_1.y tokens.y asm662_2.y instrs.y >asm662.y

opcode.l: gen_opcode.pl ../66207.op
	$(PERL) gen_opcode.pl

lex.yy.c: asm662.l y.tab.c
	$(LEX) -i asm662.l

y.tab.c: asm662.y
	$(YACC) -d asm662.y

clean:
	rm -f asm662 $(OBJS) opcode.l tokens.y instrs.y asm662.l asm662.y

main.o: ../66207_regs.h
@


1.4
log
@whoops.  i had goofed something up.
@
text
@d36 2
@


1.3
log
@-nn[USP] addressing mode fixes
@
text
@d7 1
a7 1
CFLAGS = -g -O2 -Wall
@


1.2
log
@Updated documentation.  Also, changed assembler Makefile to use yacc
instead of bison.  It's the same thing.
@
text
@d3 1
d26 1
a26 1
	perl gen_opcode.pl
@


1.1
log
@Initial revision
@
text
@d4 1
a4 1
YACC = bison -y
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
