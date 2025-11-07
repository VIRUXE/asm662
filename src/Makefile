head	1.2;
access;
symbols;
locks; strict;
comment	@# @;


1.2
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.1;

1.1
date	2003.07.11.01.15.38;	author a1k0n;	state Exp;
branches;
next	;


desc
@@


1.2
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@CC   = cc
CXX  = c++
LEX  = flex
YACC = yacc
PERL = perl

CFLAGS  = -g -O2 -Wall
LDFLAGS = -g

all: asm/asm662 dasm/dasm662

asm/asm662::
	cd asm; $(MAKE)

dasm/dasm662::
	cd dasm; $(MAKE)

clean::
	cd asm; $(MAKE) clean; cd ../dasm; $(MAKE) clean
@


1.1
log
@-nn[USP] addressing mode fixes
@
text
@d18 2
@

