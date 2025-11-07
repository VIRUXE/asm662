head	1.3;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@# @;


1.3
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.11.16.18.53;	author a1k0n;	state Exp;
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


1.3
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@CXX     = c++
CC      = cc
PERL    = perl
LDFLAGS = -g
CFLAGS  = -g

OBJS    = dasm.o dasmout.o op.o

dasm662: $(OBJS)
	$(CXX) $(LDFLAGS) -o dasm662 $(OBJS)

.cpp.o:
	$(CXX) $(CFLAGS) -c $<

op.o: op.c
	$(CC) $(CFLAGS) -c -o op.o op.c

op.c: ../66207.op opcode.pl
	$(PERL) opcode.pl >op.c

clean: op.c
	rm -f dasm662 $(OBJS)

dasm.o: ../66207_regs.h
@


1.2
log
@whoops.  i had goofed something up.
@
text
@d23 2
@


1.1
log
@Initial revision
@
text
@d5 1
a5 1
CFLAGS  = -g -O2
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
