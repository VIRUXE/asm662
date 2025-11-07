head	1.2;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@ * @;


1.2
date	2003.07.08.21.46.46;	author a1k0n;	state dead;
branches;
next	1.1;

1.1
date	2003.07.08.21.41.48;	author a1k0n;	state Exp;
branches
	1.1.1.1;
next	;

1.1.1.1
date	2003.07.08.21.41.48;	author a1k0n;	state Exp;
branches;
next	;


desc
@@


1.2
log
@removing stuff i didn't mean to import.  DOH.
@
text
@%token ADC
%token ADCB
%token ADD
%token ADDB
%token AND
%token ANDB
%token BRK
%token CAL
%token CLR
%token CLRB
%token CMP
%token CMPB
%token CMPC
%token CMPCB
%token DAA
%token DAS
%token DEC
%token DECB
%token DIV
%token DIVB
%token EXTND
%token INC
%token INCB
%token J
%token JBR
%token JBS
%token JEQ
%token JGE
%token JGT
%token JLE
%token JLT
%token JNE
%token JRNZ
%token L
%token LB
%token LC
%token LCB
%token MB
%token MBR
%token MOV
%token MOVB
%token MUL
%token MULB
%token NOP
%token OR
%token ORB
%token POPS
%token PUSHS
%token RB
%token RBR
%token RC
%token ROL
%token ROLB
%token ROR
%token RORB
%token RT
%token RTI
%token SB
%token SBC
%token SBCB
%token SBR
%token SC
%token SCAL
%token SJ
%token SLL
%token SLLB
%token SRA
%token SRAB
%token SRL
%token SRLB
%token ST
%token STB
%token SUB
%token SUBB
%token SWAP
%token SWAPB
%token TRB
%token VCAL
%token XCHG
%token XCHGB
%token XNBL
%token XOR
%token XORB
@


1.1
log
@Initial revision
@
text
@@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
