head	1.1;
access;
symbols;
locks; strict;
comment	@# @;


1.1
date	2004.01.09.18.43.38;	author a1k0n;	state Exp;
branches;
next	;


desc
@@


1.1
log
@i think this will be a very interesting experiment indeed.
@
text
@SOURCES = ssa.mli ssa.ml arch.mli arch.ml opcode.mli opcode.ml decomp.ml
RESULT  = decomp

all: opcode.ml debug-code

opcode.ml: op.ml opcode.pl 66207.op
	perl opcode.pl

-include OCamlMakefile

@
