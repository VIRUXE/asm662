head	1.15;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@ * @;


1.15
date	2004.02.12.01.27.25;	author a1k0n;	state Exp;
branches;
next	1.14;

1.14
date	2004.02.12.00.41.32;	author a1k0n;	state Exp;
branches;
next	1.13;

1.13
date	2003.10.09.02.46.38;	author a1k0n;	state Exp;
branches;
next	1.12;

1.12
date	2003.10.07.15.33.52;	author a1k0n;	state Exp;
branches;
next	1.11;

1.11
date	2003.09.02.16.58.39;	author a1k0n;	state Exp;
branches;
next	1.10;

1.10
date	2003.08.08.21.13.00;	author a1k0n;	state Exp;
branches;
next	1.9;

1.9
date	2003.07.17.18.59.14;	author a1k0n;	state Exp;
branches;
next	1.8;

1.8
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.7;

1.7
date	2003.07.11.22.46.47;	author a1k0n;	state Exp;
branches;
next	1.6;

1.6
date	2003.07.11.21.42.57;	author a1k0n;	state Exp;
branches;
next	1.5;

1.5
date	2003.07.11.03.54.15;	author a1k0n;	state Exp;
branches;
next	1.4;

1.4
date	2003.07.11.01.15.40;	author a1k0n;	state Exp;
branches;
next	1.3;

1.3
date	2003.07.09.21.49.50;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.09.19.05.13;	author a1k0n;	state Exp;
branches;
next	1.1;

1.1
date	2003.07.08.21.41.52;	author a1k0n;	state Exp;
branches
	1.1.1.1;
next	;

1.1.1.1
date	2003.07.08.21.41.52;	author a1k0n;	state Exp;
branches;
next	;


desc
@@


1.15
log
@added some more missing instructions, made the command line parameters more
flexible: you can now specify a range of addresses to be considered for
tables, and then override certain addresses in that range.
@
text
@#include "dasm.h"
int dasmfunc_00(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "NOP");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_01(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "RT");
		return 1;
	}
	return -1;
}

int dasmfunc_02(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "RTI");
		return 1;
	}
	return -1;
}

int dasmfunc_03(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "J       %s", get_rom_label((op[2]<<8)|op[1]));
		return 3;
	}
	return -1;
}

int dasmfunc_04(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "SMOVI");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_08(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADD     A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_09(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADD     A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_0a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADD     A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_0b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADD     A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_0c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_0d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_0e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_0f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_10(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    0");
		do_vcal(0);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_11(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    1");
		do_vcal(1);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_12(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    2");
		do_vcal(2);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_13(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    3");
		do_vcal(3);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_14(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    4");
		do_vcal(4);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_15(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    5");
		do_vcal(5);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_16(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    6");
		do_vcal(6);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_17(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "VCAL    7");
		do_vcal(7);

		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_18(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADC     A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_19(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADC     A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_1a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADC     A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_1b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADC     A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_1c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_1d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_1e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_1f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_20(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r0.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r0.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r0.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r0.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r0.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r0.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r0.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r0.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r0.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r0.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r0.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r0.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r0.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r0.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r0.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r0.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r0");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r0", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r0.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r0.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r0.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r0.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r0.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r0.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r0.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r0.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r0.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r0.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r0.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r0.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r0.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r0.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r0.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r0.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r0");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r0");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r0, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_21(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r1.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r1.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r1.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r1.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r1.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r1.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r1.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r1.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r1.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r1.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r1.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r1.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r1.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r1.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r1.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r1.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r1");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r1", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r1.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r1.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r1.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r1.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r1.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r1.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r1.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r1.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r1.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r1.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r1.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r1.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r1.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r1.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r1.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r1.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r1");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r1");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r1, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_22(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r2.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r2.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r2.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r2.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r2.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r2.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r2.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r2.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r2.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r2.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r2.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r2.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r2.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r2.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r2.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r2.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r2");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r2", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r2.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r2.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r2.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r2.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r2.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r2.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r2.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r2.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r2.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r2.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r2.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r2.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r2.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r2.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r2.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r2.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r2, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_23(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r3.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r3.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r3.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r3.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r3.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r3.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r3.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r3.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r3.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r3.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r3.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r3.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r3.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r3.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r3.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r3.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r3");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r3", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r3.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r3.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r3.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r3.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r3.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r3.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r3.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r3.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r3.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r3.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r3.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r3.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r3.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r3.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r3.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r3.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r3");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r3");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r3, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_24(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r4.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r4.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r4.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r4.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r4.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r4.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r4.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r4.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r4.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r4.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r4.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r4.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r4.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r4.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r4.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r4.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r4");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r4", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r4.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r4.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r4.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r4.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r4.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r4.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r4.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r4.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r4.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r4.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r4.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r4.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r4.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r4.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r4.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r4.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r4");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r4");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r4, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r4, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_25(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r5.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r5.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r5.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r5.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r5.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r5.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r5.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r5.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r5.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r5.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r5.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r5.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r5.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r5.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r5.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r5.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r5");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r5", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r5.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r5.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r5.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r5.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r5.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r5.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r5.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r5.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r5.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r5.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r5.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r5.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r5.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r5.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r5.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r5.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r5");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r5");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r5, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r5, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_26(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r6.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r6.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r6.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r6.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r6.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r6.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r6.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r6.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r6.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r6.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r6.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r6.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r6.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r6.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r6.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r6.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r6");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r6", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r6.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r6.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r6.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r6.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r6.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r6.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r6.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r6.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r6.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r6.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r6.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r6.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r6.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r6.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r6.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r6.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r6");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r6");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r6, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r6, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_27(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, r7.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, r7.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, r7.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, r7.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, r7.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, r7.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, r7.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, r7.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      r7.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      r7.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      r7.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      r7.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      r7.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      r7.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      r7.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      r7.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     r7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, r7");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), r7", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      r7.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      r7.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      r7.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      r7.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      r7.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      r7.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      r7.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      r7.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      r7.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      r7.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      r7.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      r7.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      r7.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      r7.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      r7.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      r7.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     r7");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, r7");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, r7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    r7, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    r7, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_28(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SUB     A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_29(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SUB     A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_2a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SUB     A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_2b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SUB     A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_2c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_2d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_2e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_2f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_30(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JRNZ    DP, %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_31(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "SCAL    %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_32(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "CAL     %s", get_rom_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_33(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ROL     A");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ROLB    A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_34(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, er0");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_35(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, er1");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_36(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, er2");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_37(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, er3");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_38(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SBC     A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_39(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SBC     A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_3a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SBC     A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_3b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SBC     A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_3c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_3d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_3e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_3f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_40(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, X1");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_41(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, X2");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_42(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, DP");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_43(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ROR     A");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "RORB    A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_44(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     er0, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [er0]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [er0]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [er0]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [er0]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [er0]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [er0]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, er0");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), er0", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     er0, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, er0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     er0, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     er0, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_45(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     er1, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [er1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [er1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [er1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [er1]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [er1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [er1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, er1");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), er1", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     er1, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, er1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     er1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     er1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_46(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     er2, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [er2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [er2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [er2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [er2]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [er2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [er2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, er2");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), er2", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     er2, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, er2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     er2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     er2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_47(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     er3, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [er3]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [er3]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [er3]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [er3]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [er3]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [er3]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, er3");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), er3", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     er3, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, er3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     er3, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     er3, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_48(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "CMP     A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_49(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "CMP     A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_4a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "CMP     A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_4b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "CMP     A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_4c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_4d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_4e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_4f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_50(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     X1, A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_51(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     X2, A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_52(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     DP, A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_53(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SLL     A");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SLLB    A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_54(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "PUSHS   LRB");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_55(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "PUSHS   A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_57(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     LRB, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->lrb = (op[2]<<8)|op[1];
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_58(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "AND     A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_59(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "AND     A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_5a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "AND     A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_5b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "AND     A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_5c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_5d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_5e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_5f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_60(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     X1, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_61(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     X2, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_62(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOV     DP, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_63(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SRL     A");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SRLB    A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_64(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "POPS    LRB");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_65(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "POPS    A");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_67(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 1;
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_68(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "OR      A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_69(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "OR      A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_6a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "OR      A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_6b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "OR      A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_6c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_6d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_6e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_6f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_70(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INC     X1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_71(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INC     X2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_72(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INC     DP");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_73(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SRA     A");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SRAB    A");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_76(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "PUSHU   A");
		D->usp -= 2;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_77(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, #0%02xh", op[1]);
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_78(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r0");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_79(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r1");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_7a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r2");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_7b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r3");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_7c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r4");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_7d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r5");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_7e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r6");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_7f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, r7");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_80(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DEC     X1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_81(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DEC     X2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_82(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DEC     DP");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_83(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SWAP");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "SWAPB");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_84(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "XNBL    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_85(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "SC");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_86(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADD     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_87(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADD     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADDB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_88(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, er0");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_89(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, er1");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_8a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, er2");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_8b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, er3");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_8c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_8d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_8e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_8f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0) {
		sprintf(buf, "STB     A, r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_90(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     X1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     X1, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     X1, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [X1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     X1");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     X1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x9E) {
		sprintf(buf, "CMPC    A, %s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [X1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAD) {
		sprintf(buf, "CMPC    A, %s[X1]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x9F) {
		sprintf(buf, "CMPCB   A, %s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [X1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAF) {
		sprintf(buf, "CMPCB   A, %s[X1]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x37) {
		sprintf(buf, "DIV");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [X1]");
		return 2;
	}
	if(1 && op[1]==0x9C) {
		sprintf(buf, "LC      A, %s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [X1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA9) {
		sprintf(buf, "LC      A, %s[X1]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x9D) {
		sprintf(buf, "LCB     A, %s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [X1]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAB) {
		sprintf(buf, "LCB     A, %s[X1]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, X1");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), X1", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x35) {
		sprintf(buf, "MUL");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      X1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     X1");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     X1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     X1");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     X1, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, X1");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, X1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     X1, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     X1, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_91(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     X2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     X2, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     X2, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [X2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     X2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     X2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [X2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAD) {
		sprintf(buf, "CMPC    A, %s[X2]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [X2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAF) {
		sprintf(buf, "CMPCB   A, %s[X2]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [X2]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [X2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA9) {
		sprintf(buf, "LC      A, %s[X2]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [X2]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAB) {
		sprintf(buf, "LCB     A, %s[X2]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, X2");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), X2", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, X2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      X2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     X2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     X2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     X2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     X2, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, X2");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, X2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     X2, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     X2, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_92(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     DP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     DP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     DP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     DP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     DP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAD) {
		sprintf(buf, "CMPC    A, %s[DP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAF) {
		sprintf(buf, "CMPCB   A, %s[DP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [DP]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA9) {
		sprintf(buf, "LC      A, %s[DP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAB) {
		sprintf(buf, "LCB     A, %s[DP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, DP");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), DP", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, DP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      DP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     DP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     DP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     DP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     DP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, DP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, DP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     DP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     DP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_93(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DAA");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_94(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DAS");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_95(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "RC");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_96(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADC     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_97(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ADC     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "ADCB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_98(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r0, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_99(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r1, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_9a(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r2, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_9b(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r3, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_9c(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r4, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_9d(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r5, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_9e(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r6, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_9f(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "MOVB    r7, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_a0(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [SSP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     SSP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [SSP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [SSP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [SSP]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [SSP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [SSP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, SSP");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), SSP", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, SSP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      SSP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     SSP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     SSP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, SSP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, SSP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     SSP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     SSP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_a1(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     USP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     USP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     USP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [USP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     USP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     USP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [USP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAD) {
		sprintf(buf, "CMPC    A, %s[USP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [USP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     USP");
		D->usp --;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     USP");
		D->usp ++;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [USP]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [USP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA9) {
		sprintf(buf, "LC      A, %s[USP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [USP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAB) {
		sprintf(buf, "LCB     A, %s[USP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, USP");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     USP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->usp = (op[3]<<8)|op[2];
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), USP", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, USP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      USP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     USP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     USP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     USP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     USP, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, USP");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, USP");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     USP, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     USP, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_a2(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[1]==0x92) {
		sprintf(buf, "ADCB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[1]==0x82) {
		sprintf(buf, "ADDB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[1]==0xD2) {
		sprintf(buf, "ANDB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xC2) {
		sprintf(buf, "CMPB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xAF) {
		sprintf(buf, "CMPCB   A, %s[USP]", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DECB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x36) {
		sprintf(buf, "DIVB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INCB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, PSWH.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, PSWH.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, PSWH.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, PSWH.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, PSWH.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, PSWH.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, PSWH.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, PSWH.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      PSWH.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      PSWH.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      PSWH.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      PSWH.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      PSWH.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      PSWH.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      PSWH.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      PSWH.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     PSWH, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, PSWH");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), PSWH", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOVB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x34) {
		sprintf(buf, "MULB");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xE2) {
		sprintf(buf, "ORB     A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      PSWH.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      PSWH.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      PSWH.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      PSWH.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      PSWH.4");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      PSWH.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      PSWH.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      PSWH.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      PSWH.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      PSWH.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      PSWH.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      PSWH.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      PSWH.4");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      PSWH.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      PSWH.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      PSWH.7");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xB2) {
		sprintf(buf, "SBCB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    PSWH");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xA2) {
		sprintf(buf, "SUBB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     PSWH");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, PSWH");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    PSWH, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    PSWH, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_a3(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[1]==0x92) {
		sprintf(buf, "ADCB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[1]==0x82) {
		sprintf(buf, "ADDB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[1]==0xD2) {
		sprintf(buf, "ANDB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xC2) {
		sprintf(buf, "CMPB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DECB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INCB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, PSWL.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, PSWL.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, PSWL.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, PSWL.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, PSWL.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, PSWL.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, PSWL.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, PSWL.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      PSWL.0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      PSWL.1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      PSWL.2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      PSWL.3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      PSWL.4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      PSWL.5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      PSWL.6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      PSWL.7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     PSWL, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, PSWL");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), PSWL", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOVB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, PSWL");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xE2) {
		sprintf(buf, "ORB     A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      PSWL.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      PSWL.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      PSWL.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      PSWL.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      PSWL.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      PSWL.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      PSWL.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      PSWL.7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      PSWL.0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      PSWL.1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      PSWL.2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      PSWL.3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      PSWL.4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      PSWL.5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      PSWL.6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      PSWL.7");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xB2) {
		sprintf(buf, "SBCB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    PSWL");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xA2) {
		sprintf(buf, "SUBB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     PSWL");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, PSWL");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    PSWL, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    PSWL, #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_a4(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [LRB]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     LRB");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [LRB]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [LRB]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [LRB]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [LRB]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [LRB]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, LRB");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), LRB", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, LRB");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     LRB");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     LRB");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, LRB");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, LRB");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     LRB, A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     LRB, #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_a6(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SUB     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_a7(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SUB     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "SUBB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_a8(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_a9(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_aa(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_ab(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_ac(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_ad(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_ae(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_af(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INCB    r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_b0(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[3]==0x92) {
		sprintf(buf, "ADC     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x91) {
		sprintf(buf, "ADC     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x93) {
		sprintf(buf, "ADC     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x90) {
		sprintf(buf, "ADC     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(D->dd == 1 && op[3]==0x82) {
		sprintf(buf, "ADD     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x81) {
		sprintf(buf, "ADD     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0x83) {
		sprintf(buf, "ADD     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x80) {
		sprintf(buf, "ADD     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xD1) {
		sprintf(buf, "AND     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xD2) {
		sprintf(buf, "AND     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD3) {
		sprintf(buf, "AND     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xD0) {
		sprintf(buf, "AND     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0x23) {
		sprintf(buf, "CAL     [%s[X1]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x15) {
		sprintf(buf, "CLR     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xC2) {
		sprintf(buf, "CMP     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC1) {
		sprintf(buf, "CMP     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC3) {
		sprintf(buf, "CMP     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xC0) {
		sprintf(buf, "CMP     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xAC) {
		sprintf(buf, "CMPC    A, [%s[X1]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xAE) {
		sprintf(buf, "CMPCB   A, [%s[X1]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x17) {
		sprintf(buf, "DEC     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x16) {
		sprintf(buf, "INC     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x22) {
		sprintf(buf, "J       [%s[X1]]", get_romtable_label((op[2]<<8)|op[1]));
		return 4;
	}
	if(1 && op[3]==0xA8) {
		sprintf(buf, "LC      A, [%s[X1]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xAA) {
		sprintf(buf, "LCB     A, [%s[X1]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x99) {
		sprintf(buf, "MOV     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 1;
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7A) {
		sprintf(buf, "MOV     DP, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x48) {
		sprintf(buf, "MOV     er0, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x49) {
		sprintf(buf, "MOV     er1, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4A) {
		sprintf(buf, "MOV     er2, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4B) {
		sprintf(buf, "MOV     er3, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7F) {
		sprintf(buf, "MOV     LRB, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x8A) {
		sprintf(buf, "MOV     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x98) {
		sprintf(buf, "MOV     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0x7C) {
		sprintf(buf, "MOV     off(%s), %s[X1]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x7D) {
		sprintf(buf, "MOV     PSW, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7E) {
		sprintf(buf, "MOV     SSP, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7B) {
		sprintf(buf, "MOV     USP, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x78) {
		sprintf(buf, "MOV     X1, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x79) {
		sprintf(buf, "MOV     X2, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xE2) {
		sprintf(buf, "OR      A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE1) {
		sprintf(buf, "OR      %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE3) {
		sprintf(buf, "OR      %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xD0) {
		sprintf(buf, "OR      %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xB7) {
		sprintf(buf, "ROL     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC7) {
		sprintf(buf, "ROR     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xB2) {
		sprintf(buf, "SBC     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB1) {
		sprintf(buf, "SBC     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB3) {
		sprintf(buf, "SBC     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xB0) {
		sprintf(buf, "SBC     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xD7) {
		sprintf(buf, "SLL     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF7) {
		sprintf(buf, "SRA     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE7) {
		sprintf(buf, "SRL     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xA2) {
		sprintf(buf, "SUB     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xA1) {
		sprintf(buf, "SUB     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xA3) {
		sprintf(buf, "SUB     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xA0) {
		sprintf(buf, "SUB     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(D->dd == 1 && op[3]==0x10) {
		sprintf(buf, "XCHG    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xF2) {
		sprintf(buf, "XOR     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF1) {
		sprintf(buf, "XOR     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF3) {
		sprintf(buf, "XOR     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xF0) {
		sprintf(buf, "XOR     %s[X1], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	return -1;
}

int dasmfunc_b1(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[3]==0x92) {
		sprintf(buf, "ADC     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x91) {
		sprintf(buf, "ADC     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x93) {
		sprintf(buf, "ADC     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x90) {
		sprintf(buf, "ADC     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(D->dd == 1 && op[3]==0x82) {
		sprintf(buf, "ADD     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x81) {
		sprintf(buf, "ADD     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0x83) {
		sprintf(buf, "ADD     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x80) {
		sprintf(buf, "ADD     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xD1) {
		sprintf(buf, "AND     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xD2) {
		sprintf(buf, "AND     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD3) {
		sprintf(buf, "AND     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xD0) {
		sprintf(buf, "AND     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0x23) {
		sprintf(buf, "CAL     [%s[X2]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x15) {
		sprintf(buf, "CLR     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xC2) {
		sprintf(buf, "CMP     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC1) {
		sprintf(buf, "CMP     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC3) {
		sprintf(buf, "CMP     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xC0) {
		sprintf(buf, "CMP     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xAC) {
		sprintf(buf, "CMPC    A, [%s[X2]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xAE) {
		sprintf(buf, "CMPCB   A, [%s[X2]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x17) {
		sprintf(buf, "DEC     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x16) {
		sprintf(buf, "INC     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x22) {
		sprintf(buf, "J       [%s[X2]]", get_romtable_label((op[2]<<8)|op[1]));
		return 4;
	}
	if(1 && op[3]==0xA8) {
		sprintf(buf, "LC      A, [%s[X2]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xAA) {
		sprintf(buf, "LCB     A, [%s[X2]]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x99) {
		sprintf(buf, "MOV     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 1;
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7A) {
		sprintf(buf, "MOV     DP, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x48) {
		sprintf(buf, "MOV     er0, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x49) {
		sprintf(buf, "MOV     er1, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4A) {
		sprintf(buf, "MOV     er2, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4B) {
		sprintf(buf, "MOV     er3, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7F) {
		sprintf(buf, "MOV     LRB, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x8A) {
		sprintf(buf, "MOV     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x98) {
		sprintf(buf, "MOV     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0x7C) {
		sprintf(buf, "MOV     off(%s), %s[X2]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x7D) {
		sprintf(buf, "MOV     PSW, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7E) {
		sprintf(buf, "MOV     SSP, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7B) {
		sprintf(buf, "MOV     USP, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x78) {
		sprintf(buf, "MOV     X1, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x79) {
		sprintf(buf, "MOV     X2, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xE2) {
		sprintf(buf, "OR      A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE1) {
		sprintf(buf, "OR      %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE3) {
		sprintf(buf, "OR      %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xD0) {
		sprintf(buf, "OR      %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xB7) {
		sprintf(buf, "ROL     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC7) {
		sprintf(buf, "ROR     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xB2) {
		sprintf(buf, "SBC     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB1) {
		sprintf(buf, "SBC     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB3) {
		sprintf(buf, "SBC     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xB0) {
		sprintf(buf, "SBC     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(1 && op[3]==0xD7) {
		sprintf(buf, "SLL     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF7) {
		sprintf(buf, "SRA     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE7) {
		sprintf(buf, "SRL     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xA2) {
		sprintf(buf, "SUB     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xA1) {
		sprintf(buf, "SUB     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xA3) {
		sprintf(buf, "SUB     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xA0) {
		sprintf(buf, "SUB     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	if(D->dd == 1 && op[3]==0x10) {
		sprintf(buf, "XCHG    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[3]==0xF2) {
		sprintf(buf, "XOR     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF1) {
		sprintf(buf, "XOR     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF3) {
		sprintf(buf, "XOR     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xF0) {
		sprintf(buf, "XOR     %s[X2], #%s", get_romtable_label((op[2]<<8)|op[1]), get_romtable_label((op[5]<<8)|op[4]));
		D->pc += 6;
		return 6;
	}
	return -1;
}

int dasmfunc_b2(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[1]==0x92) {
		sprintf(buf, "ADC     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADC     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADC     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADC     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x82) {
		sprintf(buf, "ADD     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADD     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0x83) {
		sprintf(buf, "ADD     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADD     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "AND     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xD2) {
		sprintf(buf, "AND     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "AND     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "AND     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x23) {
		sprintf(buf, "CAL     [[DP]]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLR     [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xC2) {
		sprintf(buf, "CMP     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMP     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMP     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMP     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xAC) {
		sprintf(buf, "CMPC    A, [[DP]]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAE) {
		sprintf(buf, "CMPCB   A, [[DP]]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DEC     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INC     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x22) {
		sprintf(buf, "J       [[DP]]");
		return 2;
	}
	if(1 && op[1]==0xA8) {
		sprintf(buf, "LC      A, [[DP]]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xAA) {
		sprintf(buf, "LCB     A, [[DP]]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOV     A, [DP]");
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7A) {
		sprintf(buf, "MOV     DP, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOV     er0, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOV     er1, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOV     er2, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOV     er3, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7F) {
		sprintf(buf, "MOV     LRB, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOV     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOV     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOV     off(%s), [DP]", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x7D) {
		sprintf(buf, "MOV     PSW, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7E) {
		sprintf(buf, "MOV     SSP, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7B) {
		sprintf(buf, "MOV     USP, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x78) {
		sprintf(buf, "MOV     X1, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x79) {
		sprintf(buf, "MOV     X2, [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xE2) {
		sprintf(buf, "OR      A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "OR      [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "OR      [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "OR      [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROL     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "ROR     [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xB2) {
		sprintf(buf, "SBC     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBC     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBC     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBC     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLL     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRA     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRL     [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA2) {
		sprintf(buf, "SUB     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUB     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xA3) {
		sprintf(buf, "SUB     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUB     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 1 && op[1]==0x10) {
		sprintf(buf, "XCHG    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 1 && op[1]==0xF2) {
		sprintf(buf, "XOR     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XOR     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XOR     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XOR     [DP], #%s", get_romtable_label((op[3]<<8)|op[2]));
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_b3(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[2]==0x92) {
		sprintf(buf, "ADC     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x91) {
		sprintf(buf, "ADC     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x93) {
		sprintf(buf, "ADC     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x90) {
		sprintf(buf, "ADC     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(D->dd == 1 && op[2]==0x82) {
		sprintf(buf, "ADD     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x81) {
		sprintf(buf, "ADD     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0x83) {
		sprintf(buf, "ADD     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x80) {
		sprintf(buf, "ADD     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xD1) {
		sprintf(buf, "AND     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xD2) {
		sprintf(buf, "AND     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD3) {
		sprintf(buf, "AND     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "AND     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x23) {
		sprintf(buf, "CAL     [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x15) {
		sprintf(buf, "CLR     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xC2) {
		sprintf(buf, "CMP     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC1) {
		sprintf(buf, "CMP     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC3) {
		sprintf(buf, "CMP     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xC0) {
		sprintf(buf, "CMP     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAC) {
		sprintf(buf, "CMPC    A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAE) {
		sprintf(buf, "CMPCB   A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x17) {
		sprintf(buf, "DEC     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x16) {
		sprintf(buf, "INC     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x22) {
		sprintf(buf, "J       [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		return 3;
	}
	if(1 && op[2]==0xA8) {
		sprintf(buf, "LC      A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAA) {
		sprintf(buf, "LCB     A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x99) {
		sprintf(buf, "MOV     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->dd = 1;
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7A) {
		sprintf(buf, "MOV     DP, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x48) {
		sprintf(buf, "MOV     er0, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x49) {
		sprintf(buf, "MOV     er1, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4A) {
		sprintf(buf, "MOV     er2, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4B) {
		sprintf(buf, "MOV     er3, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7F) {
		sprintf(buf, "MOV     LRB, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x8A) {
		sprintf(buf, "MOV     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x98) {
		sprintf(buf, "MOV     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x7C) {
		sprintf(buf, "MOV     off(%s), (%s-0%04xh)[USP]", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x7D) {
		sprintf(buf, "MOV     PSW, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7E) {
		sprintf(buf, "MOV     SSP, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7B) {
		sprintf(buf, "MOV     USP, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x78) {
		sprintf(buf, "MOV     X1, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x79) {
		sprintf(buf, "MOV     X2, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xE2) {
		sprintf(buf, "OR      A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE1) {
		sprintf(buf, "OR      (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE3) {
		sprintf(buf, "OR      (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "OR      (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xB7) {
		sprintf(buf, "ROL     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC7) {
		sprintf(buf, "ROR     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xB2) {
		sprintf(buf, "SBC     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB1) {
		sprintf(buf, "SBC     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB3) {
		sprintf(buf, "SBC     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xB0) {
		sprintf(buf, "SBC     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xD7) {
		sprintf(buf, "SLL     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF7) {
		sprintf(buf, "SRA     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE7) {
		sprintf(buf, "SRL     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xA2) {
		sprintf(buf, "SUB     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA1) {
		sprintf(buf, "SUB     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xA3) {
		sprintf(buf, "SUB     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xA0) {
		sprintf(buf, "SUB     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(D->dd == 1 && op[2]==0x10) {
		sprintf(buf, "XCHG    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xF2) {
		sprintf(buf, "XOR     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF1) {
		sprintf(buf, "XOR     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF3) {
		sprintf(buf, "XOR     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xF0) {
		sprintf(buf, "XOR     (%s-0%04xh)[USP], #%s", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	return -1;
}

int dasmfunc_b4(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[2]==0x91) {
		sprintf(buf, "ADC     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x93) {
		sprintf(buf, "ADC     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x90) {
		sprintf(buf, "ADC     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x81) {
		sprintf(buf, "ADD     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0x83) {
		sprintf(buf, "ADD     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x80) {
		sprintf(buf, "ADD     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xD1) {
		sprintf(buf, "AND     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD3) {
		sprintf(buf, "AND     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "AND     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x23) {
		sprintf(buf, "CAL     [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x15) {
		sprintf(buf, "CLR     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC1) {
		sprintf(buf, "CMP     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC3) {
		sprintf(buf, "CMP     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xC0) {
		sprintf(buf, "CMP     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAC) {
		sprintf(buf, "CMPC    A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAD) {
		sprintf(buf, "CMPC    A, %s[off(%s)]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAE) {
		sprintf(buf, "CMPCB   A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAF) {
		sprintf(buf, "CMPCB   A, %s[off(%s)]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x17) {
		sprintf(buf, "DEC     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x16) {
		sprintf(buf, "INC     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x22) {
		sprintf(buf, "J       [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		return 3;
	}
	if(1 && op[2]==0xA8) {
		sprintf(buf, "LC      A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA9) {
		sprintf(buf, "LC      A, %s[off(%s)]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAA) {
		sprintf(buf, "LCB     A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAB) {
		sprintf(buf, "LCB     A, %s[off(%s)]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x99) {
		sprintf(buf, "MOV     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->dd = 1;
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7A) {
		sprintf(buf, "MOV     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x48) {
		sprintf(buf, "MOV     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x49) {
		sprintf(buf, "MOV     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4A) {
		sprintf(buf, "MOV     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4B) {
		sprintf(buf, "MOV     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7F) {
		sprintf(buf, "MOV     LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x8A) {
		sprintf(buf, "MOV     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x98) {
		sprintf(buf, "MOV     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x7C) {
		sprintf(buf, "MOV     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x7D) {
		sprintf(buf, "MOV     PSW, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7E) {
		sprintf(buf, "MOV     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7B) {
		sprintf(buf, "MOV     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x78) {
		sprintf(buf, "MOV     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x79) {
		sprintf(buf, "MOV     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xE2) {
		sprintf(buf, "OR      A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE1) {
		sprintf(buf, "OR      off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE3) {
		sprintf(buf, "OR      off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "OR      off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xB7) {
		sprintf(buf, "ROL     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC7) {
		sprintf(buf, "ROR     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB1) {
		sprintf(buf, "SBC     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB3) {
		sprintf(buf, "SBC     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xB0) {
		sprintf(buf, "SBC     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xD7) {
		sprintf(buf, "SLL     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF7) {
		sprintf(buf, "SRA     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE7) {
		sprintf(buf, "SRL     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA1) {
		sprintf(buf, "SUB     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xA3) {
		sprintf(buf, "SUB     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xA0) {
		sprintf(buf, "SUB     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(D->dd == 1 && op[2]==0x10) {
		sprintf(buf, "XCHG    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF1) {
		sprintf(buf, "XOR     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF3) {
		sprintf(buf, "XOR     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xF0) {
		sprintf(buf, "XOR     off(%s), #%s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	return -1;
}

int dasmfunc_b5(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1 && op[2]==0x92) {
		sprintf(buf, "ADC     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x91) {
		sprintf(buf, "ADC     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x93) {
		sprintf(buf, "ADC     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x90) {
		sprintf(buf, "ADC     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(D->dd == 1 && op[2]==0x82) {
		sprintf(buf, "ADD     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x81) {
		sprintf(buf, "ADD     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0x83) {
		sprintf(buf, "ADD     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x80) {
		sprintf(buf, "ADD     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xD1) {
		sprintf(buf, "AND     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xD2) {
		sprintf(buf, "AND     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD3) {
		sprintf(buf, "AND     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "AND     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x23) {
		sprintf(buf, "CAL     [%s]", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x15) {
		sprintf(buf, "CLR     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xC2) {
		sprintf(buf, "CMP     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC1) {
		sprintf(buf, "CMP     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC3) {
		sprintf(buf, "CMP     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xC0) {
		sprintf(buf, "CMP     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAC) {
		sprintf(buf, "CMPC    A, [%s]", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAD) {
		sprintf(buf, "CMPC    A, %s[%s]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(op[1], 2));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAE) {
		sprintf(buf, "CMPCB   A, [%s]", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAF) {
		sprintf(buf, "CMPCB   A, %s[%s]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(op[1], 2));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x17) {
		sprintf(buf, "DEC     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x16) {
		sprintf(buf, "INC     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x22) {
		sprintf(buf, "J       [%s]", get_ram_label(op[1], 2));
		return 3;
	}
	if(1 && op[2]==0xA8) {
		sprintf(buf, "LC      A, [%s]", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA9) {
		sprintf(buf, "LC      A, %s[%s]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(op[1], 2));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xAA) {
		sprintf(buf, "LCB     A, [%s]", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xAB) {
		sprintf(buf, "LCB     A, %s[%s]", get_romtable_label((op[4]<<8)|op[3]), get_ram_label(op[1], 2));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x99) {
		sprintf(buf, "MOV     A, %s", get_ram_label(op[1], 2));
		D->dd = 1;
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7A) {
		sprintf(buf, "MOV     DP, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x48) {
		sprintf(buf, "MOV     er0, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x49) {
		sprintf(buf, "MOV     er1, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4A) {
		sprintf(buf, "MOV     er2, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4B) {
		sprintf(buf, "MOV     er3, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7F) {
		sprintf(buf, "MOV     LRB, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x8A) {
		sprintf(buf, "MOV     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x98) {
		sprintf(buf, "MOV     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0x7C) {
		sprintf(buf, "MOV     off(%s), %s", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(op[1], 2));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x7D) {
		sprintf(buf, "MOV     PSW, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7E) {
		sprintf(buf, "MOV     SSP, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7B) {
		sprintf(buf, "MOV     USP, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x78) {
		sprintf(buf, "MOV     X1, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x79) {
		sprintf(buf, "MOV     X2, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xE2) {
		sprintf(buf, "OR      A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE1) {
		sprintf(buf, "OR      %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE3) {
		sprintf(buf, "OR      %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "OR      %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xB7) {
		sprintf(buf, "ROL     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC7) {
		sprintf(buf, "ROR     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xB2) {
		sprintf(buf, "SBC     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB1) {
		sprintf(buf, "SBC     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB3) {
		sprintf(buf, "SBC     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xB0) {
		sprintf(buf, "SBC     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[2]==0xD7) {
		sprintf(buf, "SLL     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF7) {
		sprintf(buf, "SRA     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE7) {
		sprintf(buf, "SRL     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xA2) {
		sprintf(buf, "SUB     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA1) {
		sprintf(buf, "SUB     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xA3) {
		sprintf(buf, "SUB     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xA0) {
		sprintf(buf, "SUB     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	if(D->dd == 1 && op[2]==0x10) {
		sprintf(buf, "XCHG    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 1 && op[2]==0xF2) {
		sprintf(buf, "XOR     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF1) {
		sprintf(buf, "XOR     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF3) {
		sprintf(buf, "XOR     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xF0) {
		sprintf(buf, "XOR     %s, #%s", get_ram_label(op[1], 2), get_romtable_label((op[4]<<8)|op[3]));
		D->pc += 5;
		return 5;
	}
	return -1;
}

int dasmfunc_b6(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SBC     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_b7(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "SBC     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "SBCB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_b8(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r0");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_b9(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r1");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_ba(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r2");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_bb(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r3");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_bc(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r4");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_bd(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r5");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_be(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r6");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_bf(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DECB    r7");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_c0(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[3]==0x92) {
		sprintf(buf, "ADCB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x91) {
		sprintf(buf, "ADCB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x93) {
		sprintf(buf, "ADCB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x90) {
		sprintf(buf, "ADCB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(D->dd == 0 && op[3]==0x82) {
		sprintf(buf, "ADDB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x81) {
		sprintf(buf, "ADDB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x83) {
		sprintf(buf, "ADDB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x80) {
		sprintf(buf, "ADDB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(D->dd == 0 && op[3]==0xD2) {
		sprintf(buf, "ANDB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD1) {
		sprintf(buf, "ANDB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD3) {
		sprintf(buf, "ANDB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xD0) {
		sprintf(buf, "ANDB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x15) {
		sprintf(buf, "CLRB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xC2) {
		sprintf(buf, "CMPB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC1) {
		sprintf(buf, "CMPB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC3) {
		sprintf(buf, "CMPB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xC0) {
		sprintf(buf, "CMPB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x17) {
		sprintf(buf, "DECB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x16) {
		sprintf(buf, "INCB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x28) {
		sprintf(buf, "MB      C, %s[X1].0", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x29) {
		sprintf(buf, "MB      C, %s[X1].1", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2A) {
		sprintf(buf, "MB      C, %s[X1].2", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2B) {
		sprintf(buf, "MB      C, %s[X1].3", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2C) {
		sprintf(buf, "MB      C, %s[X1].4", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2D) {
		sprintf(buf, "MB      C, %s[X1].5", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2E) {
		sprintf(buf, "MB      C, %s[X1].6", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2F) {
		sprintf(buf, "MB      C, %s[X1].7", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x38) {
		sprintf(buf, "MB      %s[X1].0, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x39) {
		sprintf(buf, "MB      %s[X1].1, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3A) {
		sprintf(buf, "MB      %s[X1].2, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3B) {
		sprintf(buf, "MB      %s[X1].3, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3C) {
		sprintf(buf, "MB      %s[X1].4, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3D) {
		sprintf(buf, "MB      %s[X1].5, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3E) {
		sprintf(buf, "MB      %s[X1].6, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3F) {
		sprintf(buf, "MB      %s[X1].7, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x21) {
		sprintf(buf, "MBR     C, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x20) {
		sprintf(buf, "MBR     %s[X1], C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x99) {
		sprintf(buf, "MOVB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 0;
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x8A) {
		sprintf(buf, "MOVB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7C) {
		sprintf(buf, "MOVB    off(%s), %s[X1]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x98) {
		sprintf(buf, "MOVB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x89) {
		sprintf(buf, "MOVB    PSWH, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x88) {
		sprintf(buf, "MOVB    PSWL, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x48) {
		sprintf(buf, "MOVB    r0, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x49) {
		sprintf(buf, "MOVB    r1, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4A) {
		sprintf(buf, "MOVB    r2, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4B) {
		sprintf(buf, "MOVB    r3, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4C) {
		sprintf(buf, "MOVB    r4, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4D) {
		sprintf(buf, "MOVB    r5, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4E) {
		sprintf(buf, "MOVB    r6, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4F) {
		sprintf(buf, "MOVB    r7, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xE2) {
		sprintf(buf, "ORB     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE1) {
		sprintf(buf, "ORB     %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE3) {
		sprintf(buf, "ORB     %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xE0) {
		sprintf(buf, "ORB     %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x08) {
		sprintf(buf, "RB      %s[X1].0", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x09) {
		sprintf(buf, "RB      %s[X1].1", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0A) {
		sprintf(buf, "RB      %s[X1].2", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0B) {
		sprintf(buf, "RB      %s[X1].3", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0C) {
		sprintf(buf, "RB      %s[X1].4", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0D) {
		sprintf(buf, "RB      %s[X1].5", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0E) {
		sprintf(buf, "RB      %s[X1].6", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0F) {
		sprintf(buf, "RB      %s[X1].7", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x12) {
		sprintf(buf, "RBR     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB7) {
		sprintf(buf, "ROLB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC7) {
		sprintf(buf, "RORB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x18) {
		sprintf(buf, "SB      %s[X1].0", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x19) {
		sprintf(buf, "SB      %s[X1].1", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1A) {
		sprintf(buf, "SB      %s[X1].2", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1B) {
		sprintf(buf, "SB      %s[X1].3", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1C) {
		sprintf(buf, "SB      %s[X1].4", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1D) {
		sprintf(buf, "SB      %s[X1].5", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1E) {
		sprintf(buf, "SB      %s[X1].6", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1F) {
		sprintf(buf, "SB      %s[X1].7", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xB2) {
		sprintf(buf, "SBCB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB1) {
		sprintf(buf, "SBCB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB3) {
		sprintf(buf, "SBCB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xB0) {
		sprintf(buf, "SBCB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x11) {
		sprintf(buf, "SBR     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD7) {
		sprintf(buf, "SLLB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF7) {
		sprintf(buf, "SRAB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE7) {
		sprintf(buf, "SRLB    %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xA2) {
		sprintf(buf, "SUBB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xA1) {
		sprintf(buf, "SUBB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xA3) {
		sprintf(buf, "SUBB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xA0) {
		sprintf(buf, "SUBB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x13) {
		sprintf(buf, "TRB     %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0x10) {
		sprintf(buf, "XCHGB   A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xF2) {
		sprintf(buf, "XORB    A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF1) {
		sprintf(buf, "XORB    %s[X1], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF3) {
		sprintf(buf, "XORB    %s[X1], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xF0) {
		sprintf(buf, "XORB    %s[X1], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	return -1;
}

int dasmfunc_c1(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[3]==0x92) {
		sprintf(buf, "ADCB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x91) {
		sprintf(buf, "ADCB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x93) {
		sprintf(buf, "ADCB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x90) {
		sprintf(buf, "ADCB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(D->dd == 0 && op[3]==0x82) {
		sprintf(buf, "ADDB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x81) {
		sprintf(buf, "ADDB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x83) {
		sprintf(buf, "ADDB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x80) {
		sprintf(buf, "ADDB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(D->dd == 0 && op[3]==0xD2) {
		sprintf(buf, "ANDB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD1) {
		sprintf(buf, "ANDB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD3) {
		sprintf(buf, "ANDB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xD0) {
		sprintf(buf, "ANDB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x15) {
		sprintf(buf, "CLRB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xC2) {
		sprintf(buf, "CMPB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC1) {
		sprintf(buf, "CMPB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC3) {
		sprintf(buf, "CMPB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xC0) {
		sprintf(buf, "CMPB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x17) {
		sprintf(buf, "DECB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x16) {
		sprintf(buf, "INCB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x28) {
		sprintf(buf, "MB      C, %s[X2].0", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x29) {
		sprintf(buf, "MB      C, %s[X2].1", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2A) {
		sprintf(buf, "MB      C, %s[X2].2", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2B) {
		sprintf(buf, "MB      C, %s[X2].3", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2C) {
		sprintf(buf, "MB      C, %s[X2].4", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2D) {
		sprintf(buf, "MB      C, %s[X2].5", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2E) {
		sprintf(buf, "MB      C, %s[X2].6", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x2F) {
		sprintf(buf, "MB      C, %s[X2].7", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x38) {
		sprintf(buf, "MB      %s[X2].0, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x39) {
		sprintf(buf, "MB      %s[X2].1, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3A) {
		sprintf(buf, "MB      %s[X2].2, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3B) {
		sprintf(buf, "MB      %s[X2].3, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3C) {
		sprintf(buf, "MB      %s[X2].4, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3D) {
		sprintf(buf, "MB      %s[X2].5, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3E) {
		sprintf(buf, "MB      %s[X2].6, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x3F) {
		sprintf(buf, "MB      %s[X2].7, C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x21) {
		sprintf(buf, "MBR     C, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x20) {
		sprintf(buf, "MBR     %s[X2], C", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x99) {
		sprintf(buf, "MOVB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 0;
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x8A) {
		sprintf(buf, "MOVB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x7C) {
		sprintf(buf, "MOVB    off(%s), %s[X2]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x98) {
		sprintf(buf, "MOVB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x89) {
		sprintf(buf, "MOVB    PSWH, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x88) {
		sprintf(buf, "MOVB    PSWL, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x48) {
		sprintf(buf, "MOVB    r0, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x49) {
		sprintf(buf, "MOVB    r1, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4A) {
		sprintf(buf, "MOVB    r2, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4B) {
		sprintf(buf, "MOVB    r3, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4C) {
		sprintf(buf, "MOVB    r4, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4D) {
		sprintf(buf, "MOVB    r5, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4E) {
		sprintf(buf, "MOVB    r6, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x4F) {
		sprintf(buf, "MOVB    r7, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xE2) {
		sprintf(buf, "ORB     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE1) {
		sprintf(buf, "ORB     %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE3) {
		sprintf(buf, "ORB     %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xE0) {
		sprintf(buf, "ORB     %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x08) {
		sprintf(buf, "RB      %s[X2].0", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x09) {
		sprintf(buf, "RB      %s[X2].1", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0A) {
		sprintf(buf, "RB      %s[X2].2", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0B) {
		sprintf(buf, "RB      %s[X2].3", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0C) {
		sprintf(buf, "RB      %s[X2].4", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0D) {
		sprintf(buf, "RB      %s[X2].5", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0E) {
		sprintf(buf, "RB      %s[X2].6", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x0F) {
		sprintf(buf, "RB      %s[X2].7", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x12) {
		sprintf(buf, "RBR     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB7) {
		sprintf(buf, "ROLB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xC7) {
		sprintf(buf, "RORB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x18) {
		sprintf(buf, "SB      %s[X2].0", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x19) {
		sprintf(buf, "SB      %s[X2].1", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1A) {
		sprintf(buf, "SB      %s[X2].2", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1B) {
		sprintf(buf, "SB      %s[X2].3", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1C) {
		sprintf(buf, "SB      %s[X2].4", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1D) {
		sprintf(buf, "SB      %s[X2].5", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1E) {
		sprintf(buf, "SB      %s[X2].6", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0x1F) {
		sprintf(buf, "SB      %s[X2].7", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xB2) {
		sprintf(buf, "SBCB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB1) {
		sprintf(buf, "SBCB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xB3) {
		sprintf(buf, "SBCB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xB0) {
		sprintf(buf, "SBCB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x11) {
		sprintf(buf, "SBR     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xD7) {
		sprintf(buf, "SLLB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF7) {
		sprintf(buf, "SRAB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xE7) {
		sprintf(buf, "SRLB    %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xA2) {
		sprintf(buf, "SUBB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xA1) {
		sprintf(buf, "SUBB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xA3) {
		sprintf(buf, "SUBB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xA0) {
		sprintf(buf, "SUBB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0x13) {
		sprintf(buf, "TRB     %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0x10) {
		sprintf(buf, "XCHGB   A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[3]==0xF2) {
		sprintf(buf, "XORB    A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF1) {
		sprintf(buf, "XORB    %s[X2], A", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 4;
		return 4;
	}
	if(1 && op[3]==0xF3) {
		sprintf(buf, "XORB    %s[X2], off(%s)", get_romtable_label((op[2]<<8)|op[1]), get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
		D->pc += 5;
		return 5;
	}
	if(1 && op[3]==0xF0) {
		sprintf(buf, "XORB    %s[X2], #0%02xh", get_romtable_label((op[2]<<8)|op[1]), op[4]);
		D->pc += 5;
		return 5;
	}
	return -1;
}

int dasmfunc_c2(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[1]==0x97) {
		sprintf(buf, "ADCB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x91) {
		sprintf(buf, "ADCB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x93) {
		sprintf(buf, "ADCB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x90) {
		sprintf(buf, "ADCB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[1]==0x82) {
		sprintf(buf, "ADDB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x81) {
		sprintf(buf, "ADDB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x83) {
		sprintf(buf, "ADDB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x80) {
		sprintf(buf, "ADDB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[1]==0xD2) {
		sprintf(buf, "ANDB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD1) {
		sprintf(buf, "ANDB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD3) {
		sprintf(buf, "ANDB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xD0) {
		sprintf(buf, "ANDB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x15) {
		sprintf(buf, "CLRB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xC2) {
		sprintf(buf, "CMPB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC1) {
		sprintf(buf, "CMPB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC3) {
		sprintf(buf, "CMPB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xC0) {
		sprintf(buf, "CMPB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x17) {
		sprintf(buf, "DECB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x16) {
		sprintf(buf, "INCB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x28) {
		sprintf(buf, "MB      C, [DP].0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x29) {
		sprintf(buf, "MB      C, [DP].1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2A) {
		sprintf(buf, "MB      C, [DP].2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2B) {
		sprintf(buf, "MB      C, [DP].3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2C) {
		sprintf(buf, "MB      C, [DP].4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2D) {
		sprintf(buf, "MB      C, [DP].5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2E) {
		sprintf(buf, "MB      C, [DP].6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x2F) {
		sprintf(buf, "MB      C, [DP].7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x38) {
		sprintf(buf, "MB      [DP].0, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x39) {
		sprintf(buf, "MB      [DP].1, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3A) {
		sprintf(buf, "MB      [DP].2, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3B) {
		sprintf(buf, "MB      [DP].3, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3C) {
		sprintf(buf, "MB      [DP].4, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3D) {
		sprintf(buf, "MB      [DP].5, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3E) {
		sprintf(buf, "MB      [DP].6, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x3F) {
		sprintf(buf, "MB      [DP].7, C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x21) {
		sprintf(buf, "MBR     C, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x20) {
		sprintf(buf, "MBR     [DP], C");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x99) {
		sprintf(buf, "MOVB    A, [DP]");
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x8A) {
		sprintf(buf, "MOVB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x7C) {
		sprintf(buf, "MOVB    off(%s), [DP]", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x98) {
		sprintf(buf, "MOVB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x89) {
		sprintf(buf, "MOVB    PSWH, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x88) {
		sprintf(buf, "MOVB    PSWL, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x48) {
		sprintf(buf, "MOVB    r0, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x49) {
		sprintf(buf, "MOVB    r1, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4A) {
		sprintf(buf, "MOVB    r2, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4B) {
		sprintf(buf, "MOVB    r3, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4C) {
		sprintf(buf, "MOVB    r4, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4D) {
		sprintf(buf, "MOVB    r5, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4E) {
		sprintf(buf, "MOVB    r6, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x4F) {
		sprintf(buf, "MOVB    r7, [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xE2) {
		sprintf(buf, "ORB     A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE1) {
		sprintf(buf, "ORB     [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE3) {
		sprintf(buf, "ORB     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xE0) {
		sprintf(buf, "ORB     [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x08) {
		sprintf(buf, "RB      [DP].0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x09) {
		sprintf(buf, "RB      [DP].1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0A) {
		sprintf(buf, "RB      [DP].2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0B) {
		sprintf(buf, "RB      [DP].3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0C) {
		sprintf(buf, "RB      [DP].4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0D) {
		sprintf(buf, "RB      [DP].5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0E) {
		sprintf(buf, "RB      [DP].6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x0F) {
		sprintf(buf, "RB      [DP].7");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x12) {
		sprintf(buf, "RBR     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB7) {
		sprintf(buf, "ROLB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xC7) {
		sprintf(buf, "RORB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x18) {
		sprintf(buf, "SB      [DP].0");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x19) {
		sprintf(buf, "SB      [DP].1");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1A) {
		sprintf(buf, "SB      [DP].2");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1B) {
		sprintf(buf, "SB      [DP].3");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1C) {
		sprintf(buf, "SB      [DP].4");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1D) {
		sprintf(buf, "SB      [DP].5");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1E) {
		sprintf(buf, "SB      [DP].6");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0x1F) {
		sprintf(buf, "SB      [DP].7");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xB2) {
		sprintf(buf, "SBCB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB1) {
		sprintf(buf, "SBCB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xB3) {
		sprintf(buf, "SBCB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xB0) {
		sprintf(buf, "SBCB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x11) {
		sprintf(buf, "SBR     [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xD7) {
		sprintf(buf, "SLLB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF7) {
		sprintf(buf, "SRAB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xE7) {
		sprintf(buf, "SRLB    [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xA2) {
		sprintf(buf, "SUBB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA1) {
		sprintf(buf, "SUBB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xA3) {
		sprintf(buf, "SUBB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xA0) {
		sprintf(buf, "SUBB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0x13) {
		sprintf(buf, "TRB     [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0x10) {
		sprintf(buf, "XCHGB   A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0 && op[1]==0xF2) {
		sprintf(buf, "XORB    A, [DP]");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF1) {
		sprintf(buf, "XORB    [DP], A");
		D->pc += 2;
		return 2;
	}
	if(1 && op[1]==0xF3) {
		sprintf(buf, "XORB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[1]==0xF0) {
		sprintf(buf, "XORB    [DP], #0%02xh", op[2]);
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_c3(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[2]==0x92) {
		sprintf(buf, "ADCB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x91) {
		sprintf(buf, "ADCB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x93) {
		sprintf(buf, "ADCB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x90) {
		sprintf(buf, "ADCB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[2]==0x82) {
		sprintf(buf, "ADDB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x81) {
		sprintf(buf, "ADDB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x83) {
		sprintf(buf, "ADDB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x80) {
		sprintf(buf, "ADDB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[2]==0xD2) {
		sprintf(buf, "ANDB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD1) {
		sprintf(buf, "ANDB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD3) {
		sprintf(buf, "ANDB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "ANDB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x15) {
		sprintf(buf, "CLRB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xC2) {
		sprintf(buf, "CMPB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC1) {
		sprintf(buf, "CMPB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC3) {
		sprintf(buf, "CMPB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xC0) {
		sprintf(buf, "CMPB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x17) {
		sprintf(buf, "DECB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x16) {
		sprintf(buf, "INCB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x28) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].0", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x29) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].1", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2A) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].2", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2B) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].3", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2C) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].4", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2D) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].5", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2E) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].6", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2F) {
		sprintf(buf, "MB      C, (%s-0%04xh)[USP].7", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x38) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].0, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x39) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].1, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3A) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].2, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3B) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].3, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3C) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].4, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3D) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].5, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3E) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].6, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3F) {
		sprintf(buf, "MB      (%s-0%04xh)[USP].7, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x21) {
		sprintf(buf, "MBR     C, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x20) {
		sprintf(buf, "MBR     (%s-0%04xh)[USP], C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x99) {
		sprintf(buf, "MOVB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->dd = 0;
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x8A) {
		sprintf(buf, "MOVB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7C) {
		sprintf(buf, "MOVB    off(%s), (%s-0%04xh)[USP]", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x98) {
		sprintf(buf, "MOVB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x89) {
		sprintf(buf, "MOVB    PSWH, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x88) {
		sprintf(buf, "MOVB    PSWL, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x48) {
		sprintf(buf, "MOVB    r0, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x49) {
		sprintf(buf, "MOVB    r1, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4A) {
		sprintf(buf, "MOVB    r2, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4B) {
		sprintf(buf, "MOVB    r3, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4C) {
		sprintf(buf, "MOVB    r4, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4D) {
		sprintf(buf, "MOVB    r5, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4E) {
		sprintf(buf, "MOVB    r6, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4F) {
		sprintf(buf, "MOVB    r7, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xE2) {
		sprintf(buf, "ORB     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE1) {
		sprintf(buf, "ORB     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE3) {
		sprintf(buf, "ORB     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xE0) {
		sprintf(buf, "ORB     (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x08) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].0", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x09) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].1", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0A) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].2", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0B) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].3", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0C) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].4", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0D) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].5", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0E) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].6", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0F) {
		sprintf(buf, "RB      (%s-0%04xh)[USP].7", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x12) {
		sprintf(buf, "RBR     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB7) {
		sprintf(buf, "ROLB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC7) {
		sprintf(buf, "RORB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x18) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].0", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x19) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].1", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1A) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].2", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1B) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].3", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1C) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].4", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1D) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].5", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1E) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].6", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1F) {
		sprintf(buf, "SB      (%s-0%04xh)[USP].7", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xB2) {
		sprintf(buf, "SBCB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB1) {
		sprintf(buf, "SBCB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB3) {
		sprintf(buf, "SBCB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xB0) {
		sprintf(buf, "SBCB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x11) {
		sprintf(buf, "SBR     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD7) {
		sprintf(buf, "SLLB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF7) {
		sprintf(buf, "SRAB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE7) {
		sprintf(buf, "SRLB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xA2) {
		sprintf(buf, "SUBB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA1) {
		sprintf(buf, "SUBB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA3) {
		sprintf(buf, "SUBB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xA0) {
		sprintf(buf, "SUBB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x13) {
		sprintf(buf, "TRB     (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0x10) {
		sprintf(buf, "XCHGB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xF2) {
		sprintf(buf, "XORB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF1) {
		sprintf(buf, "XORB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF3) {
		sprintf(buf, "XORB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xF0) {
		sprintf(buf, "XORB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_c4(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1 && op[2]==0x91) {
		sprintf(buf, "ADCB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x93) {
		sprintf(buf, "ADCB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x90) {
		sprintf(buf, "ADCB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x81) {
		sprintf(buf, "ADDB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x83) {
		sprintf(buf, "ADDB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x80) {
		sprintf(buf, "ADDB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD1) {
		sprintf(buf, "ANDB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD3) {
		sprintf(buf, "ANDB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "ANDB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x15) {
		sprintf(buf, "CLRB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC1) {
		sprintf(buf, "CMPB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC3) {
		sprintf(buf, "CMPB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xC0) {
		sprintf(buf, "CMPB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x17) {
		sprintf(buf, "DECB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x16) {
		sprintf(buf, "INCB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x28) {
		sprintf(buf, "MB      C, off(%s).0", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x29) {
		sprintf(buf, "MB      C, off(%s).1", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2A) {
		sprintf(buf, "MB      C, off(%s).2", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2B) {
		sprintf(buf, "MB      C, off(%s).3", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2C) {
		sprintf(buf, "MB      C, off(%s).4", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2D) {
		sprintf(buf, "MB      C, off(%s).5", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2E) {
		sprintf(buf, "MB      C, off(%s).6", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2F) {
		sprintf(buf, "MB      C, off(%s).7", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x38) {
		sprintf(buf, "MB      off(%s).0, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x39) {
		sprintf(buf, "MB      off(%s).1, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3A) {
		sprintf(buf, "MB      off(%s).2, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3B) {
		sprintf(buf, "MB      off(%s).3, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3C) {
		sprintf(buf, "MB      off(%s).4, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3D) {
		sprintf(buf, "MB      off(%s).5, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3E) {
		sprintf(buf, "MB      off(%s).6, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3F) {
		sprintf(buf, "MB      off(%s).7, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x21) {
		sprintf(buf, "MBR     C, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x99) {
		sprintf(buf, "MOVB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->dd = 0;
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x8A) {
		sprintf(buf, "MOVB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7C) {
		sprintf(buf, "MOVB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x98) {
		sprintf(buf, "MOVB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x89) {
		sprintf(buf, "MOVB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x88) {
		sprintf(buf, "MOVB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x48) {
		sprintf(buf, "MOVB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x49) {
		sprintf(buf, "MOVB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4A) {
		sprintf(buf, "MOVB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4B) {
		sprintf(buf, "MOVB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4C) {
		sprintf(buf, "MOVB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4D) {
		sprintf(buf, "MOVB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4E) {
		sprintf(buf, "MOVB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4F) {
		sprintf(buf, "MOVB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE1) {
		sprintf(buf, "ORB     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE3) {
		sprintf(buf, "ORB     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xE0) {
		sprintf(buf, "ORB     off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x08) {
		sprintf(buf, "RB      off(%s).0", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x09) {
		sprintf(buf, "RB      off(%s).1", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0A) {
		sprintf(buf, "RB      off(%s).2", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0B) {
		sprintf(buf, "RB      off(%s).3", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0C) {
		sprintf(buf, "RB      off(%s).4", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0D) {
		sprintf(buf, "RB      off(%s).5", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0E) {
		sprintf(buf, "RB      off(%s).6", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0F) {
		sprintf(buf, "RB      off(%s).7", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x12) {
		sprintf(buf, "RBR     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB7) {
		sprintf(buf, "ROLB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC7) {
		sprintf(buf, "RORB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x18) {
		sprintf(buf, "SB      off(%s).0", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x19) {
		sprintf(buf, "SB      off(%s).1", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1A) {
		sprintf(buf, "SB      off(%s).2", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1B) {
		sprintf(buf, "SB      off(%s).3", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1C) {
		sprintf(buf, "SB      off(%s).4", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1D) {
		sprintf(buf, "SB      off(%s).5", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1E) {
		sprintf(buf, "SB      off(%s).6", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1F) {
		sprintf(buf, "SB      off(%s).7", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB1) {
		sprintf(buf, "SBCB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB3) {
		sprintf(buf, "SBCB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xB0) {
		sprintf(buf, "SBCB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x11) {
		sprintf(buf, "SBR     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD7) {
		sprintf(buf, "SLLB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF7) {
		sprintf(buf, "SRAB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE7) {
		sprintf(buf, "SRLB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA1) {
		sprintf(buf, "SUBB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA3) {
		sprintf(buf, "SUBB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xA0) {
		sprintf(buf, "SUBB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x13) {
		sprintf(buf, "TRB     off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0x10) {
		sprintf(buf, "XCHGB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF1) {
		sprintf(buf, "XORB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF3) {
		sprintf(buf, "XORB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xF0) {
		sprintf(buf, "XORB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_c5(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 0 && op[2]==0x92) {
		sprintf(buf, "ADCB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x91) {
		sprintf(buf, "ADCB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x93) {
		sprintf(buf, "ADCB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x90) {
		sprintf(buf, "ADCB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[2]==0x82) {
		sprintf(buf, "ADDB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x81) {
		sprintf(buf, "ADDB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x83) {
		sprintf(buf, "ADDB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x80) {
		sprintf(buf, "ADDB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(D->dd == 0 && op[2]==0xD2) {
		sprintf(buf, "ANDB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD1) {
		sprintf(buf, "ANDB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD3) {
		sprintf(buf, "ANDB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xD0) {
		sprintf(buf, "ANDB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x15) {
		sprintf(buf, "CLRB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xC2) {
		sprintf(buf, "CMPB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC1) {
		sprintf(buf, "CMPB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC3) {
		sprintf(buf, "CMPB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xC0) {
		sprintf(buf, "CMPB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x17) {
		sprintf(buf, "DECB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x16) {
		sprintf(buf, "INCB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x28) {
		sprintf(buf, "MB      C, %s.0", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x29) {
		sprintf(buf, "MB      C, %s.1", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2A) {
		sprintf(buf, "MB      C, %s.2", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2B) {
		sprintf(buf, "MB      C, %s.3", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2C) {
		sprintf(buf, "MB      C, %s.4", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2D) {
		sprintf(buf, "MB      C, %s.5", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2E) {
		sprintf(buf, "MB      C, %s.6", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x2F) {
		sprintf(buf, "MB      C, %s.7", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x38) {
		sprintf(buf, "MB      %s.0, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x39) {
		sprintf(buf, "MB      %s.1, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3A) {
		sprintf(buf, "MB      %s.2, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3B) {
		sprintf(buf, "MB      %s.3, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3C) {
		sprintf(buf, "MB      %s.4, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3D) {
		sprintf(buf, "MB      %s.5, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3E) {
		sprintf(buf, "MB      %s.6, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x3F) {
		sprintf(buf, "MB      %s.7, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x21) {
		sprintf(buf, "MBR     C, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x20) {
		sprintf(buf, "MBR     off(%s), C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x20) {
		sprintf(buf, "MBR     %s, C", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x99) {
		sprintf(buf, "MOVB    A, %s", get_ram_label(op[1], 2));
		D->dd = 0;
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x8A) {
		sprintf(buf, "MOVB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x7C) {
		sprintf(buf, "MOVB    off(%s), %s", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(op[1], 2));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x98) {
		sprintf(buf, "MOVB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x89) {
		sprintf(buf, "MOVB    PSWH, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x88) {
		sprintf(buf, "MOVB    PSWL, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x48) {
		sprintf(buf, "MOVB    r0, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x49) {
		sprintf(buf, "MOVB    r1, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4A) {
		sprintf(buf, "MOVB    r2, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4B) {
		sprintf(buf, "MOVB    r3, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4C) {
		sprintf(buf, "MOVB    r4, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4D) {
		sprintf(buf, "MOVB    r5, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4E) {
		sprintf(buf, "MOVB    r6, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x4F) {
		sprintf(buf, "MOVB    r7, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xE2) {
		sprintf(buf, "ORB     A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE1) {
		sprintf(buf, "ORB     %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE3) {
		sprintf(buf, "ORB     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xE0) {
		sprintf(buf, "ORB     %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x08) {
		sprintf(buf, "RB      %s.0", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x09) {
		sprintf(buf, "RB      %s.1", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0A) {
		sprintf(buf, "RB      %s.2", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0B) {
		sprintf(buf, "RB      %s.3", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0C) {
		sprintf(buf, "RB      %s.4", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0D) {
		sprintf(buf, "RB      %s.5", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0E) {
		sprintf(buf, "RB      %s.6", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x0F) {
		sprintf(buf, "RB      %s.7", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x12) {
		sprintf(buf, "RBR     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB7) {
		sprintf(buf, "ROLB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xC7) {
		sprintf(buf, "RORB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x18) {
		sprintf(buf, "SB      %s.0", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x19) {
		sprintf(buf, "SB      %s.1", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1A) {
		sprintf(buf, "SB      %s.2", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1B) {
		sprintf(buf, "SB      %s.3", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1C) {
		sprintf(buf, "SB      %s.4", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1D) {
		sprintf(buf, "SB      %s.5", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1E) {
		sprintf(buf, "SB      %s.6", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0x1F) {
		sprintf(buf, "SB      %s.7", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xB2) {
		sprintf(buf, "SBCB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB1) {
		sprintf(buf, "SBCB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xB3) {
		sprintf(buf, "SBCB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xB0) {
		sprintf(buf, "SBCB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x11) {
		sprintf(buf, "SBR     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xD7) {
		sprintf(buf, "SLLB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF7) {
		sprintf(buf, "SRAB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xE7) {
		sprintf(buf, "SRLB    %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xA2) {
		sprintf(buf, "SUBB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA1) {
		sprintf(buf, "SUBB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xA3) {
		sprintf(buf, "SUBB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xA0) {
		sprintf(buf, "SUBB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0x13) {
		sprintf(buf, "TRB     %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0x10) {
		sprintf(buf, "XCHGB   A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0 && op[2]==0xF2) {
		sprintf(buf, "XORB    A, %s", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF1) {
		sprintf(buf, "XORB    %s, A", get_ram_label(op[1], 2));
		D->pc += 3;
		return 3;
	}
	if(1 && op[2]==0xF3) {
		sprintf(buf, "XORB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
		D->pc += 4;
		return 4;
	}
	if(1 && op[2]==0xF0) {
		sprintf(buf, "XORB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
		D->pc += 4;
		return 4;
	}
	return -1;
}

int dasmfunc_c6(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "CMP     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_c7(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "CMP     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "CMPB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_c8(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JGT     %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_c9(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JEQ     %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_ca(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JLT     %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_cb(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "SJ      %s", get_rom_label(D->pc+((signed char)op[1])+2));
		return 2;
	}
	return -1;
}

int dasmfunc_cd(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JGE     %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_ce(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JNE     %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_cf(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JLE     %s", get_rom_label(D->pc+((signed char)op[1])+2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_d0(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_d1(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_d2(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, [DP]");
		D->pc += 1;
		return 1;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, [DP]");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_d3(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_d4(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_d5(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "ST      A, %s", get_ram_label(op[1], 2));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "STB     A, %s", get_ram_label(op[1], 2));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_d6(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "AND     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_d7(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "AND     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "ANDB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_d8(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).0, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_d9(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).1, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_da(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).2, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_db(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).3, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_dc(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).4, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_dd(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).5, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_de(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).6, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_df(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBR     off(%s).7, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_e0(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 1;
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_e1(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 1;
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_e2(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, [DP]");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_e3(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_e4(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_e5(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "L       A, %s", get_ram_label(op[1], 2));
		D->dd = 1;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_e6(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "OR      A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "ORB     A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_e7(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "ORB     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_e8(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).0, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_e9(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).1, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_ea(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).2, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_eb(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).3, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_ec(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).4, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_ed(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).5, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_ee(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).6, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_ef(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "JBS     off(%s).7, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_f0(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, %s[X1]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 0;
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_f1(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, %s[X2]", get_romtable_label((op[2]<<8)|op[1]));
		D->dd = 0;
		D->pc += 3;
		return 3;
	}
	return -1;
}

int dasmfunc_f2(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, [DP]");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_f3(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_f4(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_f5(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "LB      A, %s", get_ram_label(op[1], 2));
		D->dd = 0;
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_f6(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "XOR     A, #%s", get_romtable_label((op[2]<<8)|op[1]));
		D->pc += 3;
		return 3;
	}
	if(D->dd == 0) {
		sprintf(buf, "XORB    A, #0%02xh", op[1]);
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_f7(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(D->dd == 1) {
		sprintf(buf, "XOR     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	if(D->dd == 0) {
		sprintf(buf, "XORB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
		D->pc += 2;
		return 2;
	}
	return -1;
}

int dasmfunc_f8(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "EXTND");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_f9(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "CLR     A");
		D->dd = 1;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_fa(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "CLRB    A");
		D->dd = 0;
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_fd(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "INC     LRB");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_fe(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "DEC     LRB");
		D->pc += 1;
		return 1;
	}
	return -1;
}

int dasmfunc_ff(dasm_state *D, char *buf) {
	unsigned char *op = D->rom+D->pc;
	if(1) {
		sprintf(buf, "BRK");
		return 1;
	}
	return -1;
}

dasmfunc dasmtable[256] = {
	dasmfunc_00,
	dasmfunc_01,
	dasmfunc_02,
	dasmfunc_03,
	dasmfunc_04,
	NULL, /* nothing for 05 */
	NULL, /* nothing for 06 */
	NULL, /* nothing for 07 */
	dasmfunc_08,
	dasmfunc_09,
	dasmfunc_0a,
	dasmfunc_0b,
	dasmfunc_0c,
	dasmfunc_0d,
	dasmfunc_0e,
	dasmfunc_0f,
	dasmfunc_10,
	dasmfunc_11,
	dasmfunc_12,
	dasmfunc_13,
	dasmfunc_14,
	dasmfunc_15,
	dasmfunc_16,
	dasmfunc_17,
	dasmfunc_18,
	dasmfunc_19,
	dasmfunc_1a,
	dasmfunc_1b,
	dasmfunc_1c,
	dasmfunc_1d,
	dasmfunc_1e,
	dasmfunc_1f,
	dasmfunc_20,
	dasmfunc_21,
	dasmfunc_22,
	dasmfunc_23,
	dasmfunc_24,
	dasmfunc_25,
	dasmfunc_26,
	dasmfunc_27,
	dasmfunc_28,
	dasmfunc_29,
	dasmfunc_2a,
	dasmfunc_2b,
	dasmfunc_2c,
	dasmfunc_2d,
	dasmfunc_2e,
	dasmfunc_2f,
	dasmfunc_30,
	dasmfunc_31,
	dasmfunc_32,
	dasmfunc_33,
	dasmfunc_34,
	dasmfunc_35,
	dasmfunc_36,
	dasmfunc_37,
	dasmfunc_38,
	dasmfunc_39,
	dasmfunc_3a,
	dasmfunc_3b,
	dasmfunc_3c,
	dasmfunc_3d,
	dasmfunc_3e,
	dasmfunc_3f,
	dasmfunc_40,
	dasmfunc_41,
	dasmfunc_42,
	dasmfunc_43,
	dasmfunc_44,
	dasmfunc_45,
	dasmfunc_46,
	dasmfunc_47,
	dasmfunc_48,
	dasmfunc_49,
	dasmfunc_4a,
	dasmfunc_4b,
	dasmfunc_4c,
	dasmfunc_4d,
	dasmfunc_4e,
	dasmfunc_4f,
	dasmfunc_50,
	dasmfunc_51,
	dasmfunc_52,
	dasmfunc_53,
	dasmfunc_54,
	dasmfunc_55,
	NULL, /* nothing for 56 */
	dasmfunc_57,
	dasmfunc_58,
	dasmfunc_59,
	dasmfunc_5a,
	dasmfunc_5b,
	dasmfunc_5c,
	dasmfunc_5d,
	dasmfunc_5e,
	dasmfunc_5f,
	dasmfunc_60,
	dasmfunc_61,
	dasmfunc_62,
	dasmfunc_63,
	dasmfunc_64,
	dasmfunc_65,
	NULL, /* nothing for 66 */
	dasmfunc_67,
	dasmfunc_68,
	dasmfunc_69,
	dasmfunc_6a,
	dasmfunc_6b,
	dasmfunc_6c,
	dasmfunc_6d,
	dasmfunc_6e,
	dasmfunc_6f,
	dasmfunc_70,
	dasmfunc_71,
	dasmfunc_72,
	dasmfunc_73,
	NULL, /* nothing for 74 */
	NULL, /* nothing for 75 */
	dasmfunc_76,
	dasmfunc_77,
	dasmfunc_78,
	dasmfunc_79,
	dasmfunc_7a,
	dasmfunc_7b,
	dasmfunc_7c,
	dasmfunc_7d,
	dasmfunc_7e,
	dasmfunc_7f,
	dasmfunc_80,
	dasmfunc_81,
	dasmfunc_82,
	dasmfunc_83,
	dasmfunc_84,
	dasmfunc_85,
	dasmfunc_86,
	dasmfunc_87,
	dasmfunc_88,
	dasmfunc_89,
	dasmfunc_8a,
	dasmfunc_8b,
	dasmfunc_8c,
	dasmfunc_8d,
	dasmfunc_8e,
	dasmfunc_8f,
	dasmfunc_90,
	dasmfunc_91,
	dasmfunc_92,
	dasmfunc_93,
	dasmfunc_94,
	dasmfunc_95,
	dasmfunc_96,
	dasmfunc_97,
	dasmfunc_98,
	dasmfunc_99,
	dasmfunc_9a,
	dasmfunc_9b,
	dasmfunc_9c,
	dasmfunc_9d,
	dasmfunc_9e,
	dasmfunc_9f,
	dasmfunc_a0,
	dasmfunc_a1,
	dasmfunc_a2,
	dasmfunc_a3,
	dasmfunc_a4,
	NULL, /* nothing for a5 */
	dasmfunc_a6,
	dasmfunc_a7,
	dasmfunc_a8,
	dasmfunc_a9,
	dasmfunc_aa,
	dasmfunc_ab,
	dasmfunc_ac,
	dasmfunc_ad,
	dasmfunc_ae,
	dasmfunc_af,
	dasmfunc_b0,
	dasmfunc_b1,
	dasmfunc_b2,
	dasmfunc_b3,
	dasmfunc_b4,
	dasmfunc_b5,
	dasmfunc_b6,
	dasmfunc_b7,
	dasmfunc_b8,
	dasmfunc_b9,
	dasmfunc_ba,
	dasmfunc_bb,
	dasmfunc_bc,
	dasmfunc_bd,
	dasmfunc_be,
	dasmfunc_bf,
	dasmfunc_c0,
	dasmfunc_c1,
	dasmfunc_c2,
	dasmfunc_c3,
	dasmfunc_c4,
	dasmfunc_c5,
	dasmfunc_c6,
	dasmfunc_c7,
	dasmfunc_c8,
	dasmfunc_c9,
	dasmfunc_ca,
	dasmfunc_cb,
	NULL, /* nothing for cc */
	dasmfunc_cd,
	dasmfunc_ce,
	dasmfunc_cf,
	dasmfunc_d0,
	dasmfunc_d1,
	dasmfunc_d2,
	dasmfunc_d3,
	dasmfunc_d4,
	dasmfunc_d5,
	dasmfunc_d6,
	dasmfunc_d7,
	dasmfunc_d8,
	dasmfunc_d9,
	dasmfunc_da,
	dasmfunc_db,
	dasmfunc_dc,
	dasmfunc_dd,
	dasmfunc_de,
	dasmfunc_df,
	dasmfunc_e0,
	dasmfunc_e1,
	dasmfunc_e2,
	dasmfunc_e3,
	dasmfunc_e4,
	dasmfunc_e5,
	dasmfunc_e6,
	dasmfunc_e7,
	dasmfunc_e8,
	dasmfunc_e9,
	dasmfunc_ea,
	dasmfunc_eb,
	dasmfunc_ec,
	dasmfunc_ed,
	dasmfunc_ee,
	dasmfunc_ef,
	dasmfunc_f0,
	dasmfunc_f1,
	dasmfunc_f2,
	dasmfunc_f3,
	dasmfunc_f4,
	dasmfunc_f5,
	dasmfunc_f6,
	dasmfunc_f7,
	dasmfunc_f8,
	dasmfunc_f9,
	dasmfunc_fa,
	NULL, /* nothing for fb */
	NULL, /* nothing for fc */
	dasmfunc_fd,
	dasmfunc_fe,
	dasmfunc_ff};


@


1.14
log
@added support for PUSHU opcode.  don't know what POPU opcode is.  also
tracks USP a little more diligently in the presence of PUSHU/INC USP/DEC
USP, although it isn't strictly correct in the presence of loops.
@
text
@d39 10
d4012 5
d4287 5
d4562 5
d4837 5
d5920 5
d6265 5
d6580 5
d7035 5
d7350 5
d8632 5
d9027 5
d9342 5
d9657 5
d9972 5
d10282 5
d10587 5
d14414 1
a14414 1
	NULL, /* nothing for 04 */
@


1.13
log
@- added support for the '76' opcode.. called it 'nop76' for the time being.
- fixed a disassembler bug with all instructions with two 16-bit offsets/addresses/immediates.
@
text
@d5580 3
a5582 2
	if(1) {
		sprintf(buf, "nop76");
d7397 1
d7403 1
@


1.12
log
@changed the "ORB A, off N8" to not require DD=0, because it seems to be
used while DD=1 despite what the docs say.

also some small fixes to the disassembler.
@
text
@d5578 10
d14435 1
a14435 1
	NULL, /* nothing for 76 */
@


1.11
log
@the disassembler now marks tables between 5600 and 7f00 that it locates
during disassembly with labels of the form tbl_<addr>.
@
text
@d14060 1
a14060 1
	if(D->dd == 0) {
@


1.10
log
@changed the prettyprinting in order to make even tab stops (16, 24 rather
than 16, 23)
@
text
@d4008 1
a4008 1
		sprintf(buf, "ADC     er0, #0%04xh", (op[3]<<8)|op[2]);
d4023 1
a4023 1
		sprintf(buf, "ADD     er0, #0%04xh", (op[3]<<8)|op[2]);
d4038 1
a4038 1
		sprintf(buf, "AND     er0, #0%04xh", (op[3]<<8)|op[2]);
d4063 1
a4063 1
		sprintf(buf, "CMP     er0, #0%04xh", (op[3]<<8)|op[2]);
d4118 1
a4118 1
		sprintf(buf, "MOV     er0, #0%04xh", (op[3]<<8)|op[2]);
d4188 1
a4188 1
		sprintf(buf, "OR      er0, #0%04xh", (op[3]<<8)|op[2]);
d4213 1
a4213 1
		sprintf(buf, "SBC     er0, #0%04xh", (op[3]<<8)|op[2]);
d4243 1
a4243 1
		sprintf(buf, "SUB     er0, #0%04xh", (op[3]<<8)|op[2]);
d4263 1
a4263 1
		sprintf(buf, "XOR     er0, #0%04xh", (op[3]<<8)|op[2]);
d4278 1
a4278 1
		sprintf(buf, "ADC     er1, #0%04xh", (op[3]<<8)|op[2]);
d4293 1
a4293 1
		sprintf(buf, "ADD     er1, #0%04xh", (op[3]<<8)|op[2]);
d4308 1
a4308 1
		sprintf(buf, "AND     er1, #0%04xh", (op[3]<<8)|op[2]);
d4333 1
a4333 1
		sprintf(buf, "CMP     er1, #0%04xh", (op[3]<<8)|op[2]);
d4388 1
a4388 1
		sprintf(buf, "MOV     er1, #0%04xh", (op[3]<<8)|op[2]);
d4458 1
a4458 1
		sprintf(buf, "OR      er1, #0%04xh", (op[3]<<8)|op[2]);
d4483 1
a4483 1
		sprintf(buf, "SBC     er1, #0%04xh", (op[3]<<8)|op[2]);
d4513 1
a4513 1
		sprintf(buf, "SUB     er1, #0%04xh", (op[3]<<8)|op[2]);
d4533 1
a4533 1
		sprintf(buf, "XOR     er1, #0%04xh", (op[3]<<8)|op[2]);
d4548 1
a4548 1
		sprintf(buf, "ADC     er2, #0%04xh", (op[3]<<8)|op[2]);
d4563 1
a4563 1
		sprintf(buf, "ADD     er2, #0%04xh", (op[3]<<8)|op[2]);
d4578 1
a4578 1
		sprintf(buf, "AND     er2, #0%04xh", (op[3]<<8)|op[2]);
d4603 1
a4603 1
		sprintf(buf, "CMP     er2, #0%04xh", (op[3]<<8)|op[2]);
d4658 1
a4658 1
		sprintf(buf, "MOV     er2, #0%04xh", (op[3]<<8)|op[2]);
d4728 1
a4728 1
		sprintf(buf, "OR      er2, #0%04xh", (op[3]<<8)|op[2]);
d4753 1
a4753 1
		sprintf(buf, "SBC     er2, #0%04xh", (op[3]<<8)|op[2]);
d4783 1
a4783 1
		sprintf(buf, "SUB     er2, #0%04xh", (op[3]<<8)|op[2]);
d4803 1
a4803 1
		sprintf(buf, "XOR     er2, #0%04xh", (op[3]<<8)|op[2]);
d4818 1
a4818 1
		sprintf(buf, "ADC     er3, #0%04xh", (op[3]<<8)|op[2]);
d4833 1
a4833 1
		sprintf(buf, "ADD     er3, #0%04xh", (op[3]<<8)|op[2]);
d4848 1
a4848 1
		sprintf(buf, "AND     er3, #0%04xh", (op[3]<<8)|op[2]);
d4873 1
a4873 1
		sprintf(buf, "CMP     er3, #0%04xh", (op[3]<<8)|op[2]);
d4928 1
a4928 1
		sprintf(buf, "MOV     er3, #0%04xh", (op[3]<<8)|op[2]);
d4998 1
a4998 1
		sprintf(buf, "OR      er3, #0%04xh", (op[3]<<8)|op[2]);
d5023 1
a5023 1
		sprintf(buf, "SBC     er3, #0%04xh", (op[3]<<8)|op[2]);
d5053 1
a5053 1
		sprintf(buf, "SUB     er3, #0%04xh", (op[3]<<8)|op[2]);
d5073 1
a5073 1
		sprintf(buf, "XOR     er3, #0%04xh", (op[3]<<8)|op[2]);
d5248 1
a5248 1
		sprintf(buf, "MOV     LRB, #0%04xh", (op[2]<<8)|op[1]);
d5359 1
a5359 1
		sprintf(buf, "MOV     X1, #0%04xh", (op[2]<<8)|op[1]);
d5369 1
a5369 1
		sprintf(buf, "MOV     X2, #0%04xh", (op[2]<<8)|op[1]);
d5379 1
a5379 1
		sprintf(buf, "MOV     DP, #0%04xh", (op[2]<<8)|op[1]);
d5425 1
a5425 1
		sprintf(buf, "L       A, #0%04xh", (op[2]<<8)|op[1]);
d5745 1
a5745 1
		sprintf(buf, "ADD     A, #0%04xh", (op[2]<<8)|op[1]);
d5885 1
a5885 1
		sprintf(buf, "ADC     X1, #0%04xh", (op[3]<<8)|op[2]);
d5905 1
a5905 1
		sprintf(buf, "ADD     X1, #0%04xh", (op[3]<<8)|op[2]);
d5925 1
a5925 1
		sprintf(buf, "AND     X1, #0%04xh", (op[3]<<8)|op[2]);
d5955 1
a5955 1
		sprintf(buf, "CMP     X1, #0%04xh", (op[3]<<8)|op[2]);
d5960 1
a5960 1
		sprintf(buf, "CMPC    A, 0%04xh", (op[3]<<8)|op[2]);
d5970 1
a5970 1
		sprintf(buf, "CMPC    A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d5975 1
a5975 1
		sprintf(buf, "CMPCB   A, 0%04xh", (op[3]<<8)|op[2]);
d5985 1
a5985 1
		sprintf(buf, "CMPCB   A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d5999 1
a5999 1
		sprintf(buf, "LC      A, 0%04xh", (op[3]<<8)|op[2]);
d6009 1
a6009 1
		sprintf(buf, "LC      A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d6014 1
a6014 1
		sprintf(buf, "LCB     A, 0%04xh", (op[3]<<8)|op[2]);
d6024 1
a6024 1
		sprintf(buf, "LCB     A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d6115 1
a6115 1
		sprintf(buf, "OR      X1, #0%04xh", (op[3]<<8)|op[2]);
d6145 1
a6145 1
		sprintf(buf, "SBC     X1, #0%04xh", (op[3]<<8)|op[2]);
d6180 1
a6180 1
		sprintf(buf, "SUB     X1, #0%04xh", (op[3]<<8)|op[2]);
d6205 1
a6205 1
		sprintf(buf, "XOR     X1, #0%04xh", (op[3]<<8)|op[2]);
d6225 1
a6225 1
		sprintf(buf, "ADC     X2, #0%04xh", (op[3]<<8)|op[2]);
d6245 1
a6245 1
		sprintf(buf, "ADD     X2, #0%04xh", (op[3]<<8)|op[2]);
d6265 1
a6265 1
		sprintf(buf, "AND     X2, #0%04xh", (op[3]<<8)|op[2]);
d6295 1
a6295 1
		sprintf(buf, "CMP     X2, #0%04xh", (op[3]<<8)|op[2]);
d6305 1
a6305 1
		sprintf(buf, "CMPC    A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6315 1
a6315 1
		sprintf(buf, "CMPCB   A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6329 1
a6329 1
		sprintf(buf, "LC      A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6339 1
a6339 1
		sprintf(buf, "LCB     A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6425 1
a6425 1
		sprintf(buf, "OR      X2, #0%04xh", (op[3]<<8)|op[2]);
d6455 1
a6455 1
		sprintf(buf, "SBC     X2, #0%04xh", (op[3]<<8)|op[2]);
d6490 1
a6490 1
		sprintf(buf, "SUB     X2, #0%04xh", (op[3]<<8)|op[2]);
d6515 1
a6515 1
		sprintf(buf, "XOR     X2, #0%04xh", (op[3]<<8)|op[2]);
d6535 1
a6535 1
		sprintf(buf, "ADC     DP, #0%04xh", (op[3]<<8)|op[2]);
d6555 1
a6555 1
		sprintf(buf, "ADD     DP, #0%04xh", (op[3]<<8)|op[2]);
d6575 1
a6575 1
		sprintf(buf, "AND     DP, #0%04xh", (op[3]<<8)|op[2]);
d6605 1
a6605 1
		sprintf(buf, "CMP     DP, #0%04xh", (op[3]<<8)|op[2]);
d6615 1
a6615 1
		sprintf(buf, "CMPC    A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6625 1
a6625 1
		sprintf(buf, "CMPCB   A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6639 1
a6639 1
		sprintf(buf, "LC      A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6649 1
a6649 1
		sprintf(buf, "LCB     A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6735 1
a6735 1
		sprintf(buf, "OR      DP, #0%04xh", (op[3]<<8)|op[2]);
d6765 1
a6765 1
		sprintf(buf, "SBC     DP, #0%04xh", (op[3]<<8)|op[2]);
d6800 1
a6800 1
		sprintf(buf, "SUB     DP, #0%04xh", (op[3]<<8)|op[2]);
d6825 1
a6825 1
		sprintf(buf, "XOR     DP, #0%04xh", (op[3]<<8)|op[2]);
d6865 1
a6865 1
		sprintf(buf, "ADC     A, #0%04xh", (op[2]<<8)|op[1]);
d6985 1
a6985 1
		sprintf(buf, "ADC     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7005 1
a7005 1
		sprintf(buf, "ADD     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7025 1
a7025 1
		sprintf(buf, "AND     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7055 1
a7055 1
		sprintf(buf, "CMP     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7135 1
a7135 1
		sprintf(buf, "MOV     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7185 1
a7185 1
		sprintf(buf, "OR      SSP, #0%04xh", (op[3]<<8)|op[2]);
d7215 1
a7215 1
		sprintf(buf, "SBC     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7250 1
a7250 1
		sprintf(buf, "SUB     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7275 1
a7275 1
		sprintf(buf, "XOR     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7295 1
a7295 1
		sprintf(buf, "ADC     USP, #0%04xh", (op[3]<<8)|op[2]);
d7315 1
a7315 1
		sprintf(buf, "ADD     USP, #0%04xh", (op[3]<<8)|op[2]);
d7335 1
a7335 1
		sprintf(buf, "AND     USP, #0%04xh", (op[3]<<8)|op[2]);
d7365 1
a7365 1
		sprintf(buf, "CMP     USP, #0%04xh", (op[3]<<8)|op[2]);
d7375 1
a7375 1
		sprintf(buf, "CMPC    A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7404 1
a7404 1
		sprintf(buf, "LC      A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7414 1
a7414 1
		sprintf(buf, "LCB     A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7460 1
a7460 1
		sprintf(buf, "MOV     USP, #0%04xh", (op[3]<<8)|op[2]);
d7511 1
a7511 1
		sprintf(buf, "OR      USP, #0%04xh", (op[3]<<8)|op[2]);
d7541 1
a7541 1
		sprintf(buf, "SBC     USP, #0%04xh", (op[3]<<8)|op[2]);
d7576 1
a7576 1
		sprintf(buf, "SUB     USP, #0%04xh", (op[3]<<8)|op[2]);
d7601 1
a7601 1
		sprintf(buf, "XOR     USP, #0%04xh", (op[3]<<8)|op[2]);
d7696 1
a7696 1
		sprintf(buf, "CMPCB   A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d8565 1
a8565 1
		sprintf(buf, "ADC     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8580 1
a8580 1
		sprintf(buf, "ADD     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8595 1
a8595 1
		sprintf(buf, "AND     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8625 1
a8625 1
		sprintf(buf, "CMP     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8740 1
a8740 1
		sprintf(buf, "OR      LRB, #0%04xh", (op[3]<<8)|op[2]);
d8770 1
a8770 1
		sprintf(buf, "SBC     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8805 1
a8805 1
		sprintf(buf, "SUB     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8830 1
a8830 1
		sprintf(buf, "XOR     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8840 1
a8840 1
		sprintf(buf, "SUB     A, #0%04xh", (op[2]<<8)|op[1]);
d8950 1
a8950 1
		sprintf(buf, "ADC     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8955 1
a8955 1
		sprintf(buf, "ADC     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d8960 1
a8960 1
		sprintf(buf, "ADC     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8965 1
a8965 1
		sprintf(buf, "ADD     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8970 1
a8970 1
		sprintf(buf, "ADD     0%04xh[X1], A", (op[2]<<8)|op[1]);
d8975 1
a8975 1
		sprintf(buf, "ADD     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d8980 1
a8980 1
		sprintf(buf, "ADD     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8985 1
a8985 1
		sprintf(buf, "AND     0%04xh[X1], A", (op[2]<<8)|op[1]);
d8990 1
a8990 1
		sprintf(buf, "AND     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8995 1
a8995 1
		sprintf(buf, "AND     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9000 1
a9000 1
		sprintf(buf, "AND     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9005 1
a9005 1
		sprintf(buf, "CAL     [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9010 1
a9010 1
		sprintf(buf, "CLR     0%04xh[X1]", (op[2]<<8)|op[1]);
d9015 1
a9015 1
		sprintf(buf, "CMP     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9020 1
a9020 1
		sprintf(buf, "CMP     0%04xh[X1], A", (op[2]<<8)|op[1]);
d9025 1
a9025 1
		sprintf(buf, "CMP     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9030 1
a9030 1
		sprintf(buf, "CMP     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9035 1
a9035 1
		sprintf(buf, "CMPC    A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9040 1
a9040 1
		sprintf(buf, "CMPCB   A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9045 1
a9045 1
		sprintf(buf, "DEC     0%04xh[X1]", (op[2]<<8)|op[1]);
d9050 1
a9050 1
		sprintf(buf, "INC     0%04xh[X1]", (op[2]<<8)|op[1]);
d9055 1
a9055 1
		sprintf(buf, "J       [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9059 1
a9059 1
		sprintf(buf, "LC      A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9064 1
a9064 1
		sprintf(buf, "LCB     A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9069 1
a9069 1
		sprintf(buf, "MOV     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9075 1
a9075 1
		sprintf(buf, "MOV     DP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9080 1
a9080 1
		sprintf(buf, "MOV     er0, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9085 1
a9085 1
		sprintf(buf, "MOV     er1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9090 1
a9090 1
		sprintf(buf, "MOV     er2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9095 1
a9095 1
		sprintf(buf, "MOV     er3, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9100 1
a9100 1
		sprintf(buf, "MOV     LRB, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9105 1
a9105 1
		sprintf(buf, "MOV     0%04xh[X1], A", (op[2]<<8)|op[1]);
d9110 1
a9110 1
		sprintf(buf, "MOV     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9115 1
a9115 1
		sprintf(buf, "MOV     off(%s), 0%04xh[X1]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d9120 1
a9120 1
		sprintf(buf, "MOV     PSW, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9125 1
a9125 1
		sprintf(buf, "MOV     SSP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9130 1
a9130 1
		sprintf(buf, "MOV     USP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9135 1
a9135 1
		sprintf(buf, "MOV     X1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9140 1
a9140 1
		sprintf(buf, "MOV     X2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9145 1
a9145 1
		sprintf(buf, "OR      A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9150 1
a9150 1
		sprintf(buf, "OR      0%04xh[X1], A", (op[2]<<8)|op[1]);
d9155 1
a9155 1
		sprintf(buf, "OR      0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9160 1
a9160 1
		sprintf(buf, "OR      0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9165 1
a9165 1
		sprintf(buf, "ROL     0%04xh[X1]", (op[2]<<8)|op[1]);
d9170 1
a9170 1
		sprintf(buf, "ROR     0%04xh[X1]", (op[2]<<8)|op[1]);
d9175 1
a9175 1
		sprintf(buf, "SBC     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9180 1
a9180 1
		sprintf(buf, "SBC     0%04xh[X1], A", (op[2]<<8)|op[1]);
d9185 1
a9185 1
		sprintf(buf, "SBC     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9190 1
a9190 1
		sprintf(buf, "SBC     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9195 1
a9195 1
		sprintf(buf, "SLL     0%04xh[X1]", (op[2]<<8)|op[1]);
d9200 1
a9200 1
		sprintf(buf, "SRA     0%04xh[X1]", (op[2]<<8)|op[1]);
d9205 1
a9205 1
		sprintf(buf, "SRL     0%04xh[X1]", (op[2]<<8)|op[1]);
d9210 1
a9210 1
		sprintf(buf, "SUB     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9215 1
a9215 1
		sprintf(buf, "SUB     0%04xh[X1], A", (op[2]<<8)|op[1]);
d9220 1
a9220 1
		sprintf(buf, "SUB     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9225 1
a9225 1
		sprintf(buf, "SUB     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9230 1
a9230 1
		sprintf(buf, "XCHG    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9235 1
a9235 1
		sprintf(buf, "XOR     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9240 1
a9240 1
		sprintf(buf, "XOR     0%04xh[X1], A", (op[2]<<8)|op[1]);
d9245 1
a9245 1
		sprintf(buf, "XOR     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9250 1
a9250 1
		sprintf(buf, "XOR     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9260 1
a9260 1
		sprintf(buf, "ADC     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9265 1
a9265 1
		sprintf(buf, "ADC     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9270 1
a9270 1
		sprintf(buf, "ADC     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9275 1
a9275 1
		sprintf(buf, "ADD     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9280 1
a9280 1
		sprintf(buf, "ADD     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9285 1
a9285 1
		sprintf(buf, "ADD     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9290 1
a9290 1
		sprintf(buf, "ADD     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9295 1
a9295 1
		sprintf(buf, "AND     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9300 1
a9300 1
		sprintf(buf, "AND     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9305 1
a9305 1
		sprintf(buf, "AND     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9310 1
a9310 1
		sprintf(buf, "AND     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9315 1
a9315 1
		sprintf(buf, "CAL     [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9320 1
a9320 1
		sprintf(buf, "CLR     0%04xh[X2]", (op[2]<<8)|op[1]);
d9325 1
a9325 1
		sprintf(buf, "CMP     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9330 1
a9330 1
		sprintf(buf, "CMP     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9335 1
a9335 1
		sprintf(buf, "CMP     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9340 1
a9340 1
		sprintf(buf, "CMP     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9345 1
a9345 1
		sprintf(buf, "CMPC    A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9350 1
a9350 1
		sprintf(buf, "CMPCB   A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9355 1
a9355 1
		sprintf(buf, "DEC     0%04xh[X2]", (op[2]<<8)|op[1]);
d9360 1
a9360 1
		sprintf(buf, "INC     0%04xh[X2]", (op[2]<<8)|op[1]);
d9365 1
a9365 1
		sprintf(buf, "J       [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9369 1
a9369 1
		sprintf(buf, "LC      A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9374 1
a9374 1
		sprintf(buf, "LCB     A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9379 1
a9379 1
		sprintf(buf, "MOV     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9385 1
a9385 1
		sprintf(buf, "MOV     DP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9390 1
a9390 1
		sprintf(buf, "MOV     er0, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9395 1
a9395 1
		sprintf(buf, "MOV     er1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9400 1
a9400 1
		sprintf(buf, "MOV     er2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9405 1
a9405 1
		sprintf(buf, "MOV     er3, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9410 1
a9410 1
		sprintf(buf, "MOV     LRB, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9415 1
a9415 1
		sprintf(buf, "MOV     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9420 1
a9420 1
		sprintf(buf, "MOV     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9425 1
a9425 1
		sprintf(buf, "MOV     off(%s), 0%04xh[X2]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d9430 1
a9430 1
		sprintf(buf, "MOV     PSW, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9435 1
a9435 1
		sprintf(buf, "MOV     SSP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9440 1
a9440 1
		sprintf(buf, "MOV     USP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9445 1
a9445 1
		sprintf(buf, "MOV     X1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9450 1
a9450 1
		sprintf(buf, "MOV     X2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9455 1
a9455 1
		sprintf(buf, "OR      A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9460 1
a9460 1
		sprintf(buf, "OR      0%04xh[X2], A", (op[2]<<8)|op[1]);
d9465 1
a9465 1
		sprintf(buf, "OR      0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9470 1
a9470 1
		sprintf(buf, "OR      0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9475 1
a9475 1
		sprintf(buf, "ROL     0%04xh[X2]", (op[2]<<8)|op[1]);
d9480 1
a9480 1
		sprintf(buf, "ROR     0%04xh[X2]", (op[2]<<8)|op[1]);
d9485 1
a9485 1
		sprintf(buf, "SBC     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9490 1
a9490 1
		sprintf(buf, "SBC     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9495 1
a9495 1
		sprintf(buf, "SBC     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9500 1
a9500 1
		sprintf(buf, "SBC     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9505 1
a9505 1
		sprintf(buf, "SLL     0%04xh[X2]", (op[2]<<8)|op[1]);
d9510 1
a9510 1
		sprintf(buf, "SRA     0%04xh[X2]", (op[2]<<8)|op[1]);
d9515 1
a9515 1
		sprintf(buf, "SRL     0%04xh[X2]", (op[2]<<8)|op[1]);
d9520 1
a9520 1
		sprintf(buf, "SUB     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9525 1
a9525 1
		sprintf(buf, "SUB     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9530 1
a9530 1
		sprintf(buf, "SUB     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9535 1
a9535 1
		sprintf(buf, "SUB     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9540 1
a9540 1
		sprintf(buf, "XCHG    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9545 1
a9545 1
		sprintf(buf, "XOR     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9550 1
a9550 1
		sprintf(buf, "XOR     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9555 1
a9555 1
		sprintf(buf, "XOR     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9560 1
a9560 1
		sprintf(buf, "XOR     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9580 1
a9580 1
		sprintf(buf, "ADC     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9600 1
a9600 1
		sprintf(buf, "ADD     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9620 1
a9620 1
		sprintf(buf, "AND     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9650 1
a9650 1
		sprintf(buf, "CMP     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9730 1
a9730 1
		sprintf(buf, "MOV     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9780 1
a9780 1
		sprintf(buf, "OR      [DP], #0%04xh", (op[3]<<8)|op[2]);
d9810 1
a9810 1
		sprintf(buf, "SBC     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9845 1
a9845 1
		sprintf(buf, "SUB     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9870 1
a9870 1
		sprintf(buf, "XOR     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9890 1
a9890 1
		sprintf(buf, "ADC     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9910 1
a9910 1
		sprintf(buf, "ADD     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9930 1
a9930 1
		sprintf(buf, "AND     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9960 1
a9960 1
		sprintf(buf, "CMP     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10040 1
a10040 1
		sprintf(buf, "MOV     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10090 1
a10090 1
		sprintf(buf, "OR      (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10120 1
a10120 1
		sprintf(buf, "SBC     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10155 1
a10155 1
		sprintf(buf, "SUB     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10180 1
a10180 1
		sprintf(buf, "XOR     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10195 1
a10195 1
		sprintf(buf, "ADC     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10210 1
a10210 1
		sprintf(buf, "ADD     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10225 1
a10225 1
		sprintf(buf, "AND     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10250 1
a10250 1
		sprintf(buf, "CMP     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10260 1
a10260 1
		sprintf(buf, "CMPC    A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10270 1
a10270 1
		sprintf(buf, "CMPCB   A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10294 1
a10294 1
		sprintf(buf, "LC      A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10304 1
a10304 1
		sprintf(buf, "LCB     A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10350 1
a10350 1
		sprintf(buf, "MOV     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10400 1
a10400 1
		sprintf(buf, "OR      off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10425 1
a10425 1
		sprintf(buf, "SBC     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10455 1
a10455 1
		sprintf(buf, "SUB     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10475 1
a10475 1
		sprintf(buf, "XOR     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10495 1
a10495 1
		sprintf(buf, "ADC     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10515 1
a10515 1
		sprintf(buf, "ADD     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10535 1
a10535 1
		sprintf(buf, "AND     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10565 1
a10565 1
		sprintf(buf, "CMP     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10575 1
a10575 1
		sprintf(buf, "CMPC    A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10585 1
a10585 1
		sprintf(buf, "CMPCB   A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10609 1
a10609 1
		sprintf(buf, "LC      A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10619 1
a10619 1
		sprintf(buf, "LCB     A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10665 1
a10665 1
		sprintf(buf, "MOV     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10715 1
a10715 1
		sprintf(buf, "OR      %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10745 1
a10745 1
		sprintf(buf, "SBC     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10780 1
a10780 1
		sprintf(buf, "SUB     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10805 1
a10805 1
		sprintf(buf, "XOR     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10815 1
a10815 1
		sprintf(buf, "SBC     A, #0%04xh", (op[2]<<8)|op[1]);
d10925 1
a10925 1
		sprintf(buf, "ADCB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10930 1
a10930 1
		sprintf(buf, "ADCB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d10935 1
a10935 1
		sprintf(buf, "ADCB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d10940 1
a10940 1
		sprintf(buf, "ADCB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10945 1
a10945 1
		sprintf(buf, "ADDB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10950 1
a10950 1
		sprintf(buf, "ADDB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d10955 1
a10955 1
		sprintf(buf, "ADDB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d10960 1
a10960 1
		sprintf(buf, "ADDB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10965 1
a10965 1
		sprintf(buf, "ANDB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10970 1
a10970 1
		sprintf(buf, "ANDB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d10975 1
a10975 1
		sprintf(buf, "ANDB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d10980 1
a10980 1
		sprintf(buf, "ANDB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10985 1
a10985 1
		sprintf(buf, "CLRB    0%04xh[X1]", (op[2]<<8)|op[1]);
d10990 1
a10990 1
		sprintf(buf, "CMPB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10995 1
a10995 1
		sprintf(buf, "CMPB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d11000 1
a11000 1
		sprintf(buf, "CMPB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11005 1
a11005 1
		sprintf(buf, "CMPB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11010 1
a11010 1
		sprintf(buf, "DECB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11015 1
a11015 1
		sprintf(buf, "INCB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11020 1
a11020 1
		sprintf(buf, "MB      C, 0%04xh[X1].0", (op[2]<<8)|op[1]);
d11025 1
a11025 1
		sprintf(buf, "MB      C, 0%04xh[X1].1", (op[2]<<8)|op[1]);
d11030 1
a11030 1
		sprintf(buf, "MB      C, 0%04xh[X1].2", (op[2]<<8)|op[1]);
d11035 1
a11035 1
		sprintf(buf, "MB      C, 0%04xh[X1].3", (op[2]<<8)|op[1]);
d11040 1
a11040 1
		sprintf(buf, "MB      C, 0%04xh[X1].4", (op[2]<<8)|op[1]);
d11045 1
a11045 1
		sprintf(buf, "MB      C, 0%04xh[X1].5", (op[2]<<8)|op[1]);
d11050 1
a11050 1
		sprintf(buf, "MB      C, 0%04xh[X1].6", (op[2]<<8)|op[1]);
d11055 1
a11055 1
		sprintf(buf, "MB      C, 0%04xh[X1].7", (op[2]<<8)|op[1]);
d11060 1
a11060 1
		sprintf(buf, "MB      0%04xh[X1].0, C", (op[2]<<8)|op[1]);
d11065 1
a11065 1
		sprintf(buf, "MB      0%04xh[X1].1, C", (op[2]<<8)|op[1]);
d11070 1
a11070 1
		sprintf(buf, "MB      0%04xh[X1].2, C", (op[2]<<8)|op[1]);
d11075 1
a11075 1
		sprintf(buf, "MB      0%04xh[X1].3, C", (op[2]<<8)|op[1]);
d11080 1
a11080 1
		sprintf(buf, "MB      0%04xh[X1].4, C", (op[2]<<8)|op[1]);
d11085 1
a11085 1
		sprintf(buf, "MB      0%04xh[X1].5, C", (op[2]<<8)|op[1]);
d11090 1
a11090 1
		sprintf(buf, "MB      0%04xh[X1].6, C", (op[2]<<8)|op[1]);
d11095 1
a11095 1
		sprintf(buf, "MB      0%04xh[X1].7, C", (op[2]<<8)|op[1]);
d11100 1
a11100 1
		sprintf(buf, "MBR     C, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11105 1
a11105 1
		sprintf(buf, "MBR     0%04xh[X1], C", (op[2]<<8)|op[1]);
d11110 1
a11110 1
		sprintf(buf, "MOVB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11116 1
a11116 1
		sprintf(buf, "MOVB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d11121 1
a11121 1
		sprintf(buf, "MOVB    off(%s), 0%04xh[X1]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d11126 1
a11126 1
		sprintf(buf, "MOVB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11131 1
a11131 1
		sprintf(buf, "MOVB    PSWH, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11136 1
a11136 1
		sprintf(buf, "MOVB    PSWL, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11141 1
a11141 1
		sprintf(buf, "MOVB    r0, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11146 1
a11146 1
		sprintf(buf, "MOVB    r1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11151 1
a11151 1
		sprintf(buf, "MOVB    r2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11156 1
a11156 1
		sprintf(buf, "MOVB    r3, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11161 1
a11161 1
		sprintf(buf, "MOVB    r4, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11166 1
a11166 1
		sprintf(buf, "MOVB    r5, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11171 1
a11171 1
		sprintf(buf, "MOVB    r6, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11176 1
a11176 1
		sprintf(buf, "MOVB    r7, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11181 1
a11181 1
		sprintf(buf, "ORB     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11186 1
a11186 1
		sprintf(buf, "ORB     0%04xh[X1], A", (op[2]<<8)|op[1]);
d11191 1
a11191 1
		sprintf(buf, "ORB     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11196 1
a11196 1
		sprintf(buf, "ORB     0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11201 1
a11201 1
		sprintf(buf, "RB      0%04xh[X1].0", (op[2]<<8)|op[1]);
d11206 1
a11206 1
		sprintf(buf, "RB      0%04xh[X1].1", (op[2]<<8)|op[1]);
d11211 1
a11211 1
		sprintf(buf, "RB      0%04xh[X1].2", (op[2]<<8)|op[1]);
d11216 1
a11216 1
		sprintf(buf, "RB      0%04xh[X1].3", (op[2]<<8)|op[1]);
d11221 1
a11221 1
		sprintf(buf, "RB      0%04xh[X1].4", (op[2]<<8)|op[1]);
d11226 1
a11226 1
		sprintf(buf, "RB      0%04xh[X1].5", (op[2]<<8)|op[1]);
d11231 1
a11231 1
		sprintf(buf, "RB      0%04xh[X1].6", (op[2]<<8)|op[1]);
d11236 1
a11236 1
		sprintf(buf, "RB      0%04xh[X1].7", (op[2]<<8)|op[1]);
d11241 1
a11241 1
		sprintf(buf, "RBR     0%04xh[X1]", (op[2]<<8)|op[1]);
d11246 1
a11246 1
		sprintf(buf, "ROLB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11251 1
a11251 1
		sprintf(buf, "RORB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11256 1
a11256 1
		sprintf(buf, "SB      0%04xh[X1].0", (op[2]<<8)|op[1]);
d11261 1
a11261 1
		sprintf(buf, "SB      0%04xh[X1].1", (op[2]<<8)|op[1]);
d11266 1
a11266 1
		sprintf(buf, "SB      0%04xh[X1].2", (op[2]<<8)|op[1]);
d11271 1
a11271 1
		sprintf(buf, "SB      0%04xh[X1].3", (op[2]<<8)|op[1]);
d11276 1
a11276 1
		sprintf(buf, "SB      0%04xh[X1].4", (op[2]<<8)|op[1]);
d11281 1
a11281 1
		sprintf(buf, "SB      0%04xh[X1].5", (op[2]<<8)|op[1]);
d11286 1
a11286 1
		sprintf(buf, "SB      0%04xh[X1].6", (op[2]<<8)|op[1]);
d11291 1
a11291 1
		sprintf(buf, "SB      0%04xh[X1].7", (op[2]<<8)|op[1]);
d11296 1
a11296 1
		sprintf(buf, "SBCB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11301 1
a11301 1
		sprintf(buf, "SBCB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d11306 1
a11306 1
		sprintf(buf, "SBCB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11311 1
a11311 1
		sprintf(buf, "SBCB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11316 1
a11316 1
		sprintf(buf, "SBR     0%04xh[X1]", (op[2]<<8)|op[1]);
d11321 1
a11321 1
		sprintf(buf, "SLLB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11326 1
a11326 1
		sprintf(buf, "SRAB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11331 1
a11331 1
		sprintf(buf, "SRLB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11336 1
a11336 1
		sprintf(buf, "SUBB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11341 1
a11341 1
		sprintf(buf, "SUBB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d11346 1
a11346 1
		sprintf(buf, "SUBB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11351 1
a11351 1
		sprintf(buf, "SUBB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11356 1
a11356 1
		sprintf(buf, "TRB     0%04xh[X1]", (op[2]<<8)|op[1]);
d11361 1
a11361 1
		sprintf(buf, "XCHGB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11366 1
a11366 1
		sprintf(buf, "XORB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11371 1
a11371 1
		sprintf(buf, "XORB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d11376 1
a11376 1
		sprintf(buf, "XORB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11381 1
a11381 1
		sprintf(buf, "XORB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11391 1
a11391 1
		sprintf(buf, "ADCB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11396 1
a11396 1
		sprintf(buf, "ADCB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11401 1
a11401 1
		sprintf(buf, "ADCB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11406 1
a11406 1
		sprintf(buf, "ADCB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11411 1
a11411 1
		sprintf(buf, "ADDB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11416 1
a11416 1
		sprintf(buf, "ADDB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11421 1
a11421 1
		sprintf(buf, "ADDB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11426 1
a11426 1
		sprintf(buf, "ADDB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11431 1
a11431 1
		sprintf(buf, "ANDB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11436 1
a11436 1
		sprintf(buf, "ANDB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11441 1
a11441 1
		sprintf(buf, "ANDB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11446 1
a11446 1
		sprintf(buf, "ANDB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11451 1
a11451 1
		sprintf(buf, "CLRB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11456 1
a11456 1
		sprintf(buf, "CMPB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11461 1
a11461 1
		sprintf(buf, "CMPB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11466 1
a11466 1
		sprintf(buf, "CMPB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11471 1
a11471 1
		sprintf(buf, "CMPB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11476 1
a11476 1
		sprintf(buf, "DECB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11481 1
a11481 1
		sprintf(buf, "INCB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11486 1
a11486 1
		sprintf(buf, "MB      C, 0%04xh[X2].0", (op[2]<<8)|op[1]);
d11491 1
a11491 1
		sprintf(buf, "MB      C, 0%04xh[X2].1", (op[2]<<8)|op[1]);
d11496 1
a11496 1
		sprintf(buf, "MB      C, 0%04xh[X2].2", (op[2]<<8)|op[1]);
d11501 1
a11501 1
		sprintf(buf, "MB      C, 0%04xh[X2].3", (op[2]<<8)|op[1]);
d11506 1
a11506 1
		sprintf(buf, "MB      C, 0%04xh[X2].4", (op[2]<<8)|op[1]);
d11511 1
a11511 1
		sprintf(buf, "MB      C, 0%04xh[X2].5", (op[2]<<8)|op[1]);
d11516 1
a11516 1
		sprintf(buf, "MB      C, 0%04xh[X2].6", (op[2]<<8)|op[1]);
d11521 1
a11521 1
		sprintf(buf, "MB      C, 0%04xh[X2].7", (op[2]<<8)|op[1]);
d11526 1
a11526 1
		sprintf(buf, "MB      0%04xh[X2].0, C", (op[2]<<8)|op[1]);
d11531 1
a11531 1
		sprintf(buf, "MB      0%04xh[X2].1, C", (op[2]<<8)|op[1]);
d11536 1
a11536 1
		sprintf(buf, "MB      0%04xh[X2].2, C", (op[2]<<8)|op[1]);
d11541 1
a11541 1
		sprintf(buf, "MB      0%04xh[X2].3, C", (op[2]<<8)|op[1]);
d11546 1
a11546 1
		sprintf(buf, "MB      0%04xh[X2].4, C", (op[2]<<8)|op[1]);
d11551 1
a11551 1
		sprintf(buf, "MB      0%04xh[X2].5, C", (op[2]<<8)|op[1]);
d11556 1
a11556 1
		sprintf(buf, "MB      0%04xh[X2].6, C", (op[2]<<8)|op[1]);
d11561 1
a11561 1
		sprintf(buf, "MB      0%04xh[X2].7, C", (op[2]<<8)|op[1]);
d11566 1
a11566 1
		sprintf(buf, "MBR     C, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11571 1
a11571 1
		sprintf(buf, "MBR     0%04xh[X2], C", (op[2]<<8)|op[1]);
d11576 1
a11576 1
		sprintf(buf, "MOVB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11582 1
a11582 1
		sprintf(buf, "MOVB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11587 1
a11587 1
		sprintf(buf, "MOVB    off(%s), 0%04xh[X2]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d11592 1
a11592 1
		sprintf(buf, "MOVB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11597 1
a11597 1
		sprintf(buf, "MOVB    PSWH, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11602 1
a11602 1
		sprintf(buf, "MOVB    PSWL, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11607 1
a11607 1
		sprintf(buf, "MOVB    r0, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11612 1
a11612 1
		sprintf(buf, "MOVB    r1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11617 1
a11617 1
		sprintf(buf, "MOVB    r2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11622 1
a11622 1
		sprintf(buf, "MOVB    r3, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11627 1
a11627 1
		sprintf(buf, "MOVB    r4, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11632 1
a11632 1
		sprintf(buf, "MOVB    r5, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11637 1
a11637 1
		sprintf(buf, "MOVB    r6, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11642 1
a11642 1
		sprintf(buf, "MOVB    r7, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11647 1
a11647 1
		sprintf(buf, "ORB     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11652 1
a11652 1
		sprintf(buf, "ORB     0%04xh[X2], A", (op[2]<<8)|op[1]);
d11657 1
a11657 1
		sprintf(buf, "ORB     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11662 1
a11662 1
		sprintf(buf, "ORB     0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11667 1
a11667 1
		sprintf(buf, "RB      0%04xh[X2].0", (op[2]<<8)|op[1]);
d11672 1
a11672 1
		sprintf(buf, "RB      0%04xh[X2].1", (op[2]<<8)|op[1]);
d11677 1
a11677 1
		sprintf(buf, "RB      0%04xh[X2].2", (op[2]<<8)|op[1]);
d11682 1
a11682 1
		sprintf(buf, "RB      0%04xh[X2].3", (op[2]<<8)|op[1]);
d11687 1
a11687 1
		sprintf(buf, "RB      0%04xh[X2].4", (op[2]<<8)|op[1]);
d11692 1
a11692 1
		sprintf(buf, "RB      0%04xh[X2].5", (op[2]<<8)|op[1]);
d11697 1
a11697 1
		sprintf(buf, "RB      0%04xh[X2].6", (op[2]<<8)|op[1]);
d11702 1
a11702 1
		sprintf(buf, "RB      0%04xh[X2].7", (op[2]<<8)|op[1]);
d11707 1
a11707 1
		sprintf(buf, "RBR     0%04xh[X2]", (op[2]<<8)|op[1]);
d11712 1
a11712 1
		sprintf(buf, "ROLB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11717 1
a11717 1
		sprintf(buf, "RORB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11722 1
a11722 1
		sprintf(buf, "SB      0%04xh[X2].0", (op[2]<<8)|op[1]);
d11727 1
a11727 1
		sprintf(buf, "SB      0%04xh[X2].1", (op[2]<<8)|op[1]);
d11732 1
a11732 1
		sprintf(buf, "SB      0%04xh[X2].2", (op[2]<<8)|op[1]);
d11737 1
a11737 1
		sprintf(buf, "SB      0%04xh[X2].3", (op[2]<<8)|op[1]);
d11742 1
a11742 1
		sprintf(buf, "SB      0%04xh[X2].4", (op[2]<<8)|op[1]);
d11747 1
a11747 1
		sprintf(buf, "SB      0%04xh[X2].5", (op[2]<<8)|op[1]);
d11752 1
a11752 1
		sprintf(buf, "SB      0%04xh[X2].6", (op[2]<<8)|op[1]);
d11757 1
a11757 1
		sprintf(buf, "SB      0%04xh[X2].7", (op[2]<<8)|op[1]);
d11762 1
a11762 1
		sprintf(buf, "SBCB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11767 1
a11767 1
		sprintf(buf, "SBCB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11772 1
a11772 1
		sprintf(buf, "SBCB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11777 1
a11777 1
		sprintf(buf, "SBCB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11782 1
a11782 1
		sprintf(buf, "SBR     0%04xh[X2]", (op[2]<<8)|op[1]);
d11787 1
a11787 1
		sprintf(buf, "SLLB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11792 1
a11792 1
		sprintf(buf, "SRAB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11797 1
a11797 1
		sprintf(buf, "SRLB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11802 1
a11802 1
		sprintf(buf, "SUBB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11807 1
a11807 1
		sprintf(buf, "SUBB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11812 1
a11812 1
		sprintf(buf, "SUBB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11817 1
a11817 1
		sprintf(buf, "SUBB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11822 1
a11822 1
		sprintf(buf, "TRB     0%04xh[X2]", (op[2]<<8)|op[1]);
d11827 1
a11827 1
		sprintf(buf, "XCHGB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11832 1
a11832 1
		sprintf(buf, "XORB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11837 1
a11837 1
		sprintf(buf, "XORB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11842 1
a11842 1
		sprintf(buf, "XORB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11847 1
a11847 1
		sprintf(buf, "XORB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d13681 1
a13681 1
		sprintf(buf, "CMP     A, #0%04xh", (op[2]<<8)|op[1]);
d13780 1
a13780 1
		sprintf(buf, "ST      A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13785 1
a13785 1
		sprintf(buf, "STB     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13795 1
a13795 1
		sprintf(buf, "ST      A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d13800 1
a13800 1
		sprintf(buf, "STB     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d13870 1
a13870 1
		sprintf(buf, "AND     A, #0%04xh", (op[2]<<8)|op[1]);
d13980 1
a13980 1
		sprintf(buf, "L       A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13991 1
a13991 1
		sprintf(buf, "L       A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d14046 1
a14046 1
		sprintf(buf, "OR      A, #0%04xh", (op[2]<<8)|op[1]);
d14151 1
a14151 1
		sprintf(buf, "LB      A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d14162 1
a14162 1
		sprintf(buf, "LB      A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d14217 1
a14217 1
		sprintf(buf, "XOR     A, #0%04xh", (op[2]<<8)|op[1]);
@


1.9
log
@changed to (addr-guessed_USP)[USP] addressing mode syntax
@
text
@d33 1
a33 1
		sprintf(buf, "J      %s", get_rom_label((op[2]<<8)|op[1]));
d42 1
a42 1
		sprintf(buf, "ADD    A, er0");
d47 1
a47 1
		sprintf(buf, "ADDB   A, r0");
d57 1
a57 1
		sprintf(buf, "ADD    A, er1");
d62 1
a62 1
		sprintf(buf, "ADDB   A, r1");
d72 1
a72 1
		sprintf(buf, "ADD    A, er2");
d77 1
a77 1
		sprintf(buf, "ADDB   A, r2");
d87 1
a87 1
		sprintf(buf, "ADD    A, er3");
d92 1
a92 1
		sprintf(buf, "ADDB   A, r3");
d102 1
a102 1
		sprintf(buf, "ADDB   A, r4");
d112 1
a112 1
		sprintf(buf, "ADDB   A, r5");
d122 1
a122 1
		sprintf(buf, "ADDB   A, r6");
d132 1
a132 1
		sprintf(buf, "ADDB   A, r7");
d142 1
a142 1
		sprintf(buf, "VCAL   0");
d154 1
a154 1
		sprintf(buf, "VCAL   1");
d166 1
a166 1
		sprintf(buf, "VCAL   2");
d178 1
a178 1
		sprintf(buf, "VCAL   3");
d190 1
a190 1
		sprintf(buf, "VCAL   4");
d202 1
a202 1
		sprintf(buf, "VCAL   5");
d214 1
a214 1
		sprintf(buf, "VCAL   6");
d226 1
a226 1
		sprintf(buf, "VCAL   7");
d238 1
a238 1
		sprintf(buf, "ADC    A, er0");
d243 1
a243 1
		sprintf(buf, "ADCB   A, r0");
d253 1
a253 1
		sprintf(buf, "ADC    A, er1");
d258 1
a258 1
		sprintf(buf, "ADCB   A, r1");
d268 1
a268 1
		sprintf(buf, "ADC    A, er2");
d273 1
a273 1
		sprintf(buf, "ADCB   A, r2");
d283 1
a283 1
		sprintf(buf, "ADC    A, er3");
d288 1
a288 1
		sprintf(buf, "ADCB   A, r3");
d298 1
a298 1
		sprintf(buf, "ADCB   A, r4");
d308 1
a308 1
		sprintf(buf, "ADCB   A, r5");
d318 1
a318 1
		sprintf(buf, "ADCB   A, r6");
d328 1
a328 1
		sprintf(buf, "ADCB   A, r7");
d338 1
a338 1
		sprintf(buf, "ADCB   r0, A");
d343 1
a343 1
		sprintf(buf, "ADCB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d348 1
a348 1
		sprintf(buf, "ADCB   r0, #0%02xh", op[2]);
d353 1
a353 1
		sprintf(buf, "ADDB   r0, A");
d358 1
a358 1
		sprintf(buf, "ADDB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d363 1
a363 1
		sprintf(buf, "ADDB   r0, #0%02xh", op[2]);
d368 1
a368 1
		sprintf(buf, "ANDB   r0, A");
d373 1
a373 1
		sprintf(buf, "ANDB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d378 1
a378 1
		sprintf(buf, "ANDB   r0, #0%02xh", op[2]);
d383 1
a383 1
		sprintf(buf, "CLRB   r0");
d388 1
a388 1
		sprintf(buf, "CMPB   r0, A");
d393 1
a393 1
		sprintf(buf, "CMPB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d398 1
a398 1
		sprintf(buf, "CMPB   r0, #0%02xh", op[2]);
d403 1
a403 1
		sprintf(buf, "MB     C, r0.0");
d408 1
a408 1
		sprintf(buf, "MB     C, r0.1");
d413 1
a413 1
		sprintf(buf, "MB     C, r0.2");
d418 1
a418 1
		sprintf(buf, "MB     C, r0.3");
d423 1
a423 1
		sprintf(buf, "MB     C, r0.4");
d428 1
a428 1
		sprintf(buf, "MB     C, r0.5");
d433 1
a433 1
		sprintf(buf, "MB     C, r0.6");
d438 1
a438 1
		sprintf(buf, "MB     C, r0.7");
d443 1
a443 1
		sprintf(buf, "MB     r0.0, C");
d448 1
a448 1
		sprintf(buf, "MB     r0.1, C");
d453 1
a453 1
		sprintf(buf, "MB     r0.2, C");
d458 1
a458 1
		sprintf(buf, "MB     r0.3, C");
d463 1
a463 1
		sprintf(buf, "MB     r0.4, C");
d468 1
a468 1
		sprintf(buf, "MB     r0.5, C");
d473 1
a473 1
		sprintf(buf, "MB     r0.6, C");
d478 1
a478 1
		sprintf(buf, "MB     r0.7, C");
d483 1
a483 1
		sprintf(buf, "MBR    C, r0");
d488 1
a488 1
		sprintf(buf, "MBR    r0, C");
d493 1
a493 1
		sprintf(buf, "MOVB   A, r0");
d499 1
a499 1
		sprintf(buf, "MOVB   r0, A");
d504 1
a504 1
		sprintf(buf, "MOVB   off(%s), r0", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d509 1
a509 1
		sprintf(buf, "MOVB   PSWH, r0");
d514 1
a514 1
		sprintf(buf, "MOVB   PSWL, r0");
d519 1
a519 1
		sprintf(buf, "MOVB   r0, r0");
d524 1
a524 1
		sprintf(buf, "MOVB   r1, r0");
d529 1
a529 1
		sprintf(buf, "MOVB   r2, r0");
d534 1
a534 1
		sprintf(buf, "MOVB   r3, r0");
d539 1
a539 1
		sprintf(buf, "MOVB   r4, r0");
d544 1
a544 1
		sprintf(buf, "MOVB   r5, r0");
d549 1
a549 1
		sprintf(buf, "MOVB   r6, r0");
d554 1
a554 1
		sprintf(buf, "MOVB   r7, r0");
d559 1
a559 1
		sprintf(buf, "ORB    r0, A");
d564 1
a564 1
		sprintf(buf, "ORB    r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d569 1
a569 1
		sprintf(buf, "ORB    r0, #0%02xh", op[2]);
d574 1
a574 1
		sprintf(buf, "RB     r0.0");
d579 1
a579 1
		sprintf(buf, "RB     r0.1");
d584 1
a584 1
		sprintf(buf, "RB     r0.2");
d589 1
a589 1
		sprintf(buf, "RB     r0.3");
d594 1
a594 1
		sprintf(buf, "RB     r0.4");
d599 1
a599 1
		sprintf(buf, "RB     r0.5");
d604 1
a604 1
		sprintf(buf, "RB     r0.6");
d609 1
a609 1
		sprintf(buf, "RB     r0.7");
d614 1
a614 1
		sprintf(buf, "RBR    r0");
d619 1
a619 1
		sprintf(buf, "ROLB   r0");
d624 1
a624 1
		sprintf(buf, "RORB   r0");
d629 1
a629 1
		sprintf(buf, "SB     r0.0");
d634 1
a634 1
		sprintf(buf, "SB     r0.1");
d639 1
a639 1
		sprintf(buf, "SB     r0.2");
d644 1
a644 1
		sprintf(buf, "SB     r0.3");
d649 1
a649 1
		sprintf(buf, "SB     r0.4");
d654 1
a654 1
		sprintf(buf, "SB     r0.5");
d659 1
a659 1
		sprintf(buf, "SB     r0.6");
d664 1
a664 1
		sprintf(buf, "SB     r0.7");
d669 1
a669 1
		sprintf(buf, "SBCB   r0, A");
d674 1
a674 1
		sprintf(buf, "SBCB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d679 1
a679 1
		sprintf(buf, "SBCB   r0, #0%02xh", op[2]);
d684 1
a684 1
		sprintf(buf, "SBR    r0");
d689 1
a689 1
		sprintf(buf, "SLLB   r0");
d694 1
a694 1
		sprintf(buf, "SRAB   r0");
d699 1
a699 1
		sprintf(buf, "SRLB   r0");
d704 1
a704 1
		sprintf(buf, "SUBB   r0, A");
d709 1
a709 1
		sprintf(buf, "SUBB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d714 1
a714 1
		sprintf(buf, "SUBB   r0, #0%02xh", op[2]);
d719 1
a719 1
		sprintf(buf, "TRB    r0");
d724 1
a724 1
		sprintf(buf, "XCHGB  A, r0");
d729 1
a729 1
		sprintf(buf, "XORB   A, r0");
d734 1
a734 1
		sprintf(buf, "XORB   r0, A");
d739 1
a739 1
		sprintf(buf, "XORB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d744 1
a744 1
		sprintf(buf, "XORB   r0, #0%02xh", op[2]);
d754 1
a754 1
		sprintf(buf, "ADCB   r1, A");
d759 1
a759 1
		sprintf(buf, "ADCB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d764 1
a764 1
		sprintf(buf, "ADCB   r1, #0%02xh", op[2]);
d769 1
a769 1
		sprintf(buf, "ADDB   r1, A");
d774 1
a774 1
		sprintf(buf, "ADDB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d779 1
a779 1
		sprintf(buf, "ADDB   r1, #0%02xh", op[2]);
d784 1
a784 1
		sprintf(buf, "ANDB   r1, A");
d789 1
a789 1
		sprintf(buf, "ANDB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d794 1
a794 1
		sprintf(buf, "ANDB   r1, #0%02xh", op[2]);
d799 1
a799 1
		sprintf(buf, "CLRB   r1");
d804 1
a804 1
		sprintf(buf, "CMPB   r1, A");
d809 1
a809 1
		sprintf(buf, "CMPB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d814 1
a814 1
		sprintf(buf, "CMPB   r1, #0%02xh", op[2]);
d819 1
a819 1
		sprintf(buf, "MB     C, r1.0");
d824 1
a824 1
		sprintf(buf, "MB     C, r1.1");
d829 1
a829 1
		sprintf(buf, "MB     C, r1.2");
d834 1
a834 1
		sprintf(buf, "MB     C, r1.3");
d839 1
a839 1
		sprintf(buf, "MB     C, r1.4");
d844 1
a844 1
		sprintf(buf, "MB     C, r1.5");
d849 1
a849 1
		sprintf(buf, "MB     C, r1.6");
d854 1
a854 1
		sprintf(buf, "MB     C, r1.7");
d859 1
a859 1
		sprintf(buf, "MB     r1.0, C");
d864 1
a864 1
		sprintf(buf, "MB     r1.1, C");
d869 1
a869 1
		sprintf(buf, "MB     r1.2, C");
d874 1
a874 1
		sprintf(buf, "MB     r1.3, C");
d879 1
a879 1
		sprintf(buf, "MB     r1.4, C");
d884 1
a884 1
		sprintf(buf, "MB     r1.5, C");
d889 1
a889 1
		sprintf(buf, "MB     r1.6, C");
d894 1
a894 1
		sprintf(buf, "MB     r1.7, C");
d899 1
a899 1
		sprintf(buf, "MBR    C, r1");
d904 1
a904 1
		sprintf(buf, "MBR    r1, C");
d909 1
a909 1
		sprintf(buf, "MOVB   A, r1");
d915 1
a915 1
		sprintf(buf, "MOVB   r1, A");
d920 1
a920 1
		sprintf(buf, "MOVB   off(%s), r1", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d925 1
a925 1
		sprintf(buf, "MOVB   PSWH, r1");
d930 1
a930 1
		sprintf(buf, "MOVB   PSWL, r1");
d935 1
a935 1
		sprintf(buf, "MOVB   r0, r1");
d940 1
a940 1
		sprintf(buf, "MOVB   r1, r1");
d945 1
a945 1
		sprintf(buf, "MOVB   r2, r1");
d950 1
a950 1
		sprintf(buf, "MOVB   r3, r1");
d955 1
a955 1
		sprintf(buf, "MOVB   r4, r1");
d960 1
a960 1
		sprintf(buf, "MOVB   r5, r1");
d965 1
a965 1
		sprintf(buf, "MOVB   r6, r1");
d970 1
a970 1
		sprintf(buf, "MOVB   r7, r1");
d975 1
a975 1
		sprintf(buf, "ORB    r1, A");
d980 1
a980 1
		sprintf(buf, "ORB    r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d985 1
a985 1
		sprintf(buf, "ORB    r1, #0%02xh", op[2]);
d990 1
a990 1
		sprintf(buf, "RB     r1.0");
d995 1
a995 1
		sprintf(buf, "RB     r1.1");
d1000 1
a1000 1
		sprintf(buf, "RB     r1.2");
d1005 1
a1005 1
		sprintf(buf, "RB     r1.3");
d1010 1
a1010 1
		sprintf(buf, "RB     r1.4");
d1015 1
a1015 1
		sprintf(buf, "RB     r1.5");
d1020 1
a1020 1
		sprintf(buf, "RB     r1.6");
d1025 1
a1025 1
		sprintf(buf, "RB     r1.7");
d1030 1
a1030 1
		sprintf(buf, "RBR    r1");
d1035 1
a1035 1
		sprintf(buf, "ROLB   r1");
d1040 1
a1040 1
		sprintf(buf, "RORB   r1");
d1045 1
a1045 1
		sprintf(buf, "SB     r1.0");
d1050 1
a1050 1
		sprintf(buf, "SB     r1.1");
d1055 1
a1055 1
		sprintf(buf, "SB     r1.2");
d1060 1
a1060 1
		sprintf(buf, "SB     r1.3");
d1065 1
a1065 1
		sprintf(buf, "SB     r1.4");
d1070 1
a1070 1
		sprintf(buf, "SB     r1.5");
d1075 1
a1075 1
		sprintf(buf, "SB     r1.6");
d1080 1
a1080 1
		sprintf(buf, "SB     r1.7");
d1085 1
a1085 1
		sprintf(buf, "SBCB   r1, A");
d1090 1
a1090 1
		sprintf(buf, "SBCB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1095 1
a1095 1
		sprintf(buf, "SBCB   r1, #0%02xh", op[2]);
d1100 1
a1100 1
		sprintf(buf, "SBR    r1");
d1105 1
a1105 1
		sprintf(buf, "SLLB   r1");
d1110 1
a1110 1
		sprintf(buf, "SRAB   r1");
d1115 1
a1115 1
		sprintf(buf, "SRLB   r1");
d1120 1
a1120 1
		sprintf(buf, "SUBB   r1, A");
d1125 1
a1125 1
		sprintf(buf, "SUBB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1130 1
a1130 1
		sprintf(buf, "SUBB   r1, #0%02xh", op[2]);
d1135 1
a1135 1
		sprintf(buf, "TRB    r1");
d1140 1
a1140 1
		sprintf(buf, "XCHGB  A, r1");
d1145 1
a1145 1
		sprintf(buf, "XORB   A, r1");
d1150 1
a1150 1
		sprintf(buf, "XORB   r1, A");
d1155 1
a1155 1
		sprintf(buf, "XORB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1160 1
a1160 1
		sprintf(buf, "XORB   r1, #0%02xh", op[2]);
d1170 1
a1170 1
		sprintf(buf, "ADCB   r2, A");
d1175 1
a1175 1
		sprintf(buf, "ADCB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1180 1
a1180 1
		sprintf(buf, "ADCB   r2, #0%02xh", op[2]);
d1185 1
a1185 1
		sprintf(buf, "ADDB   r2, A");
d1190 1
a1190 1
		sprintf(buf, "ADDB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1195 1
a1195 1
		sprintf(buf, "ADDB   r2, #0%02xh", op[2]);
d1200 1
a1200 1
		sprintf(buf, "ANDB   r2, A");
d1205 1
a1205 1
		sprintf(buf, "ANDB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1210 1
a1210 1
		sprintf(buf, "ANDB   r2, #0%02xh", op[2]);
d1215 1
a1215 1
		sprintf(buf, "CLRB   r2");
d1220 1
a1220 1
		sprintf(buf, "CMPB   r2, A");
d1225 1
a1225 1
		sprintf(buf, "CMPB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1230 1
a1230 1
		sprintf(buf, "CMPB   r2, #0%02xh", op[2]);
d1235 1
a1235 1
		sprintf(buf, "MB     C, r2.0");
d1240 1
a1240 1
		sprintf(buf, "MB     C, r2.1");
d1245 1
a1245 1
		sprintf(buf, "MB     C, r2.2");
d1250 1
a1250 1
		sprintf(buf, "MB     C, r2.3");
d1255 1
a1255 1
		sprintf(buf, "MB     C, r2.4");
d1260 1
a1260 1
		sprintf(buf, "MB     C, r2.5");
d1265 1
a1265 1
		sprintf(buf, "MB     C, r2.6");
d1270 1
a1270 1
		sprintf(buf, "MB     C, r2.7");
d1275 1
a1275 1
		sprintf(buf, "MB     r2.0, C");
d1280 1
a1280 1
		sprintf(buf, "MB     r2.1, C");
d1285 1
a1285 1
		sprintf(buf, "MB     r2.2, C");
d1290 1
a1290 1
		sprintf(buf, "MB     r2.3, C");
d1295 1
a1295 1
		sprintf(buf, "MB     r2.4, C");
d1300 1
a1300 1
		sprintf(buf, "MB     r2.5, C");
d1305 1
a1305 1
		sprintf(buf, "MB     r2.6, C");
d1310 1
a1310 1
		sprintf(buf, "MB     r2.7, C");
d1315 1
a1315 1
		sprintf(buf, "MBR    C, r2");
d1320 1
a1320 1
		sprintf(buf, "MBR    r2, C");
d1325 1
a1325 1
		sprintf(buf, "MOVB   A, r2");
d1331 1
a1331 1
		sprintf(buf, "MOVB   r2, A");
d1336 1
a1336 1
		sprintf(buf, "MOVB   off(%s), r2", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1341 1
a1341 1
		sprintf(buf, "MOVB   PSWH, r2");
d1346 1
a1346 1
		sprintf(buf, "MOVB   PSWL, r2");
d1351 1
a1351 1
		sprintf(buf, "MOVB   r0, r2");
d1356 1
a1356 1
		sprintf(buf, "MOVB   r1, r2");
d1361 1
a1361 1
		sprintf(buf, "MOVB   r2, r2");
d1366 1
a1366 1
		sprintf(buf, "MOVB   r3, r2");
d1371 1
a1371 1
		sprintf(buf, "MOVB   r4, r2");
d1376 1
a1376 1
		sprintf(buf, "MOVB   r5, r2");
d1381 1
a1381 1
		sprintf(buf, "MOVB   r6, r2");
d1386 1
a1386 1
		sprintf(buf, "MOVB   r7, r2");
d1391 1
a1391 1
		sprintf(buf, "ORB    r2, A");
d1396 1
a1396 1
		sprintf(buf, "ORB    r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1401 1
a1401 1
		sprintf(buf, "ORB    r2, #0%02xh", op[2]);
d1406 1
a1406 1
		sprintf(buf, "RB     r2.0");
d1411 1
a1411 1
		sprintf(buf, "RB     r2.1");
d1416 1
a1416 1
		sprintf(buf, "RB     r2.2");
d1421 1
a1421 1
		sprintf(buf, "RB     r2.3");
d1426 1
a1426 1
		sprintf(buf, "RB     r2.4");
d1431 1
a1431 1
		sprintf(buf, "RB     r2.5");
d1436 1
a1436 1
		sprintf(buf, "RB     r2.6");
d1441 1
a1441 1
		sprintf(buf, "RB     r2.7");
d1446 1
a1446 1
		sprintf(buf, "RBR    r2");
d1451 1
a1451 1
		sprintf(buf, "ROLB   r2");
d1456 1
a1456 1
		sprintf(buf, "RORB   r2");
d1461 1
a1461 1
		sprintf(buf, "SB     r2.0");
d1466 1
a1466 1
		sprintf(buf, "SB     r2.1");
d1471 1
a1471 1
		sprintf(buf, "SB     r2.2");
d1476 1
a1476 1
		sprintf(buf, "SB     r2.3");
d1481 1
a1481 1
		sprintf(buf, "SB     r2.4");
d1486 1
a1486 1
		sprintf(buf, "SB     r2.5");
d1491 1
a1491 1
		sprintf(buf, "SB     r2.6");
d1496 1
a1496 1
		sprintf(buf, "SB     r2.7");
d1501 1
a1501 1
		sprintf(buf, "SBCB   r2, A");
d1506 1
a1506 1
		sprintf(buf, "SBCB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1511 1
a1511 1
		sprintf(buf, "SBCB   r2, #0%02xh", op[2]);
d1516 1
a1516 1
		sprintf(buf, "SBR    r2");
d1521 1
a1521 1
		sprintf(buf, "SLLB   r2");
d1526 1
a1526 1
		sprintf(buf, "SRAB   r2");
d1531 1
a1531 1
		sprintf(buf, "SRLB   r2");
d1536 1
a1536 1
		sprintf(buf, "SUBB   r2, A");
d1541 1
a1541 1
		sprintf(buf, "SUBB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1546 1
a1546 1
		sprintf(buf, "SUBB   r2, #0%02xh", op[2]);
d1551 1
a1551 1
		sprintf(buf, "TRB    r2");
d1556 1
a1556 1
		sprintf(buf, "XCHGB  A, r2");
d1561 1
a1561 1
		sprintf(buf, "XORB   A, r2");
d1566 1
a1566 1
		sprintf(buf, "XORB   r2, A");
d1571 1
a1571 1
		sprintf(buf, "XORB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1576 1
a1576 1
		sprintf(buf, "XORB   r2, #0%02xh", op[2]);
d1586 1
a1586 1
		sprintf(buf, "ADCB   r3, A");
d1591 1
a1591 1
		sprintf(buf, "ADCB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1596 1
a1596 1
		sprintf(buf, "ADCB   r3, #0%02xh", op[2]);
d1601 1
a1601 1
		sprintf(buf, "ADDB   r3, A");
d1606 1
a1606 1
		sprintf(buf, "ADDB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1611 1
a1611 1
		sprintf(buf, "ADDB   r3, #0%02xh", op[2]);
d1616 1
a1616 1
		sprintf(buf, "ANDB   r3, A");
d1621 1
a1621 1
		sprintf(buf, "ANDB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1626 1
a1626 1
		sprintf(buf, "ANDB   r3, #0%02xh", op[2]);
d1631 1
a1631 1
		sprintf(buf, "CLRB   r3");
d1636 1
a1636 1
		sprintf(buf, "CMPB   r3, A");
d1641 1
a1641 1
		sprintf(buf, "CMPB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1646 1
a1646 1
		sprintf(buf, "CMPB   r3, #0%02xh", op[2]);
d1651 1
a1651 1
		sprintf(buf, "MB     C, r3.0");
d1656 1
a1656 1
		sprintf(buf, "MB     C, r3.1");
d1661 1
a1661 1
		sprintf(buf, "MB     C, r3.2");
d1666 1
a1666 1
		sprintf(buf, "MB     C, r3.3");
d1671 1
a1671 1
		sprintf(buf, "MB     C, r3.4");
d1676 1
a1676 1
		sprintf(buf, "MB     C, r3.5");
d1681 1
a1681 1
		sprintf(buf, "MB     C, r3.6");
d1686 1
a1686 1
		sprintf(buf, "MB     C, r3.7");
d1691 1
a1691 1
		sprintf(buf, "MB     r3.0, C");
d1696 1
a1696 1
		sprintf(buf, "MB     r3.1, C");
d1701 1
a1701 1
		sprintf(buf, "MB     r3.2, C");
d1706 1
a1706 1
		sprintf(buf, "MB     r3.3, C");
d1711 1
a1711 1
		sprintf(buf, "MB     r3.4, C");
d1716 1
a1716 1
		sprintf(buf, "MB     r3.5, C");
d1721 1
a1721 1
		sprintf(buf, "MB     r3.6, C");
d1726 1
a1726 1
		sprintf(buf, "MB     r3.7, C");
d1731 1
a1731 1
		sprintf(buf, "MBR    C, r3");
d1736 1
a1736 1
		sprintf(buf, "MBR    r3, C");
d1741 1
a1741 1
		sprintf(buf, "MOVB   A, r3");
d1747 1
a1747 1
		sprintf(buf, "MOVB   r3, A");
d1752 1
a1752 1
		sprintf(buf, "MOVB   off(%s), r3", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1757 1
a1757 1
		sprintf(buf, "MOVB   PSWH, r3");
d1762 1
a1762 1
		sprintf(buf, "MOVB   PSWL, r3");
d1767 1
a1767 1
		sprintf(buf, "MOVB   r0, r3");
d1772 1
a1772 1
		sprintf(buf, "MOVB   r1, r3");
d1777 1
a1777 1
		sprintf(buf, "MOVB   r2, r3");
d1782 1
a1782 1
		sprintf(buf, "MOVB   r3, r3");
d1787 1
a1787 1
		sprintf(buf, "MOVB   r4, r3");
d1792 1
a1792 1
		sprintf(buf, "MOVB   r5, r3");
d1797 1
a1797 1
		sprintf(buf, "MOVB   r6, r3");
d1802 1
a1802 1
		sprintf(buf, "MOVB   r7, r3");
d1807 1
a1807 1
		sprintf(buf, "ORB    r3, A");
d1812 1
a1812 1
		sprintf(buf, "ORB    r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1817 1
a1817 1
		sprintf(buf, "ORB    r3, #0%02xh", op[2]);
d1822 1
a1822 1
		sprintf(buf, "RB     r3.0");
d1827 1
a1827 1
		sprintf(buf, "RB     r3.1");
d1832 1
a1832 1
		sprintf(buf, "RB     r3.2");
d1837 1
a1837 1
		sprintf(buf, "RB     r3.3");
d1842 1
a1842 1
		sprintf(buf, "RB     r3.4");
d1847 1
a1847 1
		sprintf(buf, "RB     r3.5");
d1852 1
a1852 1
		sprintf(buf, "RB     r3.6");
d1857 1
a1857 1
		sprintf(buf, "RB     r3.7");
d1862 1
a1862 1
		sprintf(buf, "RBR    r3");
d1867 1
a1867 1
		sprintf(buf, "ROLB   r3");
d1872 1
a1872 1
		sprintf(buf, "RORB   r3");
d1877 1
a1877 1
		sprintf(buf, "SB     r3.0");
d1882 1
a1882 1
		sprintf(buf, "SB     r3.1");
d1887 1
a1887 1
		sprintf(buf, "SB     r3.2");
d1892 1
a1892 1
		sprintf(buf, "SB     r3.3");
d1897 1
a1897 1
		sprintf(buf, "SB     r3.4");
d1902 1
a1902 1
		sprintf(buf, "SB     r3.5");
d1907 1
a1907 1
		sprintf(buf, "SB     r3.6");
d1912 1
a1912 1
		sprintf(buf, "SB     r3.7");
d1917 1
a1917 1
		sprintf(buf, "SBCB   r3, A");
d1922 1
a1922 1
		sprintf(buf, "SBCB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1927 1
a1927 1
		sprintf(buf, "SBCB   r3, #0%02xh", op[2]);
d1932 1
a1932 1
		sprintf(buf, "SBR    r3");
d1937 1
a1937 1
		sprintf(buf, "SLLB   r3");
d1942 1
a1942 1
		sprintf(buf, "SRAB   r3");
d1947 1
a1947 1
		sprintf(buf, "SRLB   r3");
d1952 1
a1952 1
		sprintf(buf, "SUBB   r3, A");
d1957 1
a1957 1
		sprintf(buf, "SUBB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1962 1
a1962 1
		sprintf(buf, "SUBB   r3, #0%02xh", op[2]);
d1967 1
a1967 1
		sprintf(buf, "TRB    r3");
d1972 1
a1972 1
		sprintf(buf, "XCHGB  A, r3");
d1977 1
a1977 1
		sprintf(buf, "XORB   A, r3");
d1982 1
a1982 1
		sprintf(buf, "XORB   r3, A");
d1987 1
a1987 1
		sprintf(buf, "XORB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d1992 1
a1992 1
		sprintf(buf, "XORB   r3, #0%02xh", op[2]);
d2002 1
a2002 1
		sprintf(buf, "ADCB   r4, A");
d2007 1
a2007 1
		sprintf(buf, "ADCB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2012 1
a2012 1
		sprintf(buf, "ADCB   r4, #0%02xh", op[2]);
d2017 1
a2017 1
		sprintf(buf, "ADDB   r4, A");
d2022 1
a2022 1
		sprintf(buf, "ADDB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2027 1
a2027 1
		sprintf(buf, "ADDB   r4, #0%02xh", op[2]);
d2032 1
a2032 1
		sprintf(buf, "ANDB   r4, A");
d2037 1
a2037 1
		sprintf(buf, "ANDB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2042 1
a2042 1
		sprintf(buf, "ANDB   r4, #0%02xh", op[2]);
d2047 1
a2047 1
		sprintf(buf, "CLRB   r4");
d2052 1
a2052 1
		sprintf(buf, "CMPB   r4, A");
d2057 1
a2057 1
		sprintf(buf, "CMPB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2062 1
a2062 1
		sprintf(buf, "CMPB   r4, #0%02xh", op[2]);
d2067 1
a2067 1
		sprintf(buf, "MB     C, r4.0");
d2072 1
a2072 1
		sprintf(buf, "MB     C, r4.1");
d2077 1
a2077 1
		sprintf(buf, "MB     C, r4.2");
d2082 1
a2082 1
		sprintf(buf, "MB     C, r4.3");
d2087 1
a2087 1
		sprintf(buf, "MB     C, r4.4");
d2092 1
a2092 1
		sprintf(buf, "MB     C, r4.5");
d2097 1
a2097 1
		sprintf(buf, "MB     C, r4.6");
d2102 1
a2102 1
		sprintf(buf, "MB     C, r4.7");
d2107 1
a2107 1
		sprintf(buf, "MB     r4.0, C");
d2112 1
a2112 1
		sprintf(buf, "MB     r4.1, C");
d2117 1
a2117 1
		sprintf(buf, "MB     r4.2, C");
d2122 1
a2122 1
		sprintf(buf, "MB     r4.3, C");
d2127 1
a2127 1
		sprintf(buf, "MB     r4.4, C");
d2132 1
a2132 1
		sprintf(buf, "MB     r4.5, C");
d2137 1
a2137 1
		sprintf(buf, "MB     r4.6, C");
d2142 1
a2142 1
		sprintf(buf, "MB     r4.7, C");
d2147 1
a2147 1
		sprintf(buf, "MBR    C, r4");
d2152 1
a2152 1
		sprintf(buf, "MBR    r4, C");
d2157 1
a2157 1
		sprintf(buf, "MOVB   A, r4");
d2163 1
a2163 1
		sprintf(buf, "MOVB   r4, A");
d2168 1
a2168 1
		sprintf(buf, "MOVB   off(%s), r4", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2173 1
a2173 1
		sprintf(buf, "MOVB   PSWH, r4");
d2178 1
a2178 1
		sprintf(buf, "MOVB   PSWL, r4");
d2183 1
a2183 1
		sprintf(buf, "MOVB   r0, r4");
d2188 1
a2188 1
		sprintf(buf, "MOVB   r1, r4");
d2193 1
a2193 1
		sprintf(buf, "MOVB   r2, r4");
d2198 1
a2198 1
		sprintf(buf, "MOVB   r3, r4");
d2203 1
a2203 1
		sprintf(buf, "MOVB   r4, r4");
d2208 1
a2208 1
		sprintf(buf, "MOVB   r5, r4");
d2213 1
a2213 1
		sprintf(buf, "MOVB   r6, r4");
d2218 1
a2218 1
		sprintf(buf, "MOVB   r7, r4");
d2223 1
a2223 1
		sprintf(buf, "ORB    r4, A");
d2228 1
a2228 1
		sprintf(buf, "ORB    r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2233 1
a2233 1
		sprintf(buf, "ORB    r4, #0%02xh", op[2]);
d2238 1
a2238 1
		sprintf(buf, "RB     r4.0");
d2243 1
a2243 1
		sprintf(buf, "RB     r4.1");
d2248 1
a2248 1
		sprintf(buf, "RB     r4.2");
d2253 1
a2253 1
		sprintf(buf, "RB     r4.3");
d2258 1
a2258 1
		sprintf(buf, "RB     r4.4");
d2263 1
a2263 1
		sprintf(buf, "RB     r4.5");
d2268 1
a2268 1
		sprintf(buf, "RB     r4.6");
d2273 1
a2273 1
		sprintf(buf, "RB     r4.7");
d2278 1
a2278 1
		sprintf(buf, "RBR    r4");
d2283 1
a2283 1
		sprintf(buf, "ROLB   r4");
d2288 1
a2288 1
		sprintf(buf, "RORB   r4");
d2293 1
a2293 1
		sprintf(buf, "SB     r4.0");
d2298 1
a2298 1
		sprintf(buf, "SB     r4.1");
d2303 1
a2303 1
		sprintf(buf, "SB     r4.2");
d2308 1
a2308 1
		sprintf(buf, "SB     r4.3");
d2313 1
a2313 1
		sprintf(buf, "SB     r4.4");
d2318 1
a2318 1
		sprintf(buf, "SB     r4.5");
d2323 1
a2323 1
		sprintf(buf, "SB     r4.6");
d2328 1
a2328 1
		sprintf(buf, "SB     r4.7");
d2333 1
a2333 1
		sprintf(buf, "SBCB   r4, A");
d2338 1
a2338 1
		sprintf(buf, "SBCB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2343 1
a2343 1
		sprintf(buf, "SBCB   r4, #0%02xh", op[2]);
d2348 1
a2348 1
		sprintf(buf, "SBR    r4");
d2353 1
a2353 1
		sprintf(buf, "SLLB   r4");
d2358 1
a2358 1
		sprintf(buf, "SRAB   r4");
d2363 1
a2363 1
		sprintf(buf, "SRLB   r4");
d2368 1
a2368 1
		sprintf(buf, "SUBB   r4, A");
d2373 1
a2373 1
		sprintf(buf, "SUBB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2378 1
a2378 1
		sprintf(buf, "SUBB   r4, #0%02xh", op[2]);
d2383 1
a2383 1
		sprintf(buf, "TRB    r4");
d2388 1
a2388 1
		sprintf(buf, "XCHGB  A, r4");
d2393 1
a2393 1
		sprintf(buf, "XORB   A, r4");
d2398 1
a2398 1
		sprintf(buf, "XORB   r4, A");
d2403 1
a2403 1
		sprintf(buf, "XORB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2408 1
a2408 1
		sprintf(buf, "XORB   r4, #0%02xh", op[2]);
d2418 1
a2418 1
		sprintf(buf, "ADCB   r5, A");
d2423 1
a2423 1
		sprintf(buf, "ADCB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2428 1
a2428 1
		sprintf(buf, "ADCB   r5, #0%02xh", op[2]);
d2433 1
a2433 1
		sprintf(buf, "ADDB   r5, A");
d2438 1
a2438 1
		sprintf(buf, "ADDB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2443 1
a2443 1
		sprintf(buf, "ADDB   r5, #0%02xh", op[2]);
d2448 1
a2448 1
		sprintf(buf, "ANDB   r5, A");
d2453 1
a2453 1
		sprintf(buf, "ANDB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2458 1
a2458 1
		sprintf(buf, "ANDB   r5, #0%02xh", op[2]);
d2463 1
a2463 1
		sprintf(buf, "CLRB   r5");
d2468 1
a2468 1
		sprintf(buf, "CMPB   r5, A");
d2473 1
a2473 1
		sprintf(buf, "CMPB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2478 1
a2478 1
		sprintf(buf, "CMPB   r5, #0%02xh", op[2]);
d2483 1
a2483 1
		sprintf(buf, "MB     C, r5.0");
d2488 1
a2488 1
		sprintf(buf, "MB     C, r5.1");
d2493 1
a2493 1
		sprintf(buf, "MB     C, r5.2");
d2498 1
a2498 1
		sprintf(buf, "MB     C, r5.3");
d2503 1
a2503 1
		sprintf(buf, "MB     C, r5.4");
d2508 1
a2508 1
		sprintf(buf, "MB     C, r5.5");
d2513 1
a2513 1
		sprintf(buf, "MB     C, r5.6");
d2518 1
a2518 1
		sprintf(buf, "MB     C, r5.7");
d2523 1
a2523 1
		sprintf(buf, "MB     r5.0, C");
d2528 1
a2528 1
		sprintf(buf, "MB     r5.1, C");
d2533 1
a2533 1
		sprintf(buf, "MB     r5.2, C");
d2538 1
a2538 1
		sprintf(buf, "MB     r5.3, C");
d2543 1
a2543 1
		sprintf(buf, "MB     r5.4, C");
d2548 1
a2548 1
		sprintf(buf, "MB     r5.5, C");
d2553 1
a2553 1
		sprintf(buf, "MB     r5.6, C");
d2558 1
a2558 1
		sprintf(buf, "MB     r5.7, C");
d2563 1
a2563 1
		sprintf(buf, "MBR    C, r5");
d2568 1
a2568 1
		sprintf(buf, "MBR    r5, C");
d2573 1
a2573 1
		sprintf(buf, "MOVB   A, r5");
d2579 1
a2579 1
		sprintf(buf, "MOVB   r5, A");
d2584 1
a2584 1
		sprintf(buf, "MOVB   off(%s), r5", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2589 1
a2589 1
		sprintf(buf, "MOVB   PSWH, r5");
d2594 1
a2594 1
		sprintf(buf, "MOVB   PSWL, r5");
d2599 1
a2599 1
		sprintf(buf, "MOVB   r0, r5");
d2604 1
a2604 1
		sprintf(buf, "MOVB   r1, r5");
d2609 1
a2609 1
		sprintf(buf, "MOVB   r2, r5");
d2614 1
a2614 1
		sprintf(buf, "MOVB   r3, r5");
d2619 1
a2619 1
		sprintf(buf, "MOVB   r4, r5");
d2624 1
a2624 1
		sprintf(buf, "MOVB   r5, r5");
d2629 1
a2629 1
		sprintf(buf, "MOVB   r6, r5");
d2634 1
a2634 1
		sprintf(buf, "MOVB   r7, r5");
d2639 1
a2639 1
		sprintf(buf, "ORB    r5, A");
d2644 1
a2644 1
		sprintf(buf, "ORB    r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2649 1
a2649 1
		sprintf(buf, "ORB    r5, #0%02xh", op[2]);
d2654 1
a2654 1
		sprintf(buf, "RB     r5.0");
d2659 1
a2659 1
		sprintf(buf, "RB     r5.1");
d2664 1
a2664 1
		sprintf(buf, "RB     r5.2");
d2669 1
a2669 1
		sprintf(buf, "RB     r5.3");
d2674 1
a2674 1
		sprintf(buf, "RB     r5.4");
d2679 1
a2679 1
		sprintf(buf, "RB     r5.5");
d2684 1
a2684 1
		sprintf(buf, "RB     r5.6");
d2689 1
a2689 1
		sprintf(buf, "RB     r5.7");
d2694 1
a2694 1
		sprintf(buf, "RBR    r5");
d2699 1
a2699 1
		sprintf(buf, "ROLB   r5");
d2704 1
a2704 1
		sprintf(buf, "RORB   r5");
d2709 1
a2709 1
		sprintf(buf, "SB     r5.0");
d2714 1
a2714 1
		sprintf(buf, "SB     r5.1");
d2719 1
a2719 1
		sprintf(buf, "SB     r5.2");
d2724 1
a2724 1
		sprintf(buf, "SB     r5.3");
d2729 1
a2729 1
		sprintf(buf, "SB     r5.4");
d2734 1
a2734 1
		sprintf(buf, "SB     r5.5");
d2739 1
a2739 1
		sprintf(buf, "SB     r5.6");
d2744 1
a2744 1
		sprintf(buf, "SB     r5.7");
d2749 1
a2749 1
		sprintf(buf, "SBCB   r5, A");
d2754 1
a2754 1
		sprintf(buf, "SBCB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2759 1
a2759 1
		sprintf(buf, "SBCB   r5, #0%02xh", op[2]);
d2764 1
a2764 1
		sprintf(buf, "SBR    r5");
d2769 1
a2769 1
		sprintf(buf, "SLLB   r5");
d2774 1
a2774 1
		sprintf(buf, "SRAB   r5");
d2779 1
a2779 1
		sprintf(buf, "SRLB   r5");
d2784 1
a2784 1
		sprintf(buf, "SUBB   r5, A");
d2789 1
a2789 1
		sprintf(buf, "SUBB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2794 1
a2794 1
		sprintf(buf, "SUBB   r5, #0%02xh", op[2]);
d2799 1
a2799 1
		sprintf(buf, "TRB    r5");
d2804 1
a2804 1
		sprintf(buf, "XCHGB  A, r5");
d2809 1
a2809 1
		sprintf(buf, "XORB   A, r5");
d2814 1
a2814 1
		sprintf(buf, "XORB   r5, A");
d2819 1
a2819 1
		sprintf(buf, "XORB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2824 1
a2824 1
		sprintf(buf, "XORB   r5, #0%02xh", op[2]);
d2834 1
a2834 1
		sprintf(buf, "ADCB   r6, A");
d2839 1
a2839 1
		sprintf(buf, "ADCB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2844 1
a2844 1
		sprintf(buf, "ADCB   r6, #0%02xh", op[2]);
d2849 1
a2849 1
		sprintf(buf, "ADDB   r6, A");
d2854 1
a2854 1
		sprintf(buf, "ADDB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2859 1
a2859 1
		sprintf(buf, "ADDB   r6, #0%02xh", op[2]);
d2864 1
a2864 1
		sprintf(buf, "ANDB   r6, A");
d2869 1
a2869 1
		sprintf(buf, "ANDB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2874 1
a2874 1
		sprintf(buf, "ANDB   r6, #0%02xh", op[2]);
d2879 1
a2879 1
		sprintf(buf, "CLRB   r6");
d2884 1
a2884 1
		sprintf(buf, "CMPB   r6, A");
d2889 1
a2889 1
		sprintf(buf, "CMPB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d2894 1
a2894 1
		sprintf(buf, "CMPB   r6, #0%02xh", op[2]);
d2899 1
a2899 1
		sprintf(buf, "MB     C, r6.0");
d2904 1
a2904 1
		sprintf(buf, "MB     C, r6.1");
d2909 1
a2909 1
		sprintf(buf, "MB     C, r6.2");
d2914 1
a2914 1
		sprintf(buf, "MB     C, r6.3");
d2919 1
a2919 1
		sprintf(buf, "MB     C, r6.4");
d2924 1
a2924 1
		sprintf(buf, "MB     C, r6.5");
d2929 1
a2929 1
		sprintf(buf, "MB     C, r6.6");
d2934 1
a2934 1
		sprintf(buf, "MB     C, r6.7");
d2939 1
a2939 1
		sprintf(buf, "MB     r6.0, C");
d2944 1
a2944 1
		sprintf(buf, "MB     r6.1, C");
d2949 1
a2949 1
		sprintf(buf, "MB     r6.2, C");
d2954 1
a2954 1
		sprintf(buf, "MB     r6.3, C");
d2959 1
a2959 1
		sprintf(buf, "MB     r6.4, C");
d2964 1
a2964 1
		sprintf(buf, "MB     r6.5, C");
d2969 1
a2969 1
		sprintf(buf, "MB     r6.6, C");
d2974 1
a2974 1
		sprintf(buf, "MB     r6.7, C");
d2979 1
a2979 1
		sprintf(buf, "MBR    C, r6");
d2984 1
a2984 1
		sprintf(buf, "MBR    r6, C");
d2989 1
a2989 1
		sprintf(buf, "MOVB   A, r6");
d2995 1
a2995 1
		sprintf(buf, "MOVB   r6, A");
d3000 1
a3000 1
		sprintf(buf, "MOVB   off(%s), r6", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3005 1
a3005 1
		sprintf(buf, "MOVB   PSWH, r6");
d3010 1
a3010 1
		sprintf(buf, "MOVB   PSWL, r6");
d3015 1
a3015 1
		sprintf(buf, "MOVB   r0, r6");
d3020 1
a3020 1
		sprintf(buf, "MOVB   r1, r6");
d3025 1
a3025 1
		sprintf(buf, "MOVB   r2, r6");
d3030 1
a3030 1
		sprintf(buf, "MOVB   r3, r6");
d3035 1
a3035 1
		sprintf(buf, "MOVB   r4, r6");
d3040 1
a3040 1
		sprintf(buf, "MOVB   r5, r6");
d3045 1
a3045 1
		sprintf(buf, "MOVB   r6, r6");
d3050 1
a3050 1
		sprintf(buf, "MOVB   r7, r6");
d3055 1
a3055 1
		sprintf(buf, "ORB    r6, A");
d3060 1
a3060 1
		sprintf(buf, "ORB    r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3065 1
a3065 1
		sprintf(buf, "ORB    r6, #0%02xh", op[2]);
d3070 1
a3070 1
		sprintf(buf, "RB     r6.0");
d3075 1
a3075 1
		sprintf(buf, "RB     r6.1");
d3080 1
a3080 1
		sprintf(buf, "RB     r6.2");
d3085 1
a3085 1
		sprintf(buf, "RB     r6.3");
d3090 1
a3090 1
		sprintf(buf, "RB     r6.4");
d3095 1
a3095 1
		sprintf(buf, "RB     r6.5");
d3100 1
a3100 1
		sprintf(buf, "RB     r6.6");
d3105 1
a3105 1
		sprintf(buf, "RB     r6.7");
d3110 1
a3110 1
		sprintf(buf, "RBR    r6");
d3115 1
a3115 1
		sprintf(buf, "ROLB   r6");
d3120 1
a3120 1
		sprintf(buf, "RORB   r6");
d3125 1
a3125 1
		sprintf(buf, "SB     r6.0");
d3130 1
a3130 1
		sprintf(buf, "SB     r6.1");
d3135 1
a3135 1
		sprintf(buf, "SB     r6.2");
d3140 1
a3140 1
		sprintf(buf, "SB     r6.3");
d3145 1
a3145 1
		sprintf(buf, "SB     r6.4");
d3150 1
a3150 1
		sprintf(buf, "SB     r6.5");
d3155 1
a3155 1
		sprintf(buf, "SB     r6.6");
d3160 1
a3160 1
		sprintf(buf, "SB     r6.7");
d3165 1
a3165 1
		sprintf(buf, "SBCB   r6, A");
d3170 1
a3170 1
		sprintf(buf, "SBCB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3175 1
a3175 1
		sprintf(buf, "SBCB   r6, #0%02xh", op[2]);
d3180 1
a3180 1
		sprintf(buf, "SBR    r6");
d3185 1
a3185 1
		sprintf(buf, "SLLB   r6");
d3190 1
a3190 1
		sprintf(buf, "SRAB   r6");
d3195 1
a3195 1
		sprintf(buf, "SRLB   r6");
d3200 1
a3200 1
		sprintf(buf, "SUBB   r6, A");
d3205 1
a3205 1
		sprintf(buf, "SUBB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3210 1
a3210 1
		sprintf(buf, "SUBB   r6, #0%02xh", op[2]);
d3215 1
a3215 1
		sprintf(buf, "TRB    r6");
d3220 1
a3220 1
		sprintf(buf, "XCHGB  A, r6");
d3225 1
a3225 1
		sprintf(buf, "XORB   A, r6");
d3230 1
a3230 1
		sprintf(buf, "XORB   r6, A");
d3235 1
a3235 1
		sprintf(buf, "XORB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3240 1
a3240 1
		sprintf(buf, "XORB   r6, #0%02xh", op[2]);
d3250 1
a3250 1
		sprintf(buf, "ADCB   r7, A");
d3255 1
a3255 1
		sprintf(buf, "ADCB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3260 1
a3260 1
		sprintf(buf, "ADCB   r7, #0%02xh", op[2]);
d3265 1
a3265 1
		sprintf(buf, "ADDB   r7, A");
d3270 1
a3270 1
		sprintf(buf, "ADDB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3275 1
a3275 1
		sprintf(buf, "ADDB   r7, #0%02xh", op[2]);
d3280 1
a3280 1
		sprintf(buf, "ANDB   r7, A");
d3285 1
a3285 1
		sprintf(buf, "ANDB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3290 1
a3290 1
		sprintf(buf, "ANDB   r7, #0%02xh", op[2]);
d3295 1
a3295 1
		sprintf(buf, "CLRB   r7");
d3300 1
a3300 1
		sprintf(buf, "CMPB   r7, A");
d3305 1
a3305 1
		sprintf(buf, "CMPB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3310 1
a3310 1
		sprintf(buf, "CMPB   r7, #0%02xh", op[2]);
d3315 1
a3315 1
		sprintf(buf, "MB     C, r7.0");
d3320 1
a3320 1
		sprintf(buf, "MB     C, r7.1");
d3325 1
a3325 1
		sprintf(buf, "MB     C, r7.2");
d3330 1
a3330 1
		sprintf(buf, "MB     C, r7.3");
d3335 1
a3335 1
		sprintf(buf, "MB     C, r7.4");
d3340 1
a3340 1
		sprintf(buf, "MB     C, r7.5");
d3345 1
a3345 1
		sprintf(buf, "MB     C, r7.6");
d3350 1
a3350 1
		sprintf(buf, "MB     C, r7.7");
d3355 1
a3355 1
		sprintf(buf, "MB     r7.0, C");
d3360 1
a3360 1
		sprintf(buf, "MB     r7.1, C");
d3365 1
a3365 1
		sprintf(buf, "MB     r7.2, C");
d3370 1
a3370 1
		sprintf(buf, "MB     r7.3, C");
d3375 1
a3375 1
		sprintf(buf, "MB     r7.4, C");
d3380 1
a3380 1
		sprintf(buf, "MB     r7.5, C");
d3385 1
a3385 1
		sprintf(buf, "MB     r7.6, C");
d3390 1
a3390 1
		sprintf(buf, "MB     r7.7, C");
d3395 1
a3395 1
		sprintf(buf, "MBR    C, r7");
d3400 1
a3400 1
		sprintf(buf, "MBR    r7, C");
d3405 1
a3405 1
		sprintf(buf, "MOVB   A, r7");
d3411 1
a3411 1
		sprintf(buf, "MOVB   r7, A");
d3416 1
a3416 1
		sprintf(buf, "MOVB   off(%s), r7", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3421 1
a3421 1
		sprintf(buf, "MOVB   PSWH, r7");
d3426 1
a3426 1
		sprintf(buf, "MOVB   PSWL, r7");
d3431 1
a3431 1
		sprintf(buf, "MOVB   r0, r7");
d3436 1
a3436 1
		sprintf(buf, "MOVB   r1, r7");
d3441 1
a3441 1
		sprintf(buf, "MOVB   r2, r7");
d3446 1
a3446 1
		sprintf(buf, "MOVB   r3, r7");
d3451 1
a3451 1
		sprintf(buf, "MOVB   r4, r7");
d3456 1
a3456 1
		sprintf(buf, "MOVB   r5, r7");
d3461 1
a3461 1
		sprintf(buf, "MOVB   r6, r7");
d3466 1
a3466 1
		sprintf(buf, "MOVB   r7, r7");
d3471 1
a3471 1
		sprintf(buf, "ORB    r7, A");
d3476 1
a3476 1
		sprintf(buf, "ORB    r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3481 1
a3481 1
		sprintf(buf, "ORB    r7, #0%02xh", op[2]);
d3486 1
a3486 1
		sprintf(buf, "RB     r7.0");
d3491 1
a3491 1
		sprintf(buf, "RB     r7.1");
d3496 1
a3496 1
		sprintf(buf, "RB     r7.2");
d3501 1
a3501 1
		sprintf(buf, "RB     r7.3");
d3506 1
a3506 1
		sprintf(buf, "RB     r7.4");
d3511 1
a3511 1
		sprintf(buf, "RB     r7.5");
d3516 1
a3516 1
		sprintf(buf, "RB     r7.6");
d3521 1
a3521 1
		sprintf(buf, "RB     r7.7");
d3526 1
a3526 1
		sprintf(buf, "RBR    r7");
d3531 1
a3531 1
		sprintf(buf, "ROLB   r7");
d3536 1
a3536 1
		sprintf(buf, "RORB   r7");
d3541 1
a3541 1
		sprintf(buf, "SB     r7.0");
d3546 1
a3546 1
		sprintf(buf, "SB     r7.1");
d3551 1
a3551 1
		sprintf(buf, "SB     r7.2");
d3556 1
a3556 1
		sprintf(buf, "SB     r7.3");
d3561 1
a3561 1
		sprintf(buf, "SB     r7.4");
d3566 1
a3566 1
		sprintf(buf, "SB     r7.5");
d3571 1
a3571 1
		sprintf(buf, "SB     r7.6");
d3576 1
a3576 1
		sprintf(buf, "SB     r7.7");
d3581 1
a3581 1
		sprintf(buf, "SBCB   r7, A");
d3586 1
a3586 1
		sprintf(buf, "SBCB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3591 1
a3591 1
		sprintf(buf, "SBCB   r7, #0%02xh", op[2]);
d3596 1
a3596 1
		sprintf(buf, "SBR    r7");
d3601 1
a3601 1
		sprintf(buf, "SLLB   r7");
d3606 1
a3606 1
		sprintf(buf, "SRAB   r7");
d3611 1
a3611 1
		sprintf(buf, "SRLB   r7");
d3616 1
a3616 1
		sprintf(buf, "SUBB   r7, A");
d3621 1
a3621 1
		sprintf(buf, "SUBB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3626 1
a3626 1
		sprintf(buf, "SUBB   r7, #0%02xh", op[2]);
d3631 1
a3631 1
		sprintf(buf, "TRB    r7");
d3636 1
a3636 1
		sprintf(buf, "XCHGB  A, r7");
d3641 1
a3641 1
		sprintf(buf, "XORB   A, r7");
d3646 1
a3646 1
		sprintf(buf, "XORB   r7, A");
d3651 1
a3651 1
		sprintf(buf, "XORB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d3656 1
a3656 1
		sprintf(buf, "XORB   r7, #0%02xh", op[2]);
d3666 1
a3666 1
		sprintf(buf, "SUB    A, er0");
d3671 1
a3671 1
		sprintf(buf, "SUBB   A, r0");
d3681 1
a3681 1
		sprintf(buf, "SUB    A, er1");
d3686 1
a3686 1
		sprintf(buf, "SUBB   A, r1");
d3696 1
a3696 1
		sprintf(buf, "SUB    A, er2");
d3701 1
a3701 1
		sprintf(buf, "SUBB   A, r2");
d3711 1
a3711 1
		sprintf(buf, "SUB    A, er3");
d3716 1
a3716 1
		sprintf(buf, "SUBB   A, r3");
d3726 1
a3726 1
		sprintf(buf, "SUBB   A, r4");
d3736 1
a3736 1
		sprintf(buf, "SUBB   A, r5");
d3746 1
a3746 1
		sprintf(buf, "SUBB   A, r6");
d3756 1
a3756 1
		sprintf(buf, "SUBB   A, r7");
d3766 1
a3766 1
		sprintf(buf, "JRNZ   DP, %s", get_rom_label(D->pc+((signed char)op[1])+2));
d3776 1
a3776 1
		sprintf(buf, "SCAL   %s", get_rom_label(D->pc+((signed char)op[1])+2));
d3786 1
a3786 1
		sprintf(buf, "CAL    %s", get_rom_label((op[2]<<8)|op[1]));
d3796 1
a3796 1
		sprintf(buf, "ROL    A");
d3801 1
a3801 1
		sprintf(buf, "ROLB   A");
d3811 1
a3811 1
		sprintf(buf, "L      A, er0");
d3822 1
a3822 1
		sprintf(buf, "L      A, er1");
d3833 1
a3833 1
		sprintf(buf, "L      A, er2");
d3844 1
a3844 1
		sprintf(buf, "L      A, er3");
d3855 1
a3855 1
		sprintf(buf, "SBC    A, er0");
d3860 1
a3860 1
		sprintf(buf, "SBCB   A, r0");
d3870 1
a3870 1
		sprintf(buf, "SBC    A, er1");
d3875 1
a3875 1
		sprintf(buf, "SBCB   A, r1");
d3885 1
a3885 1
		sprintf(buf, "SBC    A, er2");
d3890 1
a3890 1
		sprintf(buf, "SBCB   A, r2");
d3900 1
a3900 1
		sprintf(buf, "SBC    A, er3");
d3905 1
a3905 1
		sprintf(buf, "SBCB   A, r3");
d3915 1
a3915 1
		sprintf(buf, "SBCB   A, r4");
d3925 1
a3925 1
		sprintf(buf, "SBCB   A, r5");
d3935 1
a3935 1
		sprintf(buf, "SBCB   A, r6");
d3945 1
a3945 1
		sprintf(buf, "SBCB   A, r7");
d3955 1
a3955 1
		sprintf(buf, "L      A, X1");
d3966 1
a3966 1
		sprintf(buf, "L      A, X2");
d3977 1
a3977 1
		sprintf(buf, "L      A, DP");
d3988 1
a3988 1
		sprintf(buf, "ROR    A");
d3993 1
a3993 1
		sprintf(buf, "RORB   A");
d4003 1
a4003 1
		sprintf(buf, "ADC    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4008 1
a4008 1
		sprintf(buf, "ADC    er0, #0%04xh", (op[3]<<8)|op[2]);
d4013 1
a4013 1
		sprintf(buf, "ADD    er0, A");
d4018 1
a4018 1
		sprintf(buf, "ADD    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4023 1
a4023 1
		sprintf(buf, "ADD    er0, #0%04xh", (op[3]<<8)|op[2]);
d4028 1
a4028 1
		sprintf(buf, "AND    er0, A");
d4033 1
a4033 1
		sprintf(buf, "AND    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4038 1
a4038 1
		sprintf(buf, "AND    er0, #0%04xh", (op[3]<<8)|op[2]);
d4043 1
a4043 1
		sprintf(buf, "CAL    [er0]");
d4048 1
a4048 1
		sprintf(buf, "CLR    er0");
d4053 1
a4053 1
		sprintf(buf, "CMP    er0, A");
d4058 1
a4058 1
		sprintf(buf, "CMP    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4063 1
a4063 1
		sprintf(buf, "CMP    er0, #0%04xh", (op[3]<<8)|op[2]);
d4068 1
a4068 1
		sprintf(buf, "CMPC   A, [er0]");
d4073 1
a4073 1
		sprintf(buf, "CMPCB  A, [er0]");
d4078 1
a4078 1
		sprintf(buf, "DEC    er0");
d4083 1
a4083 1
		sprintf(buf, "INC    er0");
d4088 1
a4088 1
		sprintf(buf, "J      [er0]");
d4092 1
a4092 1
		sprintf(buf, "LC     A, [er0]");
d4097 1
a4097 1
		sprintf(buf, "LCB    A, [er0]");
d4102 1
a4102 1
		sprintf(buf, "MOV    A, er0");
d4108 1
a4108 1
		sprintf(buf, "MOV    DP, er0");
d4113 1
a4113 1
		sprintf(buf, "MOV    er0, A");
d4118 1
a4118 1
		sprintf(buf, "MOV    er0, #0%04xh", (op[3]<<8)|op[2]);
d4123 1
a4123 1
		sprintf(buf, "MOV    er0, er0");
d4128 1
a4128 1
		sprintf(buf, "MOV    er1, er0");
d4133 1
a4133 1
		sprintf(buf, "MOV    er2, er0");
d4138 1
a4138 1
		sprintf(buf, "MOV    er3, er0");
d4143 1
a4143 1
		sprintf(buf, "MOV    LRB, er0");
d4148 1
a4148 1
		sprintf(buf, "MOV    off(%s), er0", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4153 1
a4153 1
		sprintf(buf, "MOV    PSW, er0");
d4158 1
a4158 1
		sprintf(buf, "MOV    SSP, er0");
d4163 1
a4163 1
		sprintf(buf, "MOV    USP, er0");
d4168 1
a4168 1
		sprintf(buf, "MOV    X1, er0");
d4173 1
a4173 1
		sprintf(buf, "MOV    X2, er0");
d4178 1
a4178 1
		sprintf(buf, "OR     er0, A");
d4183 1
a4183 1
		sprintf(buf, "OR     er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4188 1
a4188 1
		sprintf(buf, "OR     er0, #0%04xh", (op[3]<<8)|op[2]);
d4193 1
a4193 1
		sprintf(buf, "ROL    er0");
d4198 1
a4198 1
		sprintf(buf, "ROR    er0");
d4203 1
a4203 1
		sprintf(buf, "SBC    er0, A");
d4208 1
a4208 1
		sprintf(buf, "SBC    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4213 1
a4213 1
		sprintf(buf, "SBC    er0, #0%04xh", (op[3]<<8)|op[2]);
d4218 1
a4218 1
		sprintf(buf, "SLL    er0");
d4223 1
a4223 1
		sprintf(buf, "SRA    er0");
d4228 1
a4228 1
		sprintf(buf, "SRL    er0");
d4233 1
a4233 1
		sprintf(buf, "SUB    er0, A");
d4238 1
a4238 1
		sprintf(buf, "SUB    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4243 1
a4243 1
		sprintf(buf, "SUB    er0, #0%04xh", (op[3]<<8)|op[2]);
d4248 1
a4248 1
		sprintf(buf, "XCHG   A, er0");
d4253 1
a4253 1
		sprintf(buf, "XOR    er0, A");
d4258 1
a4258 1
		sprintf(buf, "XOR    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4263 1
a4263 1
		sprintf(buf, "XOR    er0, #0%04xh", (op[3]<<8)|op[2]);
d4273 1
a4273 1
		sprintf(buf, "ADC    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4278 1
a4278 1
		sprintf(buf, "ADC    er1, #0%04xh", (op[3]<<8)|op[2]);
d4283 1
a4283 1
		sprintf(buf, "ADD    er1, A");
d4288 1
a4288 1
		sprintf(buf, "ADD    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4293 1
a4293 1
		sprintf(buf, "ADD    er1, #0%04xh", (op[3]<<8)|op[2]);
d4298 1
a4298 1
		sprintf(buf, "AND    er1, A");
d4303 1
a4303 1
		sprintf(buf, "AND    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4308 1
a4308 1
		sprintf(buf, "AND    er1, #0%04xh", (op[3]<<8)|op[2]);
d4313 1
a4313 1
		sprintf(buf, "CAL    [er1]");
d4318 1
a4318 1
		sprintf(buf, "CLR    er1");
d4323 1
a4323 1
		sprintf(buf, "CMP    er1, A");
d4328 1
a4328 1
		sprintf(buf, "CMP    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4333 1
a4333 1
		sprintf(buf, "CMP    er1, #0%04xh", (op[3]<<8)|op[2]);
d4338 1
a4338 1
		sprintf(buf, "CMPC   A, [er1]");
d4343 1
a4343 1
		sprintf(buf, "CMPCB  A, [er1]");
d4348 1
a4348 1
		sprintf(buf, "DEC    er1");
d4353 1
a4353 1
		sprintf(buf, "INC    er1");
d4358 1
a4358 1
		sprintf(buf, "J      [er1]");
d4362 1
a4362 1
		sprintf(buf, "LC     A, [er1]");
d4367 1
a4367 1
		sprintf(buf, "LCB    A, [er1]");
d4372 1
a4372 1
		sprintf(buf, "MOV    A, er1");
d4378 1
a4378 1
		sprintf(buf, "MOV    DP, er1");
d4383 1
a4383 1
		sprintf(buf, "MOV    er1, A");
d4388 1
a4388 1
		sprintf(buf, "MOV    er1, #0%04xh", (op[3]<<8)|op[2]);
d4393 1
a4393 1
		sprintf(buf, "MOV    er0, er1");
d4398 1
a4398 1
		sprintf(buf, "MOV    er1, er1");
d4403 1
a4403 1
		sprintf(buf, "MOV    er2, er1");
d4408 1
a4408 1
		sprintf(buf, "MOV    er3, er1");
d4413 1
a4413 1
		sprintf(buf, "MOV    LRB, er1");
d4418 1
a4418 1
		sprintf(buf, "MOV    off(%s), er1", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4423 1
a4423 1
		sprintf(buf, "MOV    PSW, er1");
d4428 1
a4428 1
		sprintf(buf, "MOV    SSP, er1");
d4433 1
a4433 1
		sprintf(buf, "MOV    USP, er1");
d4438 1
a4438 1
		sprintf(buf, "MOV    X1, er1");
d4443 1
a4443 1
		sprintf(buf, "MOV    X2, er1");
d4448 1
a4448 1
		sprintf(buf, "OR     er1, A");
d4453 1
a4453 1
		sprintf(buf, "OR     er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4458 1
a4458 1
		sprintf(buf, "OR     er1, #0%04xh", (op[3]<<8)|op[2]);
d4463 1
a4463 1
		sprintf(buf, "ROL    er1");
d4468 1
a4468 1
		sprintf(buf, "ROR    er1");
d4473 1
a4473 1
		sprintf(buf, "SBC    er1, A");
d4478 1
a4478 1
		sprintf(buf, "SBC    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4483 1
a4483 1
		sprintf(buf, "SBC    er1, #0%04xh", (op[3]<<8)|op[2]);
d4488 1
a4488 1
		sprintf(buf, "SLL    er1");
d4493 1
a4493 1
		sprintf(buf, "SRA    er1");
d4498 1
a4498 1
		sprintf(buf, "SRL    er1");
d4503 1
a4503 1
		sprintf(buf, "SUB    er1, A");
d4508 1
a4508 1
		sprintf(buf, "SUB    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4513 1
a4513 1
		sprintf(buf, "SUB    er1, #0%04xh", (op[3]<<8)|op[2]);
d4518 1
a4518 1
		sprintf(buf, "XCHG   A, er1");
d4523 1
a4523 1
		sprintf(buf, "XOR    er1, A");
d4528 1
a4528 1
		sprintf(buf, "XOR    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4533 1
a4533 1
		sprintf(buf, "XOR    er1, #0%04xh", (op[3]<<8)|op[2]);
d4543 1
a4543 1
		sprintf(buf, "ADC    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4548 1
a4548 1
		sprintf(buf, "ADC    er2, #0%04xh", (op[3]<<8)|op[2]);
d4553 1
a4553 1
		sprintf(buf, "ADD    er2, A");
d4558 1
a4558 1
		sprintf(buf, "ADD    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4563 1
a4563 1
		sprintf(buf, "ADD    er2, #0%04xh", (op[3]<<8)|op[2]);
d4568 1
a4568 1
		sprintf(buf, "AND    er2, A");
d4573 1
a4573 1
		sprintf(buf, "AND    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4578 1
a4578 1
		sprintf(buf, "AND    er2, #0%04xh", (op[3]<<8)|op[2]);
d4583 1
a4583 1
		sprintf(buf, "CAL    [er2]");
d4588 1
a4588 1
		sprintf(buf, "CLR    er2");
d4593 1
a4593 1
		sprintf(buf, "CMP    er2, A");
d4598 1
a4598 1
		sprintf(buf, "CMP    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4603 1
a4603 1
		sprintf(buf, "CMP    er2, #0%04xh", (op[3]<<8)|op[2]);
d4608 1
a4608 1
		sprintf(buf, "CMPC   A, [er2]");
d4613 1
a4613 1
		sprintf(buf, "CMPCB  A, [er2]");
d4618 1
a4618 1
		sprintf(buf, "DEC    er2");
d4623 1
a4623 1
		sprintf(buf, "INC    er2");
d4628 1
a4628 1
		sprintf(buf, "J      [er2]");
d4632 1
a4632 1
		sprintf(buf, "LC     A, [er2]");
d4637 1
a4637 1
		sprintf(buf, "LCB    A, [er2]");
d4642 1
a4642 1
		sprintf(buf, "MOV    A, er2");
d4648 1
a4648 1
		sprintf(buf, "MOV    DP, er2");
d4653 1
a4653 1
		sprintf(buf, "MOV    er2, A");
d4658 1
a4658 1
		sprintf(buf, "MOV    er2, #0%04xh", (op[3]<<8)|op[2]);
d4663 1
a4663 1
		sprintf(buf, "MOV    er0, er2");
d4668 1
a4668 1
		sprintf(buf, "MOV    er1, er2");
d4673 1
a4673 1
		sprintf(buf, "MOV    er2, er2");
d4678 1
a4678 1
		sprintf(buf, "MOV    er3, er2");
d4683 1
a4683 1
		sprintf(buf, "MOV    LRB, er2");
d4688 1
a4688 1
		sprintf(buf, "MOV    off(%s), er2", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4693 1
a4693 1
		sprintf(buf, "MOV    PSW, er2");
d4698 1
a4698 1
		sprintf(buf, "MOV    SSP, er2");
d4703 1
a4703 1
		sprintf(buf, "MOV    USP, er2");
d4708 1
a4708 1
		sprintf(buf, "MOV    X1, er2");
d4713 1
a4713 1
		sprintf(buf, "MOV    X2, er2");
d4718 1
a4718 1
		sprintf(buf, "OR     er2, A");
d4723 1
a4723 1
		sprintf(buf, "OR     er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4728 1
a4728 1
		sprintf(buf, "OR     er2, #0%04xh", (op[3]<<8)|op[2]);
d4733 1
a4733 1
		sprintf(buf, "ROL    er2");
d4738 1
a4738 1
		sprintf(buf, "ROR    er2");
d4743 1
a4743 1
		sprintf(buf, "SBC    er2, A");
d4748 1
a4748 1
		sprintf(buf, "SBC    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4753 1
a4753 1
		sprintf(buf, "SBC    er2, #0%04xh", (op[3]<<8)|op[2]);
d4758 1
a4758 1
		sprintf(buf, "SLL    er2");
d4763 1
a4763 1
		sprintf(buf, "SRA    er2");
d4768 1
a4768 1
		sprintf(buf, "SRL    er2");
d4773 1
a4773 1
		sprintf(buf, "SUB    er2, A");
d4778 1
a4778 1
		sprintf(buf, "SUB    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4783 1
a4783 1
		sprintf(buf, "SUB    er2, #0%04xh", (op[3]<<8)|op[2]);
d4788 1
a4788 1
		sprintf(buf, "XCHG   A, er2");
d4793 1
a4793 1
		sprintf(buf, "XOR    er2, A");
d4798 1
a4798 1
		sprintf(buf, "XOR    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4803 1
a4803 1
		sprintf(buf, "XOR    er2, #0%04xh", (op[3]<<8)|op[2]);
d4813 1
a4813 1
		sprintf(buf, "ADC    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4818 1
a4818 1
		sprintf(buf, "ADC    er3, #0%04xh", (op[3]<<8)|op[2]);
d4823 1
a4823 1
		sprintf(buf, "ADD    er3, A");
d4828 1
a4828 1
		sprintf(buf, "ADD    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4833 1
a4833 1
		sprintf(buf, "ADD    er3, #0%04xh", (op[3]<<8)|op[2]);
d4838 1
a4838 1
		sprintf(buf, "AND    er3, A");
d4843 1
a4843 1
		sprintf(buf, "AND    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4848 1
a4848 1
		sprintf(buf, "AND    er3, #0%04xh", (op[3]<<8)|op[2]);
d4853 1
a4853 1
		sprintf(buf, "CAL    [er3]");
d4858 1
a4858 1
		sprintf(buf, "CLR    er3");
d4863 1
a4863 1
		sprintf(buf, "CMP    er3, A");
d4868 1
a4868 1
		sprintf(buf, "CMP    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4873 1
a4873 1
		sprintf(buf, "CMP    er3, #0%04xh", (op[3]<<8)|op[2]);
d4878 1
a4878 1
		sprintf(buf, "CMPC   A, [er3]");
d4883 1
a4883 1
		sprintf(buf, "CMPCB  A, [er3]");
d4888 1
a4888 1
		sprintf(buf, "DEC    er3");
d4893 1
a4893 1
		sprintf(buf, "INC    er3");
d4898 1
a4898 1
		sprintf(buf, "J      [er3]");
d4902 1
a4902 1
		sprintf(buf, "LC     A, [er3]");
d4907 1
a4907 1
		sprintf(buf, "LCB    A, [er3]");
d4912 1
a4912 1
		sprintf(buf, "MOV    A, er3");
d4918 1
a4918 1
		sprintf(buf, "MOV    DP, er3");
d4923 1
a4923 1
		sprintf(buf, "MOV    er3, A");
d4928 1
a4928 1
		sprintf(buf, "MOV    er3, #0%04xh", (op[3]<<8)|op[2]);
d4933 1
a4933 1
		sprintf(buf, "MOV    er0, er3");
d4938 1
a4938 1
		sprintf(buf, "MOV    er1, er3");
d4943 1
a4943 1
		sprintf(buf, "MOV    er2, er3");
d4948 1
a4948 1
		sprintf(buf, "MOV    er3, er3");
d4953 1
a4953 1
		sprintf(buf, "MOV    LRB, er3");
d4958 1
a4958 1
		sprintf(buf, "MOV    off(%s), er3", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4963 1
a4963 1
		sprintf(buf, "MOV    PSW, er3");
d4968 1
a4968 1
		sprintf(buf, "MOV    SSP, er3");
d4973 1
a4973 1
		sprintf(buf, "MOV    USP, er3");
d4978 1
a4978 1
		sprintf(buf, "MOV    X1, er3");
d4983 1
a4983 1
		sprintf(buf, "MOV    X2, er3");
d4988 1
a4988 1
		sprintf(buf, "OR     er3, A");
d4993 1
a4993 1
		sprintf(buf, "OR     er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d4998 1
a4998 1
		sprintf(buf, "OR     er3, #0%04xh", (op[3]<<8)|op[2]);
d5003 1
a5003 1
		sprintf(buf, "ROL    er3");
d5008 1
a5008 1
		sprintf(buf, "ROR    er3");
d5013 1
a5013 1
		sprintf(buf, "SBC    er3, A");
d5018 1
a5018 1
		sprintf(buf, "SBC    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5023 1
a5023 1
		sprintf(buf, "SBC    er3, #0%04xh", (op[3]<<8)|op[2]);
d5028 1
a5028 1
		sprintf(buf, "SLL    er3");
d5033 1
a5033 1
		sprintf(buf, "SRA    er3");
d5038 1
a5038 1
		sprintf(buf, "SRL    er3");
d5043 1
a5043 1
		sprintf(buf, "SUB    er3, A");
d5048 1
a5048 1
		sprintf(buf, "SUB    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5053 1
a5053 1
		sprintf(buf, "SUB    er3, #0%04xh", (op[3]<<8)|op[2]);
d5058 1
a5058 1
		sprintf(buf, "XCHG   A, er3");
d5063 1
a5063 1
		sprintf(buf, "XOR    er3, A");
d5068 1
a5068 1
		sprintf(buf, "XOR    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5073 1
a5073 1
		sprintf(buf, "XOR    er3, #0%04xh", (op[3]<<8)|op[2]);
d5083 1
a5083 1
		sprintf(buf, "CMP    A, er0");
d5088 1
a5088 1
		sprintf(buf, "CMPB   A, r0");
d5098 1
a5098 1
		sprintf(buf, "CMP    A, er1");
d5103 1
a5103 1
		sprintf(buf, "CMPB   A, r1");
d5113 1
a5113 1
		sprintf(buf, "CMP    A, er2");
d5118 1
a5118 1
		sprintf(buf, "CMPB   A, r2");
d5128 1
a5128 1
		sprintf(buf, "CMP    A, er3");
d5133 1
a5133 1
		sprintf(buf, "CMPB   A, r3");
d5143 1
a5143 1
		sprintf(buf, "CMPB   A, r4");
d5153 1
a5153 1
		sprintf(buf, "CMPB   A, r5");
d5163 1
a5163 1
		sprintf(buf, "CMPB   A, r6");
d5173 1
a5173 1
		sprintf(buf, "CMPB   A, r7");
d5183 1
a5183 1
		sprintf(buf, "MOV    X1, A");
d5193 1
a5193 1
		sprintf(buf, "MOV    X2, A");
d5203 1
a5203 1
		sprintf(buf, "MOV    DP, A");
d5213 1
a5213 1
		sprintf(buf, "SLL    A");
d5218 1
a5218 1
		sprintf(buf, "SLLB   A");
d5228 1
a5228 1
		sprintf(buf, "PUSHS  LRB");
d5238 1
a5238 1
		sprintf(buf, "PUSHS  A");
d5248 1
a5248 1
		sprintf(buf, "MOV    LRB, #0%04xh", (op[2]<<8)|op[1]);
d5259 1
a5259 1
		sprintf(buf, "AND    A, er0");
d5264 1
a5264 1
		sprintf(buf, "ANDB   A, r0");
d5274 1
a5274 1
		sprintf(buf, "AND    A, er1");
d5279 1
a5279 1
		sprintf(buf, "ANDB   A, r1");
d5289 1
a5289 1
		sprintf(buf, "AND    A, er2");
d5294 1
a5294 1
		sprintf(buf, "ANDB   A, r2");
d5304 1
a5304 1
		sprintf(buf, "AND    A, er3");
d5309 1
a5309 1
		sprintf(buf, "ANDB   A, r3");
d5319 1
a5319 1
		sprintf(buf, "ANDB   A, r4");
d5329 1
a5329 1
		sprintf(buf, "ANDB   A, r5");
d5339 1
a5339 1
		sprintf(buf, "ANDB   A, r6");
d5349 1
a5349 1
		sprintf(buf, "ANDB   A, r7");
d5359 1
a5359 1
		sprintf(buf, "MOV    X1, #0%04xh", (op[2]<<8)|op[1]);
d5369 1
a5369 1
		sprintf(buf, "MOV    X2, #0%04xh", (op[2]<<8)|op[1]);
d5379 1
a5379 1
		sprintf(buf, "MOV    DP, #0%04xh", (op[2]<<8)|op[1]);
d5389 1
a5389 1
		sprintf(buf, "SRL    A");
d5394 1
a5394 1
		sprintf(buf, "SRLB   A");
d5404 1
a5404 1
		sprintf(buf, "POPS   LRB");
d5414 1
a5414 1
		sprintf(buf, "POPS   A");
d5425 1
a5425 1
		sprintf(buf, "L      A, #0%04xh", (op[2]<<8)|op[1]);
d5436 1
a5436 1
		sprintf(buf, "OR     A, er0");
d5441 1
a5441 1
		sprintf(buf, "ORB    A, r0");
d5451 1
a5451 1
		sprintf(buf, "OR     A, er1");
d5456 1
a5456 1
		sprintf(buf, "ORB    A, r1");
d5466 1
a5466 1
		sprintf(buf, "OR     A, er2");
d5471 1
a5471 1
		sprintf(buf, "ORB    A, r2");
d5481 1
a5481 1
		sprintf(buf, "OR     A, er3");
d5486 1
a5486 1
		sprintf(buf, "ORB    A, r3");
d5496 1
a5496 1
		sprintf(buf, "ORB    A, r4");
d5506 1
a5506 1
		sprintf(buf, "ORB    A, r5");
d5516 1
a5516 1
		sprintf(buf, "ORB    A, r6");
d5526 1
a5526 1
		sprintf(buf, "ORB    A, r7");
d5536 1
a5536 1
		sprintf(buf, "INC    X1");
d5546 1
a5546 1
		sprintf(buf, "INC    X2");
d5556 1
a5556 1
		sprintf(buf, "INC    DP");
d5566 1
a5566 1
		sprintf(buf, "SRA    A");
d5571 1
a5571 1
		sprintf(buf, "SRAB   A");
d5581 1
a5581 1
		sprintf(buf, "LB     A, #0%02xh", op[1]);
d5592 1
a5592 1
		sprintf(buf, "LB     A, r0");
d5603 1
a5603 1
		sprintf(buf, "LB     A, r1");
d5614 1
a5614 1
		sprintf(buf, "LB     A, r2");
d5625 1
a5625 1
		sprintf(buf, "LB     A, r3");
d5636 1
a5636 1
		sprintf(buf, "LB     A, r4");
d5647 1
a5647 1
		sprintf(buf, "LB     A, r5");
d5658 1
a5658 1
		sprintf(buf, "LB     A, r6");
d5669 1
a5669 1
		sprintf(buf, "LB     A, r7");
d5680 1
a5680 1
		sprintf(buf, "DEC    X1");
d5690 1
a5690 1
		sprintf(buf, "DEC    X2");
d5700 1
a5700 1
		sprintf(buf, "DEC    DP");
d5725 1
a5725 1
		sprintf(buf, "XNBL   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d5745 1
a5745 1
		sprintf(buf, "ADD    A, #0%04xh", (op[2]<<8)|op[1]);
d5750 1
a5750 1
		sprintf(buf, "ADDB   A, #0%02xh", op[1]);
d5760 1
a5760 1
		sprintf(buf, "ADD    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d5765 1
a5765 1
		sprintf(buf, "ADDB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d5775 1
a5775 1
		sprintf(buf, "ST     A, er0");
d5780 1
a5780 1
		sprintf(buf, "STB    A, r0");
d5790 1
a5790 1
		sprintf(buf, "ST     A, er1");
d5795 1
a5795 1
		sprintf(buf, "STB    A, r1");
d5805 1
a5805 1
		sprintf(buf, "ST     A, er2");
d5810 1
a5810 1
		sprintf(buf, "STB    A, r2");
d5820 1
a5820 1
		sprintf(buf, "ST     A, er3");
d5825 1
a5825 1
		sprintf(buf, "STB    A, r3");
d5835 1
a5835 1
		sprintf(buf, "STB    A, r4");
d5845 1
a5845 1
		sprintf(buf, "STB    A, r5");
d5855 1
a5855 1
		sprintf(buf, "STB    A, r6");
d5865 1
a5865 1
		sprintf(buf, "STB    A, r7");
d5875 1
a5875 1
		sprintf(buf, "ADC    A, X1");
d5880 1
a5880 1
		sprintf(buf, "ADC    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5885 1
a5885 1
		sprintf(buf, "ADC    X1, #0%04xh", (op[3]<<8)|op[2]);
d5890 1
a5890 1
		sprintf(buf, "ADD    A, X1");
d5895 1
a5895 1
		sprintf(buf, "ADD    X1, A");
d5900 1
a5900 1
		sprintf(buf, "ADD    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5905 1
a5905 1
		sprintf(buf, "ADD    X1, #0%04xh", (op[3]<<8)|op[2]);
d5910 1
a5910 1
		sprintf(buf, "AND    X1, A");
d5915 1
a5915 1
		sprintf(buf, "AND    A, X1");
d5920 1
a5920 1
		sprintf(buf, "AND    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5925 1
a5925 1
		sprintf(buf, "AND    X1, #0%04xh", (op[3]<<8)|op[2]);
d5930 1
a5930 1
		sprintf(buf, "CAL    [X1]");
d5935 1
a5935 1
		sprintf(buf, "CLR    X1");
d5940 1
a5940 1
		sprintf(buf, "CMP    A, X1");
d5945 1
a5945 1
		sprintf(buf, "CMP    X1, A");
d5950 1
a5950 1
		sprintf(buf, "CMP    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d5955 1
a5955 1
		sprintf(buf, "CMP    X1, #0%04xh", (op[3]<<8)|op[2]);
d5960 1
a5960 1
		sprintf(buf, "CMPC   A, 0%04xh", (op[3]<<8)|op[2]);
d5965 1
a5965 1
		sprintf(buf, "CMPC   A, [X1]");
d5970 1
a5970 1
		sprintf(buf, "CMPC   A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d5975 1
a5975 1
		sprintf(buf, "CMPCB  A, 0%04xh", (op[3]<<8)|op[2]);
d5980 1
a5980 1
		sprintf(buf, "CMPCB  A, [X1]");
d5985 1
a5985 1
		sprintf(buf, "CMPCB  A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d5995 1
a5995 1
		sprintf(buf, "J      [X1]");
d5999 1
a5999 1
		sprintf(buf, "LC     A, 0%04xh", (op[3]<<8)|op[2]);
d6004 1
a6004 1
		sprintf(buf, "LC     A, [X1]");
d6009 1
a6009 1
		sprintf(buf, "LC     A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d6014 1
a6014 1
		sprintf(buf, "LCB    A, 0%04xh", (op[3]<<8)|op[2]);
d6019 1
a6019 1
		sprintf(buf, "LCB    A, [X1]");
d6024 1
a6024 1
		sprintf(buf, "LCB    A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d6029 1
a6029 1
		sprintf(buf, "MOV    A, X1");
d6035 1
a6035 1
		sprintf(buf, "MOV    DP, X1");
d6040 1
a6040 1
		sprintf(buf, "MOV    er0, X1");
d6045 1
a6045 1
		sprintf(buf, "MOV    er1, X1");
d6050 1
a6050 1
		sprintf(buf, "MOV    er2, X1");
d6055 1
a6055 1
		sprintf(buf, "MOV    er3, X1");
d6060 1
a6060 1
		sprintf(buf, "MOV    LRB, X1");
d6065 1
a6065 1
		sprintf(buf, "MOV    off(%s), X1", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6070 1
a6070 1
		sprintf(buf, "MOV    PSW, X1");
d6075 1
a6075 1
		sprintf(buf, "MOV    SSP, X1");
d6080 1
a6080 1
		sprintf(buf, "MOV    USP, X1");
d6085 1
a6085 1
		sprintf(buf, "MOV    X1, X1");
d6090 1
a6090 1
		sprintf(buf, "MOV    X2, X1");
d6100 1
a6100 1
		sprintf(buf, "OR     A, X1");
d6105 1
a6105 1
		sprintf(buf, "OR     X1, A");
d6110 1
a6110 1
		sprintf(buf, "OR     X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6115 1
a6115 1
		sprintf(buf, "OR     X1, #0%04xh", (op[3]<<8)|op[2]);
d6120 1
a6120 1
		sprintf(buf, "ROL    X1");
d6125 1
a6125 1
		sprintf(buf, "ROR    X1");
d6130 1
a6130 1
		sprintf(buf, "SBC    A, X1");
d6135 1
a6135 1
		sprintf(buf, "SBC    X1, A");
d6140 1
a6140 1
		sprintf(buf, "SBC    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6145 1
a6145 1
		sprintf(buf, "SBC    X1, #0%04xh", (op[3]<<8)|op[2]);
d6150 1
a6150 1
		sprintf(buf, "SLL    X1");
d6155 1
a6155 1
		sprintf(buf, "SRA    X1");
d6160 1
a6160 1
		sprintf(buf, "SRL    X1");
d6165 1
a6165 1
		sprintf(buf, "SUB    A, X1");
d6170 1
a6170 1
		sprintf(buf, "SUB    X1, A");
d6175 1
a6175 1
		sprintf(buf, "SUB    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6180 1
a6180 1
		sprintf(buf, "SUB    X1, #0%04xh", (op[3]<<8)|op[2]);
d6185 1
a6185 1
		sprintf(buf, "XCHG   A, X1");
d6190 1
a6190 1
		sprintf(buf, "XOR    A, X1");
d6195 1
a6195 1
		sprintf(buf, "XOR    X1, A");
d6200 1
a6200 1
		sprintf(buf, "XOR    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6205 1
a6205 1
		sprintf(buf, "XOR    X1, #0%04xh", (op[3]<<8)|op[2]);
d6215 1
a6215 1
		sprintf(buf, "ADC    A, X2");
d6220 1
a6220 1
		sprintf(buf, "ADC    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6225 1
a6225 1
		sprintf(buf, "ADC    X2, #0%04xh", (op[3]<<8)|op[2]);
d6230 1
a6230 1
		sprintf(buf, "ADD    A, X2");
d6235 1
a6235 1
		sprintf(buf, "ADD    X2, A");
d6240 1
a6240 1
		sprintf(buf, "ADD    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6245 1
a6245 1
		sprintf(buf, "ADD    X2, #0%04xh", (op[3]<<8)|op[2]);
d6250 1
a6250 1
		sprintf(buf, "AND    X2, A");
d6255 1
a6255 1
		sprintf(buf, "AND    A, X2");
d6260 1
a6260 1
		sprintf(buf, "AND    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6265 1
a6265 1
		sprintf(buf, "AND    X2, #0%04xh", (op[3]<<8)|op[2]);
d6270 1
a6270 1
		sprintf(buf, "CAL    [X2]");
d6275 1
a6275 1
		sprintf(buf, "CLR    X2");
d6280 1
a6280 1
		sprintf(buf, "CMP    A, X2");
d6285 1
a6285 1
		sprintf(buf, "CMP    X2, A");
d6290 1
a6290 1
		sprintf(buf, "CMP    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6295 1
a6295 1
		sprintf(buf, "CMP    X2, #0%04xh", (op[3]<<8)|op[2]);
d6300 1
a6300 1
		sprintf(buf, "CMPC   A, [X2]");
d6305 1
a6305 1
		sprintf(buf, "CMPC   A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6310 1
a6310 1
		sprintf(buf, "CMPCB  A, [X2]");
d6315 1
a6315 1
		sprintf(buf, "CMPCB  A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6320 1
a6320 1
		sprintf(buf, "J      [X2]");
d6324 1
a6324 1
		sprintf(buf, "LC     A, [X2]");
d6329 1
a6329 1
		sprintf(buf, "LC     A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6334 1
a6334 1
		sprintf(buf, "LCB    A, [X2]");
d6339 1
a6339 1
		sprintf(buf, "LCB    A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6344 1
a6344 1
		sprintf(buf, "MOV    A, X2");
d6350 1
a6350 1
		sprintf(buf, "MOV    DP, X2");
d6355 1
a6355 1
		sprintf(buf, "MOV    er0, X2");
d6360 1
a6360 1
		sprintf(buf, "MOV    er1, X2");
d6365 1
a6365 1
		sprintf(buf, "MOV    er2, X2");
d6370 1
a6370 1
		sprintf(buf, "MOV    er3, X2");
d6375 1
a6375 1
		sprintf(buf, "MOV    LRB, X2");
d6380 1
a6380 1
		sprintf(buf, "MOV    off(%s), X2", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6385 1
a6385 1
		sprintf(buf, "MOV    PSW, X2");
d6390 1
a6390 1
		sprintf(buf, "MOV    SSP, X2");
d6395 1
a6395 1
		sprintf(buf, "MOV    USP, X2");
d6400 1
a6400 1
		sprintf(buf, "MOV    X1, X2");
d6405 1
a6405 1
		sprintf(buf, "MOV    X2, X2");
d6410 1
a6410 1
		sprintf(buf, "OR     A, X2");
d6415 1
a6415 1
		sprintf(buf, "OR     X2, A");
d6420 1
a6420 1
		sprintf(buf, "OR     X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6425 1
a6425 1
		sprintf(buf, "OR     X2, #0%04xh", (op[3]<<8)|op[2]);
d6430 1
a6430 1
		sprintf(buf, "ROL    X2");
d6435 1
a6435 1
		sprintf(buf, "ROR    X2");
d6440 1
a6440 1
		sprintf(buf, "SBC    A, X2");
d6445 1
a6445 1
		sprintf(buf, "SBC    X2, A");
d6450 1
a6450 1
		sprintf(buf, "SBC    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6455 1
a6455 1
		sprintf(buf, "SBC    X2, #0%04xh", (op[3]<<8)|op[2]);
d6460 1
a6460 1
		sprintf(buf, "SLL    X2");
d6465 1
a6465 1
		sprintf(buf, "SRA    X2");
d6470 1
a6470 1
		sprintf(buf, "SRL    X2");
d6475 1
a6475 1
		sprintf(buf, "SUB    A, X2");
d6480 1
a6480 1
		sprintf(buf, "SUB    X2, A");
d6485 1
a6485 1
		sprintf(buf, "SUB    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6490 1
a6490 1
		sprintf(buf, "SUB    X2, #0%04xh", (op[3]<<8)|op[2]);
d6495 1
a6495 1
		sprintf(buf, "XCHG   A, X2");
d6500 1
a6500 1
		sprintf(buf, "XOR    A, X2");
d6505 1
a6505 1
		sprintf(buf, "XOR    X2, A");
d6510 1
a6510 1
		sprintf(buf, "XOR    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6515 1
a6515 1
		sprintf(buf, "XOR    X2, #0%04xh", (op[3]<<8)|op[2]);
d6525 1
a6525 1
		sprintf(buf, "ADC    A, DP");
d6530 1
a6530 1
		sprintf(buf, "ADC    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6535 1
a6535 1
		sprintf(buf, "ADC    DP, #0%04xh", (op[3]<<8)|op[2]);
d6540 1
a6540 1
		sprintf(buf, "ADD    A, DP");
d6545 1
a6545 1
		sprintf(buf, "ADD    DP, A");
d6550 1
a6550 1
		sprintf(buf, "ADD    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6555 1
a6555 1
		sprintf(buf, "ADD    DP, #0%04xh", (op[3]<<8)|op[2]);
d6560 1
a6560 1
		sprintf(buf, "AND    DP, A");
d6565 1
a6565 1
		sprintf(buf, "AND    A, DP");
d6570 1
a6570 1
		sprintf(buf, "AND    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6575 1
a6575 1
		sprintf(buf, "AND    DP, #0%04xh", (op[3]<<8)|op[2]);
d6580 1
a6580 1
		sprintf(buf, "CAL    [DP]");
d6585 1
a6585 1
		sprintf(buf, "CLR    DP");
d6590 1
a6590 1
		sprintf(buf, "CMP    A, DP");
d6595 1
a6595 1
		sprintf(buf, "CMP    DP, A");
d6600 1
a6600 1
		sprintf(buf, "CMP    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6605 1
a6605 1
		sprintf(buf, "CMP    DP, #0%04xh", (op[3]<<8)|op[2]);
d6610 1
a6610 1
		sprintf(buf, "CMPC   A, [DP]");
d6615 1
a6615 1
		sprintf(buf, "CMPC   A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6620 1
a6620 1
		sprintf(buf, "CMPCB  A, [DP]");
d6625 1
a6625 1
		sprintf(buf, "CMPCB  A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6630 1
a6630 1
		sprintf(buf, "J      [DP]");
d6634 1
a6634 1
		sprintf(buf, "LC     A, [DP]");
d6639 1
a6639 1
		sprintf(buf, "LC     A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6644 1
a6644 1
		sprintf(buf, "LCB    A, [DP]");
d6649 1
a6649 1
		sprintf(buf, "LCB    A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6654 1
a6654 1
		sprintf(buf, "MOV    A, DP");
d6660 1
a6660 1
		sprintf(buf, "MOV    DP, DP");
d6665 1
a6665 1
		sprintf(buf, "MOV    er0, DP");
d6670 1
a6670 1
		sprintf(buf, "MOV    er1, DP");
d6675 1
a6675 1
		sprintf(buf, "MOV    er2, DP");
d6680 1
a6680 1
		sprintf(buf, "MOV    er3, DP");
d6685 1
a6685 1
		sprintf(buf, "MOV    LRB, DP");
d6690 1
a6690 1
		sprintf(buf, "MOV    off(%s), DP", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6695 1
a6695 1
		sprintf(buf, "MOV    PSW, DP");
d6700 1
a6700 1
		sprintf(buf, "MOV    SSP, DP");
d6705 1
a6705 1
		sprintf(buf, "MOV    USP, DP");
d6710 1
a6710 1
		sprintf(buf, "MOV    X1, DP");
d6715 1
a6715 1
		sprintf(buf, "MOV    X2, DP");
d6720 1
a6720 1
		sprintf(buf, "OR     A, DP");
d6725 1
a6725 1
		sprintf(buf, "OR     DP, A");
d6730 1
a6730 1
		sprintf(buf, "OR     DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6735 1
a6735 1
		sprintf(buf, "OR     DP, #0%04xh", (op[3]<<8)|op[2]);
d6740 1
a6740 1
		sprintf(buf, "ROL    DP");
d6745 1
a6745 1
		sprintf(buf, "ROR    DP");
d6750 1
a6750 1
		sprintf(buf, "SBC    A, DP");
d6755 1
a6755 1
		sprintf(buf, "SBC    DP, A");
d6760 1
a6760 1
		sprintf(buf, "SBC    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6765 1
a6765 1
		sprintf(buf, "SBC    DP, #0%04xh", (op[3]<<8)|op[2]);
d6770 1
a6770 1
		sprintf(buf, "SLL    DP");
d6775 1
a6775 1
		sprintf(buf, "SRA    DP");
d6780 1
a6780 1
		sprintf(buf, "SRL    DP");
d6785 1
a6785 1
		sprintf(buf, "SUB    A, DP");
d6790 1
a6790 1
		sprintf(buf, "SUB    DP, A");
d6795 1
a6795 1
		sprintf(buf, "SUB    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6800 1
a6800 1
		sprintf(buf, "SUB    DP, #0%04xh", (op[3]<<8)|op[2]);
d6805 1
a6805 1
		sprintf(buf, "XCHG   A, DP");
d6810 1
a6810 1
		sprintf(buf, "XOR    A, DP");
d6815 1
a6815 1
		sprintf(buf, "XOR    DP, A");
d6820 1
a6820 1
		sprintf(buf, "XOR    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6825 1
a6825 1
		sprintf(buf, "XOR    DP, #0%04xh", (op[3]<<8)|op[2]);
d6865 1
a6865 1
		sprintf(buf, "ADC    A, #0%04xh", (op[2]<<8)|op[1]);
d6870 1
a6870 1
		sprintf(buf, "ADCB   A, #0%02xh", op[1]);
d6880 1
a6880 1
		sprintf(buf, "ADC    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d6885 1
a6885 1
		sprintf(buf, "ADCB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d6895 1
a6895 1
		sprintf(buf, "MOVB   r0, #0%02xh", op[1]);
d6905 1
a6905 1
		sprintf(buf, "MOVB   r1, #0%02xh", op[1]);
d6915 1
a6915 1
		sprintf(buf, "MOVB   r2, #0%02xh", op[1]);
d6925 1
a6925 1
		sprintf(buf, "MOVB   r3, #0%02xh", op[1]);
d6935 1
a6935 1
		sprintf(buf, "MOVB   r4, #0%02xh", op[1]);
d6945 1
a6945 1
		sprintf(buf, "MOVB   r5, #0%02xh", op[1]);
d6955 1
a6955 1
		sprintf(buf, "MOVB   r6, #0%02xh", op[1]);
d6965 1
a6965 1
		sprintf(buf, "MOVB   r7, #0%02xh", op[1]);
d6975 1
a6975 1
		sprintf(buf, "ADC    A, SSP");
d6980 1
a6980 1
		sprintf(buf, "ADC    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d6985 1
a6985 1
		sprintf(buf, "ADC    SSP, #0%04xh", (op[3]<<8)|op[2]);
d6990 1
a6990 1
		sprintf(buf, "ADD    A, SSP");
d6995 1
a6995 1
		sprintf(buf, "ADD    SSP, A");
d7000 1
a7000 1
		sprintf(buf, "ADD    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7005 1
a7005 1
		sprintf(buf, "ADD    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7010 1
a7010 1
		sprintf(buf, "AND    SSP, A");
d7015 1
a7015 1
		sprintf(buf, "AND    A, SSP");
d7020 1
a7020 1
		sprintf(buf, "AND    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7025 1
a7025 1
		sprintf(buf, "AND    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7030 1
a7030 1
		sprintf(buf, "CAL    [SSP]");
d7035 1
a7035 1
		sprintf(buf, "CLR    SSP");
d7040 1
a7040 1
		sprintf(buf, "CMP    A, SSP");
d7045 1
a7045 1
		sprintf(buf, "CMP    SSP, A");
d7050 1
a7050 1
		sprintf(buf, "CMP    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7055 1
a7055 1
		sprintf(buf, "CMP    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7060 1
a7060 1
		sprintf(buf, "CMPC   A, [SSP]");
d7065 1
a7065 1
		sprintf(buf, "CMPCB  A, [SSP]");
d7070 1
a7070 1
		sprintf(buf, "DEC    SSP");
d7075 1
a7075 1
		sprintf(buf, "INC    SSP");
d7080 1
a7080 1
		sprintf(buf, "J      [SSP]");
d7084 1
a7084 1
		sprintf(buf, "LC     A, [SSP]");
d7089 1
a7089 1
		sprintf(buf, "LCB    A, [SSP]");
d7094 1
a7094 1
		sprintf(buf, "MOV    A, SSP");
d7100 1
a7100 1
		sprintf(buf, "MOV    DP, SSP");
d7105 1
a7105 1
		sprintf(buf, "MOV    er0, SSP");
d7110 1
a7110 1
		sprintf(buf, "MOV    er1, SSP");
d7115 1
a7115 1
		sprintf(buf, "MOV    er2, SSP");
d7120 1
a7120 1
		sprintf(buf, "MOV    er3, SSP");
d7125 1
a7125 1
		sprintf(buf, "MOV    LRB, SSP");
d7130 1
a7130 1
		sprintf(buf, "MOV    SSP, A");
d7135 1
a7135 1
		sprintf(buf, "MOV    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7140 1
a7140 1
		sprintf(buf, "MOV    off(%s), SSP", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7145 1
a7145 1
		sprintf(buf, "MOV    PSW, SSP");
d7150 1
a7150 1
		sprintf(buf, "MOV    SSP, SSP");
d7155 1
a7155 1
		sprintf(buf, "MOV    USP, SSP");
d7160 1
a7160 1
		sprintf(buf, "MOV    X1, SSP");
d7165 1
a7165 1
		sprintf(buf, "MOV    X2, SSP");
d7170 1
a7170 1
		sprintf(buf, "OR     A, SSP");
d7175 1
a7175 1
		sprintf(buf, "OR     SSP, A");
d7180 1
a7180 1
		sprintf(buf, "OR     SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7185 1
a7185 1
		sprintf(buf, "OR     SSP, #0%04xh", (op[3]<<8)|op[2]);
d7190 1
a7190 1
		sprintf(buf, "ROL    SSP");
d7195 1
a7195 1
		sprintf(buf, "ROR    SSP");
d7200 1
a7200 1
		sprintf(buf, "SBC    A, SSP");
d7205 1
a7205 1
		sprintf(buf, "SBC    SSP, A");
d7210 1
a7210 1
		sprintf(buf, "SBC    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7215 1
a7215 1
		sprintf(buf, "SBC    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7220 1
a7220 1
		sprintf(buf, "SLL    SSP");
d7225 1
a7225 1
		sprintf(buf, "SRA    SSP");
d7230 1
a7230 1
		sprintf(buf, "SRL    SSP");
d7235 1
a7235 1
		sprintf(buf, "SUB    A, SSP");
d7240 1
a7240 1
		sprintf(buf, "SUB    SSP, A");
d7245 1
a7245 1
		sprintf(buf, "SUB    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7250 1
a7250 1
		sprintf(buf, "SUB    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7255 1
a7255 1
		sprintf(buf, "XCHG   A, SSP");
d7260 1
a7260 1
		sprintf(buf, "XOR    A, SSP");
d7265 1
a7265 1
		sprintf(buf, "XOR    SSP, A");
d7270 1
a7270 1
		sprintf(buf, "XOR    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7275 1
a7275 1
		sprintf(buf, "XOR    SSP, #0%04xh", (op[3]<<8)|op[2]);
d7285 1
a7285 1
		sprintf(buf, "ADC    A, USP");
d7290 1
a7290 1
		sprintf(buf, "ADC    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7295 1
a7295 1
		sprintf(buf, "ADC    USP, #0%04xh", (op[3]<<8)|op[2]);
d7300 1
a7300 1
		sprintf(buf, "ADD    A, USP");
d7305 1
a7305 1
		sprintf(buf, "ADD    USP, A");
d7310 1
a7310 1
		sprintf(buf, "ADD    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7315 1
a7315 1
		sprintf(buf, "ADD    USP, #0%04xh", (op[3]<<8)|op[2]);
d7320 1
a7320 1
		sprintf(buf, "AND    USP, A");
d7325 1
a7325 1
		sprintf(buf, "AND    A, USP");
d7330 1
a7330 1
		sprintf(buf, "AND    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7335 1
a7335 1
		sprintf(buf, "AND    USP, #0%04xh", (op[3]<<8)|op[2]);
d7340 1
a7340 1
		sprintf(buf, "CAL    [USP]");
d7345 1
a7345 1
		sprintf(buf, "CLR    USP");
d7350 1
a7350 1
		sprintf(buf, "CMP    A, USP");
d7355 1
a7355 1
		sprintf(buf, "CMP    USP, A");
d7360 1
a7360 1
		sprintf(buf, "CMP    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7365 1
a7365 1
		sprintf(buf, "CMP    USP, #0%04xh", (op[3]<<8)|op[2]);
d7370 1
a7370 1
		sprintf(buf, "CMPC   A, [USP]");
d7375 1
a7375 1
		sprintf(buf, "CMPC   A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7380 1
a7380 1
		sprintf(buf, "CMPCB  A, [USP]");
d7385 1
a7385 1
		sprintf(buf, "DEC    USP");
d7390 1
a7390 1
		sprintf(buf, "INC    USP");
d7395 1
a7395 1
		sprintf(buf, "J      [USP]");
d7399 1
a7399 1
		sprintf(buf, "LC     A, [USP]");
d7404 1
a7404 1
		sprintf(buf, "LC     A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7409 1
a7409 1
		sprintf(buf, "LCB    A, [USP]");
d7414 1
a7414 1
		sprintf(buf, "LCB    A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7419 1
a7419 1
		sprintf(buf, "MOV    A, USP");
d7425 1
a7425 1
		sprintf(buf, "MOV    DP, USP");
d7430 1
a7430 1
		sprintf(buf, "MOV    er0, USP");
d7435 1
a7435 1
		sprintf(buf, "MOV    er1, USP");
d7440 1
a7440 1
		sprintf(buf, "MOV    er2, USP");
d7445 1
a7445 1
		sprintf(buf, "MOV    er3, USP");
d7450 1
a7450 1
		sprintf(buf, "MOV    LRB, USP");
d7455 1
a7455 1
		sprintf(buf, "MOV    USP, A");
d7460 1
a7460 1
		sprintf(buf, "MOV    USP, #0%04xh", (op[3]<<8)|op[2]);
d7466 1
a7466 1
		sprintf(buf, "MOV    off(%s), USP", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7471 1
a7471 1
		sprintf(buf, "MOV    PSW, USP");
d7476 1
a7476 1
		sprintf(buf, "MOV    SSP, USP");
d7481 1
a7481 1
		sprintf(buf, "MOV    USP, USP");
d7486 1
a7486 1
		sprintf(buf, "MOV    X1, USP");
d7491 1
a7491 1
		sprintf(buf, "MOV    X2, USP");
d7496 1
a7496 1
		sprintf(buf, "OR     A, USP");
d7501 1
a7501 1
		sprintf(buf, "OR     USP, A");
d7506 1
a7506 1
		sprintf(buf, "OR     USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7511 1
a7511 1
		sprintf(buf, "OR     USP, #0%04xh", (op[3]<<8)|op[2]);
d7516 1
a7516 1
		sprintf(buf, "ROL    USP");
d7521 1
a7521 1
		sprintf(buf, "ROR    USP");
d7526 1
a7526 1
		sprintf(buf, "SBC    A, USP");
d7531 1
a7531 1
		sprintf(buf, "SBC    USP, A");
d7536 1
a7536 1
		sprintf(buf, "SBC    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7541 1
a7541 1
		sprintf(buf, "SBC    USP, #0%04xh", (op[3]<<8)|op[2]);
d7546 1
a7546 1
		sprintf(buf, "SLL    USP");
d7551 1
a7551 1
		sprintf(buf, "SRA    USP");
d7556 1
a7556 1
		sprintf(buf, "SRL    USP");
d7561 1
a7561 1
		sprintf(buf, "SUB    A, USP");
d7566 1
a7566 1
		sprintf(buf, "SUB    USP, A");
d7571 1
a7571 1
		sprintf(buf, "SUB    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7576 1
a7576 1
		sprintf(buf, "SUB    USP, #0%04xh", (op[3]<<8)|op[2]);
d7581 1
a7581 1
		sprintf(buf, "XCHG   A, USP");
d7586 1
a7586 1
		sprintf(buf, "XOR    A, USP");
d7591 1
a7591 1
		sprintf(buf, "XOR    USP, A");
d7596 1
a7596 1
		sprintf(buf, "XOR    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7601 1
a7601 1
		sprintf(buf, "XOR    USP, #0%04xh", (op[3]<<8)|op[2]);
d7611 1
a7611 1
		sprintf(buf, "ADCB   A, PSWH");
d7616 1
a7616 1
		sprintf(buf, "ADCB   PSWH, A");
d7621 1
a7621 1
		sprintf(buf, "ADCB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7626 1
a7626 1
		sprintf(buf, "ADCB   PSWH, #0%02xh", op[2]);
d7631 1
a7631 1
		sprintf(buf, "ADDB   A, PSWH");
d7636 1
a7636 1
		sprintf(buf, "ADDB   PSWH, A");
d7641 1
a7641 1
		sprintf(buf, "ADDB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7646 1
a7646 1
		sprintf(buf, "ADDB   PSWH, #0%02xh", op[2]);
d7651 1
a7651 1
		sprintf(buf, "ANDB   A, PSWH");
d7656 1
a7656 1
		sprintf(buf, "ANDB   PSWH, A");
d7661 1
a7661 1
		sprintf(buf, "ANDB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7666 1
a7666 1
		sprintf(buf, "ANDB   PSWH, #0%02xh", op[2]);
d7671 1
a7671 1
		sprintf(buf, "CLRB   PSWH");
d7676 1
a7676 1
		sprintf(buf, "CMPB   A, PSWH");
d7681 1
a7681 1
		sprintf(buf, "CMPB   PSWH, A");
d7686 1
a7686 1
		sprintf(buf, "CMPB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7691 1
a7691 1
		sprintf(buf, "CMPB   PSWH, #0%02xh", op[2]);
d7696 1
a7696 1
		sprintf(buf, "CMPCB  A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7701 1
a7701 1
		sprintf(buf, "DECB   PSWH");
d7711 1
a7711 1
		sprintf(buf, "INCB   PSWH");
d7716 1
a7716 1
		sprintf(buf, "MB     C, PSWH.0");
d7721 1
a7721 1
		sprintf(buf, "MB     C, PSWH.1");
d7726 1
a7726 1
		sprintf(buf, "MB     C, PSWH.2");
d7731 1
a7731 1
		sprintf(buf, "MB     C, PSWH.3");
d7736 1
a7736 1
		sprintf(buf, "MB     C, PSWH.4");
d7741 1
a7741 1
		sprintf(buf, "MB     C, PSWH.5");
d7746 1
a7746 1
		sprintf(buf, "MB     C, PSWH.6");
d7751 1
a7751 1
		sprintf(buf, "MB     C, PSWH.7");
d7756 1
a7756 1
		sprintf(buf, "MB     PSWH.0, C");
d7761 1
a7761 1
		sprintf(buf, "MB     PSWH.1, C");
d7766 1
a7766 1
		sprintf(buf, "MB     PSWH.2, C");
d7771 1
a7771 1
		sprintf(buf, "MB     PSWH.3, C");
d7776 1
a7776 1
		sprintf(buf, "MB     PSWH.4, C");
d7781 1
a7781 1
		sprintf(buf, "MB     PSWH.5, C");
d7786 1
a7786 1
		sprintf(buf, "MB     PSWH.6, C");
d7791 1
a7791 1
		sprintf(buf, "MB     PSWH.7, C");
d7796 1
a7796 1
		sprintf(buf, "MBR    C, PSWH");
d7801 1
a7801 1
		sprintf(buf, "MBR    PSWH, C");
d7806 1
a7806 1
		sprintf(buf, "MOVB   A, PSWH");
d7812 1
a7812 1
		sprintf(buf, "MOVB   PSWH, A");
d7817 1
a7817 1
		sprintf(buf, "MOVB   off(%s), PSWH", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7822 1
a7822 1
		sprintf(buf, "MOVB   PSWH, #0%02xh", op[2]);
d7827 1
a7827 1
		sprintf(buf, "MOVB   PSWH, PSWH");
d7832 1
a7832 1
		sprintf(buf, "MOVB   PSWL, PSWH");
d7837 1
a7837 1
		sprintf(buf, "MOVB   r0, PSWH");
d7842 1
a7842 1
		sprintf(buf, "MOVB   r1, PSWH");
d7847 1
a7847 1
		sprintf(buf, "MOVB   r2, PSWH");
d7852 1
a7852 1
		sprintf(buf, "MOVB   r3, PSWH");
d7857 1
a7857 1
		sprintf(buf, "MOVB   r4, PSWH");
d7862 1
a7862 1
		sprintf(buf, "MOVB   r5, PSWH");
d7867 1
a7867 1
		sprintf(buf, "MOVB   r6, PSWH");
d7872 1
a7872 1
		sprintf(buf, "MOVB   r7, PSWH");
d7882 1
a7882 1
		sprintf(buf, "ORB    A, PSWH");
d7887 1
a7887 1
		sprintf(buf, "ORB    PSWH, A");
d7892 1
a7892 1
		sprintf(buf, "ORB    PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d7897 1
a7897 1
		sprintf(buf, "ORB    PSWH, #0%02xh", op[2]);
d7902 1
a7902 1
		sprintf(buf, "RB     PSWH.0");
d7907 1
a7907 1
		sprintf(buf, "RB     PSWH.1");
d7912 1
a7912 1
		sprintf(buf, "RB     PSWH.2");
d7917 1
a7917 1
		sprintf(buf, "RB     PSWH.3");
d7922 1
a7922 1
		sprintf(buf, "RB     PSWH.4");
d7928 1
a7928 1
		sprintf(buf, "RB     PSWH.5");
d7933 1
a7933 1
		sprintf(buf, "RB     PSWH.6");
d7938 1
a7938 1
		sprintf(buf, "RB     PSWH.7");
d7943 1
a7943 1
		sprintf(buf, "RBR    PSWH");
d7948 1
a7948 1
		sprintf(buf, "ROLB   PSWH");
d7953 1
a7953 1
		sprintf(buf, "RORB   PSWH");
d7958 1
a7958 1
		sprintf(buf, "SB     PSWH.0");
d7963 1
a7963 1
		sprintf(buf, "SB     PSWH.1");
d7968 1
a7968 1
		sprintf(buf, "SB     PSWH.2");
d7973 1
a7973 1
		sprintf(buf, "SB     PSWH.3");
d7978 1
a7978 1
		sprintf(buf, "SB     PSWH.4");
d7984 1
a7984 1
		sprintf(buf, "SB     PSWH.5");
d7989 1
a7989 1
		sprintf(buf, "SB     PSWH.6");
d7994 1
a7994 1
		sprintf(buf, "SB     PSWH.7");
d7999 1
a7999 1
		sprintf(buf, "SBCB   A, PSWH");
d8004 1
a8004 1
		sprintf(buf, "SBCB   PSWH, A");
d8009 1
a8009 1
		sprintf(buf, "SBCB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8014 1
a8014 1
		sprintf(buf, "SBCB   PSWH, #0%02xh", op[2]);
d8019 1
a8019 1
		sprintf(buf, "SBR    PSWH");
d8024 1
a8024 1
		sprintf(buf, "SLLB   PSWH");
d8029 1
a8029 1
		sprintf(buf, "SRAB   PSWH");
d8034 1
a8034 1
		sprintf(buf, "SRLB   PSWH");
d8039 1
a8039 1
		sprintf(buf, "SUBB   A, PSWH");
d8044 1
a8044 1
		sprintf(buf, "SUBB   PSWH, A");
d8049 1
a8049 1
		sprintf(buf, "SUBB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8054 1
a8054 1
		sprintf(buf, "SUBB   PSWH, #0%02xh", op[2]);
d8059 1
a8059 1
		sprintf(buf, "TRB    PSWH");
d8064 1
a8064 1
		sprintf(buf, "XCHGB  A, PSWH");
d8069 1
a8069 1
		sprintf(buf, "XORB   A, PSWH");
d8074 1
a8074 1
		sprintf(buf, "XORB   PSWH, A");
d8079 1
a8079 1
		sprintf(buf, "XORB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8084 1
a8084 1
		sprintf(buf, "XORB   PSWH, #0%02xh", op[2]);
d8094 1
a8094 1
		sprintf(buf, "ADCB   A, PSWL");
d8099 1
a8099 1
		sprintf(buf, "ADCB   PSWL, A");
d8104 1
a8104 1
		sprintf(buf, "ADCB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8109 1
a8109 1
		sprintf(buf, "ADCB   PSWL, #0%02xh", op[2]);
d8114 1
a8114 1
		sprintf(buf, "ADDB   A, PSWL");
d8119 1
a8119 1
		sprintf(buf, "ADDB   PSWL, A");
d8124 1
a8124 1
		sprintf(buf, "ADDB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8129 1
a8129 1
		sprintf(buf, "ADDB   PSWL, #0%02xh", op[2]);
d8134 1
a8134 1
		sprintf(buf, "ANDB   A, PSWL");
d8139 1
a8139 1
		sprintf(buf, "ANDB   PSWL, A");
d8144 1
a8144 1
		sprintf(buf, "ANDB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8149 1
a8149 1
		sprintf(buf, "ANDB   PSWL, #0%02xh", op[2]);
d8154 1
a8154 1
		sprintf(buf, "CLRB   PSWL");
d8159 1
a8159 1
		sprintf(buf, "CMPB   A, PSWL");
d8164 1
a8164 1
		sprintf(buf, "CMPB   PSWL, A");
d8169 1
a8169 1
		sprintf(buf, "CMPB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8174 1
a8174 1
		sprintf(buf, "CMPB   PSWL, #0%02xh", op[2]);
d8179 1
a8179 1
		sprintf(buf, "DECB   PSWL");
d8184 1
a8184 1
		sprintf(buf, "INCB   PSWL");
d8189 1
a8189 1
		sprintf(buf, "MB     C, PSWL.0");
d8194 1
a8194 1
		sprintf(buf, "MB     C, PSWL.1");
d8199 1
a8199 1
		sprintf(buf, "MB     C, PSWL.2");
d8204 1
a8204 1
		sprintf(buf, "MB     C, PSWL.3");
d8209 1
a8209 1
		sprintf(buf, "MB     C, PSWL.4");
d8214 1
a8214 1
		sprintf(buf, "MB     C, PSWL.5");
d8219 1
a8219 1
		sprintf(buf, "MB     C, PSWL.6");
d8224 1
a8224 1
		sprintf(buf, "MB     C, PSWL.7");
d8229 1
a8229 1
		sprintf(buf, "MB     PSWL.0, C");
d8234 1
a8234 1
		sprintf(buf, "MB     PSWL.1, C");
d8239 1
a8239 1
		sprintf(buf, "MB     PSWL.2, C");
d8244 1
a8244 1
		sprintf(buf, "MB     PSWL.3, C");
d8249 1
a8249 1
		sprintf(buf, "MB     PSWL.4, C");
d8254 1
a8254 1
		sprintf(buf, "MB     PSWL.5, C");
d8259 1
a8259 1
		sprintf(buf, "MB     PSWL.6, C");
d8264 1
a8264 1
		sprintf(buf, "MB     PSWL.7, C");
d8269 1
a8269 1
		sprintf(buf, "MBR    C, PSWL");
d8274 1
a8274 1
		sprintf(buf, "MBR    PSWL, C");
d8279 1
a8279 1
		sprintf(buf, "MOVB   A, PSWL");
d8285 1
a8285 1
		sprintf(buf, "MOVB   PSWL, A");
d8290 1
a8290 1
		sprintf(buf, "MOVB   off(%s), PSWL", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8295 1
a8295 1
		sprintf(buf, "MOVB   PSWL, #0%02xh", op[2]);
d8300 1
a8300 1
		sprintf(buf, "MOVB   PSWH, PSWL");
d8305 1
a8305 1
		sprintf(buf, "MOVB   PSWL, PSWL");
d8310 1
a8310 1
		sprintf(buf, "MOVB   r0, PSWL");
d8315 1
a8315 1
		sprintf(buf, "MOVB   r1, PSWL");
d8320 1
a8320 1
		sprintf(buf, "MOVB   r2, PSWL");
d8325 1
a8325 1
		sprintf(buf, "MOVB   r3, PSWL");
d8330 1
a8330 1
		sprintf(buf, "MOVB   r4, PSWL");
d8335 1
a8335 1
		sprintf(buf, "MOVB   r5, PSWL");
d8340 1
a8340 1
		sprintf(buf, "MOVB   r6, PSWL");
d8345 1
a8345 1
		sprintf(buf, "MOVB   r7, PSWL");
d8350 1
a8350 1
		sprintf(buf, "ORB    A, PSWL");
d8355 1
a8355 1
		sprintf(buf, "ORB    PSWL, A");
d8360 1
a8360 1
		sprintf(buf, "ORB    PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8365 1
a8365 1
		sprintf(buf, "ORB    PSWL, #0%02xh", op[2]);
d8370 1
a8370 1
		sprintf(buf, "RB     PSWL.0");
d8375 1
a8375 1
		sprintf(buf, "RB     PSWL.1");
d8380 1
a8380 1
		sprintf(buf, "RB     PSWL.2");
d8385 1
a8385 1
		sprintf(buf, "RB     PSWL.3");
d8390 1
a8390 1
		sprintf(buf, "RB     PSWL.4");
d8395 1
a8395 1
		sprintf(buf, "RB     PSWL.5");
d8400 1
a8400 1
		sprintf(buf, "RB     PSWL.6");
d8405 1
a8405 1
		sprintf(buf, "RB     PSWL.7");
d8410 1
a8410 1
		sprintf(buf, "RBR    PSWL");
d8415 1
a8415 1
		sprintf(buf, "ROLB   PSWL");
d8420 1
a8420 1
		sprintf(buf, "RORB   PSWL");
d8425 1
a8425 1
		sprintf(buf, "SB     PSWL.0");
d8430 1
a8430 1
		sprintf(buf, "SB     PSWL.1");
d8435 1
a8435 1
		sprintf(buf, "SB     PSWL.2");
d8440 1
a8440 1
		sprintf(buf, "SB     PSWL.3");
d8445 1
a8445 1
		sprintf(buf, "SB     PSWL.4");
d8450 1
a8450 1
		sprintf(buf, "SB     PSWL.5");
d8455 1
a8455 1
		sprintf(buf, "SB     PSWL.6");
d8460 1
a8460 1
		sprintf(buf, "SB     PSWL.7");
d8465 1
a8465 1
		sprintf(buf, "SBCB   A, PSWL");
d8470 1
a8470 1
		sprintf(buf, "SBCB   PSWL, A");
d8475 1
a8475 1
		sprintf(buf, "SBCB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8480 1
a8480 1
		sprintf(buf, "SBCB   PSWL, #0%02xh", op[2]);
d8485 1
a8485 1
		sprintf(buf, "SBR    PSWL");
d8490 1
a8490 1
		sprintf(buf, "SLLB   PSWL");
d8495 1
a8495 1
		sprintf(buf, "SRAB   PSWL");
d8500 1
a8500 1
		sprintf(buf, "SRLB   PSWL");
d8505 1
a8505 1
		sprintf(buf, "SUBB   A, PSWL");
d8510 1
a8510 1
		sprintf(buf, "SUBB   PSWL, A");
d8515 1
a8515 1
		sprintf(buf, "SUBB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8520 1
a8520 1
		sprintf(buf, "SUBB   PSWL, #0%02xh", op[2]);
d8525 1
a8525 1
		sprintf(buf, "TRB    PSWL");
d8530 1
a8530 1
		sprintf(buf, "XCHGB  A, PSWL");
d8535 1
a8535 1
		sprintf(buf, "XORB   A, PSWL");
d8540 1
a8540 1
		sprintf(buf, "XORB   PSWL, A");
d8545 1
a8545 1
		sprintf(buf, "XORB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8550 1
a8550 1
		sprintf(buf, "XORB   PSWL, #0%02xh", op[2]);
d8560 1
a8560 1
		sprintf(buf, "ADC    A, LRB");
d8565 1
a8565 1
		sprintf(buf, "ADC    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8570 1
a8570 1
		sprintf(buf, "ADD    A, LRB");
d8575 1
a8575 1
		sprintf(buf, "ADD    LRB, A");
d8580 1
a8580 1
		sprintf(buf, "ADD    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8585 1
a8585 1
		sprintf(buf, "AND    LRB, A");
d8590 1
a8590 1
		sprintf(buf, "AND    A, LRB");
d8595 1
a8595 1
		sprintf(buf, "AND    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8600 1
a8600 1
		sprintf(buf, "CAL    [LRB]");
d8605 1
a8605 1
		sprintf(buf, "CLR    LRB");
d8610 1
a8610 1
		sprintf(buf, "CMP    A, LRB");
d8615 1
a8615 1
		sprintf(buf, "CMP    LRB, A");
d8620 1
a8620 1
		sprintf(buf, "CMP    LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8625 1
a8625 1
		sprintf(buf, "CMP    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8630 1
a8630 1
		sprintf(buf, "CMPC   A, [LRB]");
d8635 1
a8635 1
		sprintf(buf, "CMPCB  A, [LRB]");
d8640 1
a8640 1
		sprintf(buf, "J      [LRB]");
d8644 1
a8644 1
		sprintf(buf, "LC     A, [LRB]");
d8649 1
a8649 1
		sprintf(buf, "LCB    A, [LRB]");
d8654 1
a8654 1
		sprintf(buf, "MOV    A, LRB");
d8660 1
a8660 1
		sprintf(buf, "MOV    DP, LRB");
d8665 1
a8665 1
		sprintf(buf, "MOV    er0, LRB");
d8670 1
a8670 1
		sprintf(buf, "MOV    er1, LRB");
d8675 1
a8675 1
		sprintf(buf, "MOV    er2, LRB");
d8680 1
a8680 1
		sprintf(buf, "MOV    er3, LRB");
d8685 1
a8685 1
		sprintf(buf, "MOV    LRB, LRB");
d8690 1
a8690 1
		sprintf(buf, "MOV    LRB, A");
d8695 1
a8695 1
		sprintf(buf, "MOV    off(%s), LRB", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8700 1
a8700 1
		sprintf(buf, "MOV    PSW, LRB");
d8705 1
a8705 1
		sprintf(buf, "MOV    SSP, LRB");
d8710 1
a8710 1
		sprintf(buf, "MOV    USP, LRB");
d8715 1
a8715 1
		sprintf(buf, "MOV    X1, LRB");
d8720 1
a8720 1
		sprintf(buf, "MOV    X2, LRB");
d8725 1
a8725 1
		sprintf(buf, "OR     A, LRB");
d8730 1
a8730 1
		sprintf(buf, "OR     LRB, A");
d8735 1
a8735 1
		sprintf(buf, "OR     LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8740 1
a8740 1
		sprintf(buf, "OR     LRB, #0%04xh", (op[3]<<8)|op[2]);
d8745 1
a8745 1
		sprintf(buf, "ROL    LRB");
d8750 1
a8750 1
		sprintf(buf, "ROR    LRB");
d8755 1
a8755 1
		sprintf(buf, "SBC    A, LRB");
d8760 1
a8760 1
		sprintf(buf, "SBC    LRB, A");
d8765 1
a8765 1
		sprintf(buf, "SBC    LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8770 1
a8770 1
		sprintf(buf, "SBC    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8775 1
a8775 1
		sprintf(buf, "SLL    LRB");
d8780 1
a8780 1
		sprintf(buf, "SRA    LRB");
d8785 1
a8785 1
		sprintf(buf, "SRL    LRB");
d8790 1
a8790 1
		sprintf(buf, "SUB    A, LRB");
d8795 1
a8795 1
		sprintf(buf, "SUB    LRB, A");
d8800 1
a8800 1
		sprintf(buf, "SUB    LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8805 1
a8805 1
		sprintf(buf, "SUB    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8810 1
a8810 1
		sprintf(buf, "XCHG   A, LRB");
d8815 1
a8815 1
		sprintf(buf, "XOR    A, LRB");
d8820 1
a8820 1
		sprintf(buf, "XOR    LRB, A");
d8825 1
a8825 1
		sprintf(buf, "XOR    LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d8830 1
a8830 1
		sprintf(buf, "XOR    LRB, #0%04xh", (op[3]<<8)|op[2]);
d8840 1
a8840 1
		sprintf(buf, "SUB    A, #0%04xh", (op[2]<<8)|op[1]);
d8845 1
a8845 1
		sprintf(buf, "SUBB   A, #0%02xh", op[1]);
d8855 1
a8855 1
		sprintf(buf, "SUB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d8860 1
a8860 1
		sprintf(buf, "SUBB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d8870 1
a8870 1
		sprintf(buf, "INCB   r0");
d8880 1
a8880 1
		sprintf(buf, "INCB   r1");
d8890 1
a8890 1
		sprintf(buf, "INCB   r2");
d8900 1
a8900 1
		sprintf(buf, "INCB   r3");
d8910 1
a8910 1
		sprintf(buf, "INCB   r4");
d8920 1
a8920 1
		sprintf(buf, "INCB   r5");
d8930 1
a8930 1
		sprintf(buf, "INCB   r6");
d8940 1
a8940 1
		sprintf(buf, "INCB   r7");
d8950 1
a8950 1
		sprintf(buf, "ADC    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8955 1
a8955 1
		sprintf(buf, "ADC    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d8960 1
a8960 1
		sprintf(buf, "ADC    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8965 1
a8965 1
		sprintf(buf, "ADD    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8970 1
a8970 1
		sprintf(buf, "ADD    0%04xh[X1], A", (op[2]<<8)|op[1]);
d8975 1
a8975 1
		sprintf(buf, "ADD    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d8980 1
a8980 1
		sprintf(buf, "ADD    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8985 1
a8985 1
		sprintf(buf, "AND    0%04xh[X1], A", (op[2]<<8)|op[1]);
d8990 1
a8990 1
		sprintf(buf, "AND    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8995 1
a8995 1
		sprintf(buf, "AND    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9000 1
a9000 1
		sprintf(buf, "AND    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9005 1
a9005 1
		sprintf(buf, "CAL    [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9010 1
a9010 1
		sprintf(buf, "CLR    0%04xh[X1]", (op[2]<<8)|op[1]);
d9015 1
a9015 1
		sprintf(buf, "CMP    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9020 1
a9020 1
		sprintf(buf, "CMP    0%04xh[X1], A", (op[2]<<8)|op[1]);
d9025 1
a9025 1
		sprintf(buf, "CMP    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9030 1
a9030 1
		sprintf(buf, "CMP    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9035 1
a9035 1
		sprintf(buf, "CMPC   A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9040 1
a9040 1
		sprintf(buf, "CMPCB  A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9045 1
a9045 1
		sprintf(buf, "DEC    0%04xh[X1]", (op[2]<<8)|op[1]);
d9050 1
a9050 1
		sprintf(buf, "INC    0%04xh[X1]", (op[2]<<8)|op[1]);
d9055 1
a9055 1
		sprintf(buf, "J      [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9059 1
a9059 1
		sprintf(buf, "LC     A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9064 1
a9064 1
		sprintf(buf, "LCB    A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9069 1
a9069 1
		sprintf(buf, "MOV    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9075 1
a9075 1
		sprintf(buf, "MOV    DP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9080 1
a9080 1
		sprintf(buf, "MOV    er0, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9085 1
a9085 1
		sprintf(buf, "MOV    er1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9090 1
a9090 1
		sprintf(buf, "MOV    er2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9095 1
a9095 1
		sprintf(buf, "MOV    er3, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9100 1
a9100 1
		sprintf(buf, "MOV    LRB, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9105 1
a9105 1
		sprintf(buf, "MOV    0%04xh[X1], A", (op[2]<<8)|op[1]);
d9110 1
a9110 1
		sprintf(buf, "MOV    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9115 1
a9115 1
		sprintf(buf, "MOV    off(%s), 0%04xh[X1]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d9120 1
a9120 1
		sprintf(buf, "MOV    PSW, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9125 1
a9125 1
		sprintf(buf, "MOV    SSP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9130 1
a9130 1
		sprintf(buf, "MOV    USP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9135 1
a9135 1
		sprintf(buf, "MOV    X1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9140 1
a9140 1
		sprintf(buf, "MOV    X2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9145 1
a9145 1
		sprintf(buf, "OR     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9150 1
a9150 1
		sprintf(buf, "OR     0%04xh[X1], A", (op[2]<<8)|op[1]);
d9155 1
a9155 1
		sprintf(buf, "OR     0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9160 1
a9160 1
		sprintf(buf, "OR     0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9165 1
a9165 1
		sprintf(buf, "ROL    0%04xh[X1]", (op[2]<<8)|op[1]);
d9170 1
a9170 1
		sprintf(buf, "ROR    0%04xh[X1]", (op[2]<<8)|op[1]);
d9175 1
a9175 1
		sprintf(buf, "SBC    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9180 1
a9180 1
		sprintf(buf, "SBC    0%04xh[X1], A", (op[2]<<8)|op[1]);
d9185 1
a9185 1
		sprintf(buf, "SBC    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9190 1
a9190 1
		sprintf(buf, "SBC    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9195 1
a9195 1
		sprintf(buf, "SLL    0%04xh[X1]", (op[2]<<8)|op[1]);
d9200 1
a9200 1
		sprintf(buf, "SRA    0%04xh[X1]", (op[2]<<8)|op[1]);
d9205 1
a9205 1
		sprintf(buf, "SRL    0%04xh[X1]", (op[2]<<8)|op[1]);
d9210 1
a9210 1
		sprintf(buf, "SUB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9215 1
a9215 1
		sprintf(buf, "SUB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d9220 1
a9220 1
		sprintf(buf, "SUB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9225 1
a9225 1
		sprintf(buf, "SUB    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9230 1
a9230 1
		sprintf(buf, "XCHG   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9235 1
a9235 1
		sprintf(buf, "XOR    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9240 1
a9240 1
		sprintf(buf, "XOR    0%04xh[X1], A", (op[2]<<8)|op[1]);
d9245 1
a9245 1
		sprintf(buf, "XOR    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9250 1
a9250 1
		sprintf(buf, "XOR    0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9260 1
a9260 1
		sprintf(buf, "ADC    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9265 1
a9265 1
		sprintf(buf, "ADC    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9270 1
a9270 1
		sprintf(buf, "ADC    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9275 1
a9275 1
		sprintf(buf, "ADD    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9280 1
a9280 1
		sprintf(buf, "ADD    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9285 1
a9285 1
		sprintf(buf, "ADD    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9290 1
a9290 1
		sprintf(buf, "ADD    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9295 1
a9295 1
		sprintf(buf, "AND    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9300 1
a9300 1
		sprintf(buf, "AND    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9305 1
a9305 1
		sprintf(buf, "AND    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9310 1
a9310 1
		sprintf(buf, "AND    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9315 1
a9315 1
		sprintf(buf, "CAL    [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9320 1
a9320 1
		sprintf(buf, "CLR    0%04xh[X2]", (op[2]<<8)|op[1]);
d9325 1
a9325 1
		sprintf(buf, "CMP    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9330 1
a9330 1
		sprintf(buf, "CMP    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9335 1
a9335 1
		sprintf(buf, "CMP    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9340 1
a9340 1
		sprintf(buf, "CMP    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9345 1
a9345 1
		sprintf(buf, "CMPC   A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9350 1
a9350 1
		sprintf(buf, "CMPCB  A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9355 1
a9355 1
		sprintf(buf, "DEC    0%04xh[X2]", (op[2]<<8)|op[1]);
d9360 1
a9360 1
		sprintf(buf, "INC    0%04xh[X2]", (op[2]<<8)|op[1]);
d9365 1
a9365 1
		sprintf(buf, "J      [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9369 1
a9369 1
		sprintf(buf, "LC     A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9374 1
a9374 1
		sprintf(buf, "LCB    A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9379 1
a9379 1
		sprintf(buf, "MOV    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9385 1
a9385 1
		sprintf(buf, "MOV    DP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9390 1
a9390 1
		sprintf(buf, "MOV    er0, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9395 1
a9395 1
		sprintf(buf, "MOV    er1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9400 1
a9400 1
		sprintf(buf, "MOV    er2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9405 1
a9405 1
		sprintf(buf, "MOV    er3, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9410 1
a9410 1
		sprintf(buf, "MOV    LRB, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9415 1
a9415 1
		sprintf(buf, "MOV    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9420 1
a9420 1
		sprintf(buf, "MOV    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9425 1
a9425 1
		sprintf(buf, "MOV    off(%s), 0%04xh[X2]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d9430 1
a9430 1
		sprintf(buf, "MOV    PSW, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9435 1
a9435 1
		sprintf(buf, "MOV    SSP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9440 1
a9440 1
		sprintf(buf, "MOV    USP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9445 1
a9445 1
		sprintf(buf, "MOV    X1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9450 1
a9450 1
		sprintf(buf, "MOV    X2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9455 1
a9455 1
		sprintf(buf, "OR     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9460 1
a9460 1
		sprintf(buf, "OR     0%04xh[X2], A", (op[2]<<8)|op[1]);
d9465 1
a9465 1
		sprintf(buf, "OR     0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9470 1
a9470 1
		sprintf(buf, "OR     0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9475 1
a9475 1
		sprintf(buf, "ROL    0%04xh[X2]", (op[2]<<8)|op[1]);
d9480 1
a9480 1
		sprintf(buf, "ROR    0%04xh[X2]", (op[2]<<8)|op[1]);
d9485 1
a9485 1
		sprintf(buf, "SBC    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9490 1
a9490 1
		sprintf(buf, "SBC    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9495 1
a9495 1
		sprintf(buf, "SBC    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9500 1
a9500 1
		sprintf(buf, "SBC    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9505 1
a9505 1
		sprintf(buf, "SLL    0%04xh[X2]", (op[2]<<8)|op[1]);
d9510 1
a9510 1
		sprintf(buf, "SRA    0%04xh[X2]", (op[2]<<8)|op[1]);
d9515 1
a9515 1
		sprintf(buf, "SRL    0%04xh[X2]", (op[2]<<8)|op[1]);
d9520 1
a9520 1
		sprintf(buf, "SUB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9525 1
a9525 1
		sprintf(buf, "SUB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9530 1
a9530 1
		sprintf(buf, "SUB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9535 1
a9535 1
		sprintf(buf, "SUB    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9540 1
a9540 1
		sprintf(buf, "XCHG   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9545 1
a9545 1
		sprintf(buf, "XOR    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9550 1
a9550 1
		sprintf(buf, "XOR    0%04xh[X2], A", (op[2]<<8)|op[1]);
d9555 1
a9555 1
		sprintf(buf, "XOR    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d9560 1
a9560 1
		sprintf(buf, "XOR    0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9570 1
a9570 1
		sprintf(buf, "ADC    A, [DP]");
d9575 1
a9575 1
		sprintf(buf, "ADC    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9580 1
a9580 1
		sprintf(buf, "ADC    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9585 1
a9585 1
		sprintf(buf, "ADD    A, [DP]");
d9590 1
a9590 1
		sprintf(buf, "ADD    [DP], A");
d9595 1
a9595 1
		sprintf(buf, "ADD    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9600 1
a9600 1
		sprintf(buf, "ADD    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9605 1
a9605 1
		sprintf(buf, "AND    [DP], A");
d9610 1
a9610 1
		sprintf(buf, "AND    A, [DP]");
d9615 1
a9615 1
		sprintf(buf, "AND    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9620 1
a9620 1
		sprintf(buf, "AND    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9625 1
a9625 1
		sprintf(buf, "CAL    [[DP]]");
d9630 1
a9630 1
		sprintf(buf, "CLR    [DP]");
d9635 1
a9635 1
		sprintf(buf, "CMP    A, [DP]");
d9640 1
a9640 1
		sprintf(buf, "CMP    [DP], A");
d9645 1
a9645 1
		sprintf(buf, "CMP    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9650 1
a9650 1
		sprintf(buf, "CMP    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9655 1
a9655 1
		sprintf(buf, "CMPC   A, [[DP]]");
d9660 1
a9660 1
		sprintf(buf, "CMPCB  A, [[DP]]");
d9665 1
a9665 1
		sprintf(buf, "DEC    [DP]");
d9670 1
a9670 1
		sprintf(buf, "INC    [DP]");
d9675 1
a9675 1
		sprintf(buf, "J      [[DP]]");
d9679 1
a9679 1
		sprintf(buf, "LC     A, [[DP]]");
d9684 1
a9684 1
		sprintf(buf, "LCB    A, [[DP]]");
d9689 1
a9689 1
		sprintf(buf, "MOV    A, [DP]");
d9695 1
a9695 1
		sprintf(buf, "MOV    DP, [DP]");
d9700 1
a9700 1
		sprintf(buf, "MOV    er0, [DP]");
d9705 1
a9705 1
		sprintf(buf, "MOV    er1, [DP]");
d9710 1
a9710 1
		sprintf(buf, "MOV    er2, [DP]");
d9715 1
a9715 1
		sprintf(buf, "MOV    er3, [DP]");
d9720 1
a9720 1
		sprintf(buf, "MOV    LRB, [DP]");
d9725 1
a9725 1
		sprintf(buf, "MOV    [DP], A");
d9730 1
a9730 1
		sprintf(buf, "MOV    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9735 1
a9735 1
		sprintf(buf, "MOV    off(%s), [DP]", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9740 1
a9740 1
		sprintf(buf, "MOV    PSW, [DP]");
d9745 1
a9745 1
		sprintf(buf, "MOV    SSP, [DP]");
d9750 1
a9750 1
		sprintf(buf, "MOV    USP, [DP]");
d9755 1
a9755 1
		sprintf(buf, "MOV    X1, [DP]");
d9760 1
a9760 1
		sprintf(buf, "MOV    X2, [DP]");
d9765 1
a9765 1
		sprintf(buf, "OR     A, [DP]");
d9770 1
a9770 1
		sprintf(buf, "OR     [DP], A");
d9775 1
a9775 1
		sprintf(buf, "OR     [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9780 1
a9780 1
		sprintf(buf, "OR     [DP], #0%04xh", (op[3]<<8)|op[2]);
d9785 1
a9785 1
		sprintf(buf, "ROL    [DP]");
d9790 1
a9790 1
		sprintf(buf, "ROR    [DP]");
d9795 1
a9795 1
		sprintf(buf, "SBC    A, [DP]");
d9800 1
a9800 1
		sprintf(buf, "SBC    [DP], A");
d9805 1
a9805 1
		sprintf(buf, "SBC    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9810 1
a9810 1
		sprintf(buf, "SBC    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9815 1
a9815 1
		sprintf(buf, "SLL    [DP]");
d9820 1
a9820 1
		sprintf(buf, "SRA    [DP]");
d9825 1
a9825 1
		sprintf(buf, "SRL    [DP]");
d9830 1
a9830 1
		sprintf(buf, "SUB    A, [DP]");
d9835 1
a9835 1
		sprintf(buf, "SUB    [DP], A");
d9840 1
a9840 1
		sprintf(buf, "SUB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9845 1
a9845 1
		sprintf(buf, "SUB    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9850 1
a9850 1
		sprintf(buf, "XCHG   A, [DP]");
d9855 1
a9855 1
		sprintf(buf, "XOR    A, [DP]");
d9860 1
a9860 1
		sprintf(buf, "XOR    [DP], A");
d9865 1
a9865 1
		sprintf(buf, "XOR    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d9870 1
a9870 1
		sprintf(buf, "XOR    [DP], #0%04xh", (op[3]<<8)|op[2]);
d9880 1
a9880 1
		sprintf(buf, "ADC    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9885 1
a9885 1
		sprintf(buf, "ADC    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9890 1
a9890 1
		sprintf(buf, "ADC    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9895 1
a9895 1
		sprintf(buf, "ADD    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9900 1
a9900 1
		sprintf(buf, "ADD    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9905 1
a9905 1
		sprintf(buf, "ADD    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9910 1
a9910 1
		sprintf(buf, "ADD    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9915 1
a9915 1
		sprintf(buf, "AND    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9920 1
a9920 1
		sprintf(buf, "AND    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9925 1
a9925 1
		sprintf(buf, "AND    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9930 1
a9930 1
		sprintf(buf, "AND    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9935 1
a9935 1
		sprintf(buf, "CAL    [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9940 1
a9940 1
		sprintf(buf, "CLR    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9945 1
a9945 1
		sprintf(buf, "CMP    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9950 1
a9950 1
		sprintf(buf, "CMP    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9955 1
a9955 1
		sprintf(buf, "CMP    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9960 1
a9960 1
		sprintf(buf, "CMP    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d9965 1
a9965 1
		sprintf(buf, "CMPC   A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9970 1
a9970 1
		sprintf(buf, "CMPCB  A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9975 1
a9975 1
		sprintf(buf, "DEC    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9980 1
a9980 1
		sprintf(buf, "INC    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9985 1
a9985 1
		sprintf(buf, "J      [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9989 1
a9989 1
		sprintf(buf, "LC     A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9994 1
a9994 1
		sprintf(buf, "LCB    A, [(%s-0%04xh)[USP]]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d9999 1
a9999 1
		sprintf(buf, "MOV    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10005 1
a10005 1
		sprintf(buf, "MOV    DP, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10010 1
a10010 1
		sprintf(buf, "MOV    er0, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10015 1
a10015 1
		sprintf(buf, "MOV    er1, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10020 1
a10020 1
		sprintf(buf, "MOV    er2, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10025 1
a10025 1
		sprintf(buf, "MOV    er3, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10030 1
a10030 1
		sprintf(buf, "MOV    LRB, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10035 1
a10035 1
		sprintf(buf, "MOV    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10040 1
a10040 1
		sprintf(buf, "MOV    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10045 1
a10045 1
		sprintf(buf, "MOV    off(%s), (%s-0%04xh)[USP]", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10050 1
a10050 1
		sprintf(buf, "MOV    PSW, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10055 1
a10055 1
		sprintf(buf, "MOV    SSP, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10060 1
a10060 1
		sprintf(buf, "MOV    USP, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10065 1
a10065 1
		sprintf(buf, "MOV    X1, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10070 1
a10070 1
		sprintf(buf, "MOV    X2, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10075 1
a10075 1
		sprintf(buf, "OR     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10080 1
a10080 1
		sprintf(buf, "OR     (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10085 1
a10085 1
		sprintf(buf, "OR     (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10090 1
a10090 1
		sprintf(buf, "OR     (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10095 1
a10095 1
		sprintf(buf, "ROL    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10100 1
a10100 1
		sprintf(buf, "ROR    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10105 1
a10105 1
		sprintf(buf, "SBC    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10110 1
a10110 1
		sprintf(buf, "SBC    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10115 1
a10115 1
		sprintf(buf, "SBC    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10120 1
a10120 1
		sprintf(buf, "SBC    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10125 1
a10125 1
		sprintf(buf, "SLL    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10130 1
a10130 1
		sprintf(buf, "SRA    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10135 1
a10135 1
		sprintf(buf, "SRL    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10140 1
a10140 1
		sprintf(buf, "SUB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10145 1
a10145 1
		sprintf(buf, "SUB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10150 1
a10150 1
		sprintf(buf, "SUB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10155 1
a10155 1
		sprintf(buf, "SUB    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10160 1
a10160 1
		sprintf(buf, "XCHG   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10165 1
a10165 1
		sprintf(buf, "XOR    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10170 1
a10170 1
		sprintf(buf, "XOR    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d10175 1
a10175 1
		sprintf(buf, "XOR    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10180 1
a10180 1
		sprintf(buf, "XOR    (%s-0%04xh)[USP], #0%04xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, (op[4]<<8)|op[3]);
d10190 1
a10190 1
		sprintf(buf, "ADC    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10195 1
a10195 1
		sprintf(buf, "ADC    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10200 1
a10200 1
		sprintf(buf, "ADD    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10205 1
a10205 1
		sprintf(buf, "ADD    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10210 1
a10210 1
		sprintf(buf, "ADD    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10215 1
a10215 1
		sprintf(buf, "AND    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10220 1
a10220 1
		sprintf(buf, "AND    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10225 1
a10225 1
		sprintf(buf, "AND    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10230 1
a10230 1
		sprintf(buf, "CAL    [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10235 1
a10235 1
		sprintf(buf, "CLR    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10240 1
a10240 1
		sprintf(buf, "CMP    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10245 1
a10245 1
		sprintf(buf, "CMP    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10250 1
a10250 1
		sprintf(buf, "CMP    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10255 1
a10255 1
		sprintf(buf, "CMPC   A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10260 1
a10260 1
		sprintf(buf, "CMPC   A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10265 1
a10265 1
		sprintf(buf, "CMPCB  A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10270 1
a10270 1
		sprintf(buf, "CMPCB  A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10275 1
a10275 1
		sprintf(buf, "DEC    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10280 1
a10280 1
		sprintf(buf, "INC    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10285 1
a10285 1
		sprintf(buf, "J      [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10289 1
a10289 1
		sprintf(buf, "LC     A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10294 1
a10294 1
		sprintf(buf, "LC     A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10299 1
a10299 1
		sprintf(buf, "LCB    A, [off(%s)]", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10304 1
a10304 1
		sprintf(buf, "LCB    A, 0%04xh[off(%s)]", (op[4]<<8)|op[3], get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10309 1
a10309 1
		sprintf(buf, "MOV    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10315 1
a10315 1
		sprintf(buf, "MOV    DP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10320 1
a10320 1
		sprintf(buf, "MOV    er0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10325 1
a10325 1
		sprintf(buf, "MOV    er1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10330 1
a10330 1
		sprintf(buf, "MOV    er2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10335 1
a10335 1
		sprintf(buf, "MOV    er3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10340 1
a10340 1
		sprintf(buf, "MOV    LRB, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10345 1
a10345 1
		sprintf(buf, "MOV    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10350 1
a10350 1
		sprintf(buf, "MOV    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10355 1
a10355 1
		sprintf(buf, "MOV    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10360 1
a10360 1
		sprintf(buf, "MOV    PSW, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10365 1
a10365 1
		sprintf(buf, "MOV    SSP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10370 1
a10370 1
		sprintf(buf, "MOV    USP, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10375 1
a10375 1
		sprintf(buf, "MOV    X1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10380 1
a10380 1
		sprintf(buf, "MOV    X2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10385 1
a10385 1
		sprintf(buf, "OR     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10390 1
a10390 1
		sprintf(buf, "OR     off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10395 1
a10395 1
		sprintf(buf, "OR     off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10400 1
a10400 1
		sprintf(buf, "OR     off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10405 1
a10405 1
		sprintf(buf, "ROL    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10410 1
a10410 1
		sprintf(buf, "ROR    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10415 1
a10415 1
		sprintf(buf, "SBC    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10420 1
a10420 1
		sprintf(buf, "SBC    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10425 1
a10425 1
		sprintf(buf, "SBC    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10430 1
a10430 1
		sprintf(buf, "SLL    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10435 1
a10435 1
		sprintf(buf, "SRA    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10440 1
a10440 1
		sprintf(buf, "SRL    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10445 1
a10445 1
		sprintf(buf, "SUB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10450 1
a10450 1
		sprintf(buf, "SUB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10455 1
a10455 1
		sprintf(buf, "SUB    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10460 1
a10460 1
		sprintf(buf, "XCHG   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10465 1
a10465 1
		sprintf(buf, "XOR    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10470 1
a10470 1
		sprintf(buf, "XOR    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10475 1
a10475 1
		sprintf(buf, "XOR    off(%s), #0%04xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), (op[4]<<8)|op[3]);
d10485 1
a10485 1
		sprintf(buf, "ADC    A, %s", get_ram_label(op[1], 2));
d10490 1
a10490 1
		sprintf(buf, "ADC    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10495 1
a10495 1
		sprintf(buf, "ADC    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10500 1
a10500 1
		sprintf(buf, "ADD    A, %s", get_ram_label(op[1], 2));
d10505 1
a10505 1
		sprintf(buf, "ADD    %s, A", get_ram_label(op[1], 2));
d10510 1
a10510 1
		sprintf(buf, "ADD    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10515 1
a10515 1
		sprintf(buf, "ADD    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10520 1
a10520 1
		sprintf(buf, "AND    %s, A", get_ram_label(op[1], 2));
d10525 1
a10525 1
		sprintf(buf, "AND    A, %s", get_ram_label(op[1], 2));
d10530 1
a10530 1
		sprintf(buf, "AND    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10535 1
a10535 1
		sprintf(buf, "AND    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10540 1
a10540 1
		sprintf(buf, "CAL    [%s]", get_ram_label(op[1], 2));
d10545 1
a10545 1
		sprintf(buf, "CLR    %s", get_ram_label(op[1], 2));
d10550 1
a10550 1
		sprintf(buf, "CMP    A, %s", get_ram_label(op[1], 2));
d10555 1
a10555 1
		sprintf(buf, "CMP    %s, A", get_ram_label(op[1], 2));
d10560 1
a10560 1
		sprintf(buf, "CMP    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10565 1
a10565 1
		sprintf(buf, "CMP    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10570 1
a10570 1
		sprintf(buf, "CMPC   A, [%s]", get_ram_label(op[1], 2));
d10575 1
a10575 1
		sprintf(buf, "CMPC   A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10580 1
a10580 1
		sprintf(buf, "CMPCB  A, [%s]", get_ram_label(op[1], 2));
d10585 1
a10585 1
		sprintf(buf, "CMPCB  A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10590 1
a10590 1
		sprintf(buf, "DEC    %s", get_ram_label(op[1], 2));
d10595 1
a10595 1
		sprintf(buf, "INC    %s", get_ram_label(op[1], 2));
d10600 1
a10600 1
		sprintf(buf, "J      [%s]", get_ram_label(op[1], 2));
d10604 1
a10604 1
		sprintf(buf, "LC     A, [%s]", get_ram_label(op[1], 2));
d10609 1
a10609 1
		sprintf(buf, "LC     A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10614 1
a10614 1
		sprintf(buf, "LCB    A, [%s]", get_ram_label(op[1], 2));
d10619 1
a10619 1
		sprintf(buf, "LCB    A, 0%04xh[%s]", (op[4]<<8)|op[3], get_ram_label(op[1], 2));
d10624 1
a10624 1
		sprintf(buf, "MOV    A, %s", get_ram_label(op[1], 2));
d10630 1
a10630 1
		sprintf(buf, "MOV    DP, %s", get_ram_label(op[1], 2));
d10635 1
a10635 1
		sprintf(buf, "MOV    er0, %s", get_ram_label(op[1], 2));
d10640 1
a10640 1
		sprintf(buf, "MOV    er1, %s", get_ram_label(op[1], 2));
d10645 1
a10645 1
		sprintf(buf, "MOV    er2, %s", get_ram_label(op[1], 2));
d10650 1
a10650 1
		sprintf(buf, "MOV    er3, %s", get_ram_label(op[1], 2));
d10655 1
a10655 1
		sprintf(buf, "MOV    LRB, %s", get_ram_label(op[1], 2));
d10660 1
a10660 1
		sprintf(buf, "MOV    %s, A", get_ram_label(op[1], 2));
d10665 1
a10665 1
		sprintf(buf, "MOV    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10670 1
a10670 1
		sprintf(buf, "MOV    off(%s), %s", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(op[1], 2));
d10675 1
a10675 1
		sprintf(buf, "MOV    PSW, %s", get_ram_label(op[1], 2));
d10680 1
a10680 1
		sprintf(buf, "MOV    SSP, %s", get_ram_label(op[1], 2));
d10685 1
a10685 1
		sprintf(buf, "MOV    USP, %s", get_ram_label(op[1], 2));
d10690 1
a10690 1
		sprintf(buf, "MOV    X1, %s", get_ram_label(op[1], 2));
d10695 1
a10695 1
		sprintf(buf, "MOV    X2, %s", get_ram_label(op[1], 2));
d10700 1
a10700 1
		sprintf(buf, "OR     A, %s", get_ram_label(op[1], 2));
d10705 1
a10705 1
		sprintf(buf, "OR     %s, A", get_ram_label(op[1], 2));
d10710 1
a10710 1
		sprintf(buf, "OR     %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10715 1
a10715 1
		sprintf(buf, "OR     %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10720 1
a10720 1
		sprintf(buf, "ROL    %s", get_ram_label(op[1], 2));
d10725 1
a10725 1
		sprintf(buf, "ROR    %s", get_ram_label(op[1], 2));
d10730 1
a10730 1
		sprintf(buf, "SBC    A, %s", get_ram_label(op[1], 2));
d10735 1
a10735 1
		sprintf(buf, "SBC    %s, A", get_ram_label(op[1], 2));
d10740 1
a10740 1
		sprintf(buf, "SBC    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10745 1
a10745 1
		sprintf(buf, "SBC    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10750 1
a10750 1
		sprintf(buf, "SLL    %s", get_ram_label(op[1], 2));
d10755 1
a10755 1
		sprintf(buf, "SRA    %s", get_ram_label(op[1], 2));
d10760 1
a10760 1
		sprintf(buf, "SRL    %s", get_ram_label(op[1], 2));
d10765 1
a10765 1
		sprintf(buf, "SUB    A, %s", get_ram_label(op[1], 2));
d10770 1
a10770 1
		sprintf(buf, "SUB    %s, A", get_ram_label(op[1], 2));
d10775 1
a10775 1
		sprintf(buf, "SUB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10780 1
a10780 1
		sprintf(buf, "SUB    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10785 1
a10785 1
		sprintf(buf, "XCHG   A, %s", get_ram_label(op[1], 2));
d10790 1
a10790 1
		sprintf(buf, "XOR    A, %s", get_ram_label(op[1], 2));
d10795 1
a10795 1
		sprintf(buf, "XOR    %s, A", get_ram_label(op[1], 2));
d10800 1
a10800 1
		sprintf(buf, "XOR    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10805 1
a10805 1
		sprintf(buf, "XOR    %s, #0%04xh", get_ram_label(op[1], 2), (op[4]<<8)|op[3]);
d10815 1
a10815 1
		sprintf(buf, "SBC    A, #0%04xh", (op[2]<<8)|op[1]);
d10820 1
a10820 1
		sprintf(buf, "SBCB   A, #0%02xh", op[1]);
d10830 1
a10830 1
		sprintf(buf, "SBC    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10835 1
a10835 1
		sprintf(buf, "SBCB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d10845 1
a10845 1
		sprintf(buf, "DECB   r0");
d10855 1
a10855 1
		sprintf(buf, "DECB   r1");
d10865 1
a10865 1
		sprintf(buf, "DECB   r2");
d10875 1
a10875 1
		sprintf(buf, "DECB   r3");
d10885 1
a10885 1
		sprintf(buf, "DECB   r4");
d10895 1
a10895 1
		sprintf(buf, "DECB   r5");
d10905 1
a10905 1
		sprintf(buf, "DECB   r6");
d10915 1
a10915 1
		sprintf(buf, "DECB   r7");
d10925 1
a10925 1
		sprintf(buf, "ADCB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10930 1
a10930 1
		sprintf(buf, "ADCB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d10935 1
a10935 1
		sprintf(buf, "ADCB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d10940 1
a10940 1
		sprintf(buf, "ADCB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10945 1
a10945 1
		sprintf(buf, "ADDB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10950 1
a10950 1
		sprintf(buf, "ADDB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d10955 1
a10955 1
		sprintf(buf, "ADDB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d10960 1
a10960 1
		sprintf(buf, "ADDB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10965 1
a10965 1
		sprintf(buf, "ANDB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10970 1
a10970 1
		sprintf(buf, "ANDB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d10975 1
a10975 1
		sprintf(buf, "ANDB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d10980 1
a10980 1
		sprintf(buf, "ANDB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10985 1
a10985 1
		sprintf(buf, "CLRB   0%04xh[X1]", (op[2]<<8)|op[1]);
d10990 1
a10990 1
		sprintf(buf, "CMPB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10995 1
a10995 1
		sprintf(buf, "CMPB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d11000 1
a11000 1
		sprintf(buf, "CMPB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11005 1
a11005 1
		sprintf(buf, "CMPB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11010 1
a11010 1
		sprintf(buf, "DECB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11015 1
a11015 1
		sprintf(buf, "INCB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11020 1
a11020 1
		sprintf(buf, "MB     C, 0%04xh[X1].0", (op[2]<<8)|op[1]);
d11025 1
a11025 1
		sprintf(buf, "MB     C, 0%04xh[X1].1", (op[2]<<8)|op[1]);
d11030 1
a11030 1
		sprintf(buf, "MB     C, 0%04xh[X1].2", (op[2]<<8)|op[1]);
d11035 1
a11035 1
		sprintf(buf, "MB     C, 0%04xh[X1].3", (op[2]<<8)|op[1]);
d11040 1
a11040 1
		sprintf(buf, "MB     C, 0%04xh[X1].4", (op[2]<<8)|op[1]);
d11045 1
a11045 1
		sprintf(buf, "MB     C, 0%04xh[X1].5", (op[2]<<8)|op[1]);
d11050 1
a11050 1
		sprintf(buf, "MB     C, 0%04xh[X1].6", (op[2]<<8)|op[1]);
d11055 1
a11055 1
		sprintf(buf, "MB     C, 0%04xh[X1].7", (op[2]<<8)|op[1]);
d11060 1
a11060 1
		sprintf(buf, "MB     0%04xh[X1].0, C", (op[2]<<8)|op[1]);
d11065 1
a11065 1
		sprintf(buf, "MB     0%04xh[X1].1, C", (op[2]<<8)|op[1]);
d11070 1
a11070 1
		sprintf(buf, "MB     0%04xh[X1].2, C", (op[2]<<8)|op[1]);
d11075 1
a11075 1
		sprintf(buf, "MB     0%04xh[X1].3, C", (op[2]<<8)|op[1]);
d11080 1
a11080 1
		sprintf(buf, "MB     0%04xh[X1].4, C", (op[2]<<8)|op[1]);
d11085 1
a11085 1
		sprintf(buf, "MB     0%04xh[X1].5, C", (op[2]<<8)|op[1]);
d11090 1
a11090 1
		sprintf(buf, "MB     0%04xh[X1].6, C", (op[2]<<8)|op[1]);
d11095 1
a11095 1
		sprintf(buf, "MB     0%04xh[X1].7, C", (op[2]<<8)|op[1]);
d11100 1
a11100 1
		sprintf(buf, "MBR    C, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11105 1
a11105 1
		sprintf(buf, "MBR    0%04xh[X1], C", (op[2]<<8)|op[1]);
d11110 1
a11110 1
		sprintf(buf, "MOVB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11116 1
a11116 1
		sprintf(buf, "MOVB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d11121 1
a11121 1
		sprintf(buf, "MOVB   off(%s), 0%04xh[X1]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d11126 1
a11126 1
		sprintf(buf, "MOVB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11131 1
a11131 1
		sprintf(buf, "MOVB   PSWH, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11136 1
a11136 1
		sprintf(buf, "MOVB   PSWL, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11141 1
a11141 1
		sprintf(buf, "MOVB   r0, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11146 1
a11146 1
		sprintf(buf, "MOVB   r1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11151 1
a11151 1
		sprintf(buf, "MOVB   r2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11156 1
a11156 1
		sprintf(buf, "MOVB   r3, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11161 1
a11161 1
		sprintf(buf, "MOVB   r4, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11166 1
a11166 1
		sprintf(buf, "MOVB   r5, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11171 1
a11171 1
		sprintf(buf, "MOVB   r6, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11176 1
a11176 1
		sprintf(buf, "MOVB   r7, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11181 1
a11181 1
		sprintf(buf, "ORB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11186 1
a11186 1
		sprintf(buf, "ORB    0%04xh[X1], A", (op[2]<<8)|op[1]);
d11191 1
a11191 1
		sprintf(buf, "ORB    0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11196 1
a11196 1
		sprintf(buf, "ORB    0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11201 1
a11201 1
		sprintf(buf, "RB     0%04xh[X1].0", (op[2]<<8)|op[1]);
d11206 1
a11206 1
		sprintf(buf, "RB     0%04xh[X1].1", (op[2]<<8)|op[1]);
d11211 1
a11211 1
		sprintf(buf, "RB     0%04xh[X1].2", (op[2]<<8)|op[1]);
d11216 1
a11216 1
		sprintf(buf, "RB     0%04xh[X1].3", (op[2]<<8)|op[1]);
d11221 1
a11221 1
		sprintf(buf, "RB     0%04xh[X1].4", (op[2]<<8)|op[1]);
d11226 1
a11226 1
		sprintf(buf, "RB     0%04xh[X1].5", (op[2]<<8)|op[1]);
d11231 1
a11231 1
		sprintf(buf, "RB     0%04xh[X1].6", (op[2]<<8)|op[1]);
d11236 1
a11236 1
		sprintf(buf, "RB     0%04xh[X1].7", (op[2]<<8)|op[1]);
d11241 1
a11241 1
		sprintf(buf, "RBR    0%04xh[X1]", (op[2]<<8)|op[1]);
d11246 1
a11246 1
		sprintf(buf, "ROLB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11251 1
a11251 1
		sprintf(buf, "RORB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11256 1
a11256 1
		sprintf(buf, "SB     0%04xh[X1].0", (op[2]<<8)|op[1]);
d11261 1
a11261 1
		sprintf(buf, "SB     0%04xh[X1].1", (op[2]<<8)|op[1]);
d11266 1
a11266 1
		sprintf(buf, "SB     0%04xh[X1].2", (op[2]<<8)|op[1]);
d11271 1
a11271 1
		sprintf(buf, "SB     0%04xh[X1].3", (op[2]<<8)|op[1]);
d11276 1
a11276 1
		sprintf(buf, "SB     0%04xh[X1].4", (op[2]<<8)|op[1]);
d11281 1
a11281 1
		sprintf(buf, "SB     0%04xh[X1].5", (op[2]<<8)|op[1]);
d11286 1
a11286 1
		sprintf(buf, "SB     0%04xh[X1].6", (op[2]<<8)|op[1]);
d11291 1
a11291 1
		sprintf(buf, "SB     0%04xh[X1].7", (op[2]<<8)|op[1]);
d11296 1
a11296 1
		sprintf(buf, "SBCB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11301 1
a11301 1
		sprintf(buf, "SBCB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d11306 1
a11306 1
		sprintf(buf, "SBCB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11311 1
a11311 1
		sprintf(buf, "SBCB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11316 1
a11316 1
		sprintf(buf, "SBR    0%04xh[X1]", (op[2]<<8)|op[1]);
d11321 1
a11321 1
		sprintf(buf, "SLLB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11326 1
a11326 1
		sprintf(buf, "SRAB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11331 1
a11331 1
		sprintf(buf, "SRLB   0%04xh[X1]", (op[2]<<8)|op[1]);
d11336 1
a11336 1
		sprintf(buf, "SUBB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11341 1
a11341 1
		sprintf(buf, "SUBB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d11346 1
a11346 1
		sprintf(buf, "SUBB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11351 1
a11351 1
		sprintf(buf, "SUBB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11356 1
a11356 1
		sprintf(buf, "TRB    0%04xh[X1]", (op[2]<<8)|op[1]);
d11361 1
a11361 1
		sprintf(buf, "XCHGB  A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11366 1
a11366 1
		sprintf(buf, "XORB   A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11371 1
a11371 1
		sprintf(buf, "XORB   0%04xh[X1], A", (op[2]<<8)|op[1]);
d11376 1
a11376 1
		sprintf(buf, "XORB   0%04xh[X1], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11381 1
a11381 1
		sprintf(buf, "XORB   0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11391 1
a11391 1
		sprintf(buf, "ADCB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11396 1
a11396 1
		sprintf(buf, "ADCB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11401 1
a11401 1
		sprintf(buf, "ADCB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11406 1
a11406 1
		sprintf(buf, "ADCB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11411 1
a11411 1
		sprintf(buf, "ADDB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11416 1
a11416 1
		sprintf(buf, "ADDB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11421 1
a11421 1
		sprintf(buf, "ADDB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11426 1
a11426 1
		sprintf(buf, "ADDB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11431 1
a11431 1
		sprintf(buf, "ANDB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11436 1
a11436 1
		sprintf(buf, "ANDB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11441 1
a11441 1
		sprintf(buf, "ANDB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11446 1
a11446 1
		sprintf(buf, "ANDB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11451 1
a11451 1
		sprintf(buf, "CLRB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11456 1
a11456 1
		sprintf(buf, "CMPB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11461 1
a11461 1
		sprintf(buf, "CMPB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11466 1
a11466 1
		sprintf(buf, "CMPB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11471 1
a11471 1
		sprintf(buf, "CMPB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11476 1
a11476 1
		sprintf(buf, "DECB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11481 1
a11481 1
		sprintf(buf, "INCB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11486 1
a11486 1
		sprintf(buf, "MB     C, 0%04xh[X2].0", (op[2]<<8)|op[1]);
d11491 1
a11491 1
		sprintf(buf, "MB     C, 0%04xh[X2].1", (op[2]<<8)|op[1]);
d11496 1
a11496 1
		sprintf(buf, "MB     C, 0%04xh[X2].2", (op[2]<<8)|op[1]);
d11501 1
a11501 1
		sprintf(buf, "MB     C, 0%04xh[X2].3", (op[2]<<8)|op[1]);
d11506 1
a11506 1
		sprintf(buf, "MB     C, 0%04xh[X2].4", (op[2]<<8)|op[1]);
d11511 1
a11511 1
		sprintf(buf, "MB     C, 0%04xh[X2].5", (op[2]<<8)|op[1]);
d11516 1
a11516 1
		sprintf(buf, "MB     C, 0%04xh[X2].6", (op[2]<<8)|op[1]);
d11521 1
a11521 1
		sprintf(buf, "MB     C, 0%04xh[X2].7", (op[2]<<8)|op[1]);
d11526 1
a11526 1
		sprintf(buf, "MB     0%04xh[X2].0, C", (op[2]<<8)|op[1]);
d11531 1
a11531 1
		sprintf(buf, "MB     0%04xh[X2].1, C", (op[2]<<8)|op[1]);
d11536 1
a11536 1
		sprintf(buf, "MB     0%04xh[X2].2, C", (op[2]<<8)|op[1]);
d11541 1
a11541 1
		sprintf(buf, "MB     0%04xh[X2].3, C", (op[2]<<8)|op[1]);
d11546 1
a11546 1
		sprintf(buf, "MB     0%04xh[X2].4, C", (op[2]<<8)|op[1]);
d11551 1
a11551 1
		sprintf(buf, "MB     0%04xh[X2].5, C", (op[2]<<8)|op[1]);
d11556 1
a11556 1
		sprintf(buf, "MB     0%04xh[X2].6, C", (op[2]<<8)|op[1]);
d11561 1
a11561 1
		sprintf(buf, "MB     0%04xh[X2].7, C", (op[2]<<8)|op[1]);
d11566 1
a11566 1
		sprintf(buf, "MBR    C, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11571 1
a11571 1
		sprintf(buf, "MBR    0%04xh[X2], C", (op[2]<<8)|op[1]);
d11576 1
a11576 1
		sprintf(buf, "MOVB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11582 1
a11582 1
		sprintf(buf, "MOVB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11587 1
a11587 1
		sprintf(buf, "MOVB   off(%s), 0%04xh[X2]", get_ram_label(((D->lrb>>5)<<8)|op[4], 4), (op[2]<<8)|op[1]);
d11592 1
a11592 1
		sprintf(buf, "MOVB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11597 1
a11597 1
		sprintf(buf, "MOVB   PSWH, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11602 1
a11602 1
		sprintf(buf, "MOVB   PSWL, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11607 1
a11607 1
		sprintf(buf, "MOVB   r0, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11612 1
a11612 1
		sprintf(buf, "MOVB   r1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11617 1
a11617 1
		sprintf(buf, "MOVB   r2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11622 1
a11622 1
		sprintf(buf, "MOVB   r3, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11627 1
a11627 1
		sprintf(buf, "MOVB   r4, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11632 1
a11632 1
		sprintf(buf, "MOVB   r5, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11637 1
a11637 1
		sprintf(buf, "MOVB   r6, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11642 1
a11642 1
		sprintf(buf, "MOVB   r7, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11647 1
a11647 1
		sprintf(buf, "ORB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11652 1
a11652 1
		sprintf(buf, "ORB    0%04xh[X2], A", (op[2]<<8)|op[1]);
d11657 1
a11657 1
		sprintf(buf, "ORB    0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11662 1
a11662 1
		sprintf(buf, "ORB    0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11667 1
a11667 1
		sprintf(buf, "RB     0%04xh[X2].0", (op[2]<<8)|op[1]);
d11672 1
a11672 1
		sprintf(buf, "RB     0%04xh[X2].1", (op[2]<<8)|op[1]);
d11677 1
a11677 1
		sprintf(buf, "RB     0%04xh[X2].2", (op[2]<<8)|op[1]);
d11682 1
a11682 1
		sprintf(buf, "RB     0%04xh[X2].3", (op[2]<<8)|op[1]);
d11687 1
a11687 1
		sprintf(buf, "RB     0%04xh[X2].4", (op[2]<<8)|op[1]);
d11692 1
a11692 1
		sprintf(buf, "RB     0%04xh[X2].5", (op[2]<<8)|op[1]);
d11697 1
a11697 1
		sprintf(buf, "RB     0%04xh[X2].6", (op[2]<<8)|op[1]);
d11702 1
a11702 1
		sprintf(buf, "RB     0%04xh[X2].7", (op[2]<<8)|op[1]);
d11707 1
a11707 1
		sprintf(buf, "RBR    0%04xh[X2]", (op[2]<<8)|op[1]);
d11712 1
a11712 1
		sprintf(buf, "ROLB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11717 1
a11717 1
		sprintf(buf, "RORB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11722 1
a11722 1
		sprintf(buf, "SB     0%04xh[X2].0", (op[2]<<8)|op[1]);
d11727 1
a11727 1
		sprintf(buf, "SB     0%04xh[X2].1", (op[2]<<8)|op[1]);
d11732 1
a11732 1
		sprintf(buf, "SB     0%04xh[X2].2", (op[2]<<8)|op[1]);
d11737 1
a11737 1
		sprintf(buf, "SB     0%04xh[X2].3", (op[2]<<8)|op[1]);
d11742 1
a11742 1
		sprintf(buf, "SB     0%04xh[X2].4", (op[2]<<8)|op[1]);
d11747 1
a11747 1
		sprintf(buf, "SB     0%04xh[X2].5", (op[2]<<8)|op[1]);
d11752 1
a11752 1
		sprintf(buf, "SB     0%04xh[X2].6", (op[2]<<8)|op[1]);
d11757 1
a11757 1
		sprintf(buf, "SB     0%04xh[X2].7", (op[2]<<8)|op[1]);
d11762 1
a11762 1
		sprintf(buf, "SBCB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11767 1
a11767 1
		sprintf(buf, "SBCB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11772 1
a11772 1
		sprintf(buf, "SBCB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11777 1
a11777 1
		sprintf(buf, "SBCB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11782 1
a11782 1
		sprintf(buf, "SBR    0%04xh[X2]", (op[2]<<8)|op[1]);
d11787 1
a11787 1
		sprintf(buf, "SLLB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11792 1
a11792 1
		sprintf(buf, "SRAB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11797 1
a11797 1
		sprintf(buf, "SRLB   0%04xh[X2]", (op[2]<<8)|op[1]);
d11802 1
a11802 1
		sprintf(buf, "SUBB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11807 1
a11807 1
		sprintf(buf, "SUBB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11812 1
a11812 1
		sprintf(buf, "SUBB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11817 1
a11817 1
		sprintf(buf, "SUBB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11822 1
a11822 1
		sprintf(buf, "TRB    0%04xh[X2]", (op[2]<<8)|op[1]);
d11827 1
a11827 1
		sprintf(buf, "XCHGB  A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11832 1
a11832 1
		sprintf(buf, "XORB   A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11837 1
a11837 1
		sprintf(buf, "XORB   0%04xh[X2], A", (op[2]<<8)|op[1]);
d11842 1
a11842 1
		sprintf(buf, "XORB   0%04xh[X2], off(%s)", (op[2]<<8)|op[1], get_ram_label(((D->lrb>>5)<<8)|op[4], 4));
d11847 1
a11847 1
		sprintf(buf, "XORB   0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11857 1
a11857 1
		sprintf(buf, "ADCB   A, [DP]");
d11862 1
a11862 1
		sprintf(buf, "ADCB   [DP], A");
d11867 1
a11867 1
		sprintf(buf, "ADCB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d11872 1
a11872 1
		sprintf(buf, "ADCB   [DP], #0%02xh", op[2]);
d11877 1
a11877 1
		sprintf(buf, "ADDB   A, [DP]");
d11882 1
a11882 1
		sprintf(buf, "ADDB   [DP], A");
d11887 1
a11887 1
		sprintf(buf, "ADDB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d11892 1
a11892 1
		sprintf(buf, "ADDB   [DP], #0%02xh", op[2]);
d11897 1
a11897 1
		sprintf(buf, "ANDB   A, [DP]");
d11902 1
a11902 1
		sprintf(buf, "ANDB   [DP], A");
d11907 1
a11907 1
		sprintf(buf, "ANDB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d11912 1
a11912 1
		sprintf(buf, "ANDB   [DP], #0%02xh", op[2]);
d11917 1
a11917 1
		sprintf(buf, "CLRB   [DP]");
d11922 1
a11922 1
		sprintf(buf, "CMPB   A, [DP]");
d11927 1
a11927 1
		sprintf(buf, "CMPB   [DP], A");
d11932 1
a11932 1
		sprintf(buf, "CMPB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d11937 1
a11937 1
		sprintf(buf, "CMPB   [DP], #0%02xh", op[2]);
d11942 1
a11942 1
		sprintf(buf, "DECB   [DP]");
d11947 1
a11947 1
		sprintf(buf, "INCB   [DP]");
d11952 1
a11952 1
		sprintf(buf, "MB     C, [DP].0");
d11957 1
a11957 1
		sprintf(buf, "MB     C, [DP].1");
d11962 1
a11962 1
		sprintf(buf, "MB     C, [DP].2");
d11967 1
a11967 1
		sprintf(buf, "MB     C, [DP].3");
d11972 1
a11972 1
		sprintf(buf, "MB     C, [DP].4");
d11977 1
a11977 1
		sprintf(buf, "MB     C, [DP].5");
d11982 1
a11982 1
		sprintf(buf, "MB     C, [DP].6");
d11987 1
a11987 1
		sprintf(buf, "MB     C, [DP].7");
d11992 1
a11992 1
		sprintf(buf, "MB     [DP].0, C");
d11997 1
a11997 1
		sprintf(buf, "MB     [DP].1, C");
d12002 1
a12002 1
		sprintf(buf, "MB     [DP].2, C");
d12007 1
a12007 1
		sprintf(buf, "MB     [DP].3, C");
d12012 1
a12012 1
		sprintf(buf, "MB     [DP].4, C");
d12017 1
a12017 1
		sprintf(buf, "MB     [DP].5, C");
d12022 1
a12022 1
		sprintf(buf, "MB     [DP].6, C");
d12027 1
a12027 1
		sprintf(buf, "MB     [DP].7, C");
d12032 1
a12032 1
		sprintf(buf, "MBR    C, [DP]");
d12037 1
a12037 1
		sprintf(buf, "MBR    [DP], C");
d12042 1
a12042 1
		sprintf(buf, "MOVB   A, [DP]");
d12048 1
a12048 1
		sprintf(buf, "MOVB   [DP], A");
d12053 1
a12053 1
		sprintf(buf, "MOVB   off(%s), [DP]", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d12058 1
a12058 1
		sprintf(buf, "MOVB   [DP], #0%02xh", op[2]);
d12063 1
a12063 1
		sprintf(buf, "MOVB   PSWH, [DP]");
d12068 1
a12068 1
		sprintf(buf, "MOVB   PSWL, [DP]");
d12073 1
a12073 1
		sprintf(buf, "MOVB   r0, [DP]");
d12078 1
a12078 1
		sprintf(buf, "MOVB   r1, [DP]");
d12083 1
a12083 1
		sprintf(buf, "MOVB   r2, [DP]");
d12088 1
a12088 1
		sprintf(buf, "MOVB   r3, [DP]");
d12093 1
a12093 1
		sprintf(buf, "MOVB   r4, [DP]");
d12098 1
a12098 1
		sprintf(buf, "MOVB   r5, [DP]");
d12103 1
a12103 1
		sprintf(buf, "MOVB   r6, [DP]");
d12108 1
a12108 1
		sprintf(buf, "MOVB   r7, [DP]");
d12113 1
a12113 1
		sprintf(buf, "ORB    A, [DP]");
d12118 1
a12118 1
		sprintf(buf, "ORB    [DP], A");
d12123 1
a12123 1
		sprintf(buf, "ORB    [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d12128 1
a12128 1
		sprintf(buf, "ORB    [DP], #0%02xh", op[2]);
d12133 1
a12133 1
		sprintf(buf, "RB     [DP].0");
d12138 1
a12138 1
		sprintf(buf, "RB     [DP].1");
d12143 1
a12143 1
		sprintf(buf, "RB     [DP].2");
d12148 1
a12148 1
		sprintf(buf, "RB     [DP].3");
d12153 1
a12153 1
		sprintf(buf, "RB     [DP].4");
d12158 1
a12158 1
		sprintf(buf, "RB     [DP].5");
d12163 1
a12163 1
		sprintf(buf, "RB     [DP].6");
d12168 1
a12168 1
		sprintf(buf, "RB     [DP].7");
d12173 1
a12173 1
		sprintf(buf, "RBR    [DP]");
d12178 1
a12178 1
		sprintf(buf, "ROLB   [DP]");
d12183 1
a12183 1
		sprintf(buf, "RORB   [DP]");
d12188 1
a12188 1
		sprintf(buf, "SB     [DP].0");
d12193 1
a12193 1
		sprintf(buf, "SB     [DP].1");
d12198 1
a12198 1
		sprintf(buf, "SB     [DP].2");
d12203 1
a12203 1
		sprintf(buf, "SB     [DP].3");
d12208 1
a12208 1
		sprintf(buf, "SB     [DP].4");
d12213 1
a12213 1
		sprintf(buf, "SB     [DP].5");
d12218 1
a12218 1
		sprintf(buf, "SB     [DP].6");
d12223 1
a12223 1
		sprintf(buf, "SB     [DP].7");
d12228 1
a12228 1
		sprintf(buf, "SBCB   A, [DP]");
d12233 1
a12233 1
		sprintf(buf, "SBCB   [DP], A");
d12238 1
a12238 1
		sprintf(buf, "SBCB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d12243 1
a12243 1
		sprintf(buf, "SBCB   [DP], #0%02xh", op[2]);
d12248 1
a12248 1
		sprintf(buf, "SBR    [DP]");
d12253 1
a12253 1
		sprintf(buf, "SLLB   [DP]");
d12258 1
a12258 1
		sprintf(buf, "SRAB   [DP]");
d12263 1
a12263 1
		sprintf(buf, "SRLB   [DP]");
d12268 1
a12268 1
		sprintf(buf, "SUBB   A, [DP]");
d12273 1
a12273 1
		sprintf(buf, "SUBB   [DP], A");
d12278 1
a12278 1
		sprintf(buf, "SUBB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d12283 1
a12283 1
		sprintf(buf, "SUBB   [DP], #0%02xh", op[2]);
d12288 1
a12288 1
		sprintf(buf, "TRB    [DP]");
d12293 1
a12293 1
		sprintf(buf, "XCHGB  A, [DP]");
d12298 1
a12298 1
		sprintf(buf, "XORB   A, [DP]");
d12303 1
a12303 1
		sprintf(buf, "XORB   [DP], A");
d12308 1
a12308 1
		sprintf(buf, "XORB   [DP], off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[2], 4));
d12313 1
a12313 1
		sprintf(buf, "XORB   [DP], #0%02xh", op[2]);
d12323 1
a12323 1
		sprintf(buf, "ADCB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12328 1
a12328 1
		sprintf(buf, "ADCB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12333 1
a12333 1
		sprintf(buf, "ADCB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12338 1
a12338 1
		sprintf(buf, "ADCB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12343 1
a12343 1
		sprintf(buf, "ADDB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12348 1
a12348 1
		sprintf(buf, "ADDB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12353 1
a12353 1
		sprintf(buf, "ADDB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12358 1
a12358 1
		sprintf(buf, "ADDB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12363 1
a12363 1
		sprintf(buf, "ANDB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12368 1
a12368 1
		sprintf(buf, "ANDB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12373 1
a12373 1
		sprintf(buf, "ANDB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12378 1
a12378 1
		sprintf(buf, "ANDB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12383 1
a12383 1
		sprintf(buf, "CLRB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12388 1
a12388 1
		sprintf(buf, "CMPB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12393 1
a12393 1
		sprintf(buf, "CMPB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12398 1
a12398 1
		sprintf(buf, "CMPB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12403 1
a12403 1
		sprintf(buf, "CMPB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12408 1
a12408 1
		sprintf(buf, "DECB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12413 1
a12413 1
		sprintf(buf, "INCB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12418 1
a12418 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].0", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12423 1
a12423 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].1", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12428 1
a12428 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].2", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12433 1
a12433 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].3", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12438 1
a12438 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].4", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12443 1
a12443 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].5", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12448 1
a12448 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].6", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12453 1
a12453 1
		sprintf(buf, "MB     C, (%s-0%04xh)[USP].7", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12458 1
a12458 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].0, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12463 1
a12463 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].1, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12468 1
a12468 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].2, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12473 1
a12473 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].3, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12478 1
a12478 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].4, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12483 1
a12483 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].5, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12488 1
a12488 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].6, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12493 1
a12493 1
		sprintf(buf, "MB     (%s-0%04xh)[USP].7, C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12498 1
a12498 1
		sprintf(buf, "MBR    C, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12503 1
a12503 1
		sprintf(buf, "MBR    (%s-0%04xh)[USP], C", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12508 1
a12508 1
		sprintf(buf, "MOVB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12514 1
a12514 1
		sprintf(buf, "MOVB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12519 1
a12519 1
		sprintf(buf, "MOVB   off(%s), (%s-0%04xh)[USP]", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12524 1
a12524 1
		sprintf(buf, "MOVB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12529 1
a12529 1
		sprintf(buf, "MOVB   PSWH, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12534 1
a12534 1
		sprintf(buf, "MOVB   PSWL, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12539 1
a12539 1
		sprintf(buf, "MOVB   r0, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12544 1
a12544 1
		sprintf(buf, "MOVB   r1, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12549 1
a12549 1
		sprintf(buf, "MOVB   r2, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12554 1
a12554 1
		sprintf(buf, "MOVB   r3, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12559 1
a12559 1
		sprintf(buf, "MOVB   r4, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12564 1
a12564 1
		sprintf(buf, "MOVB   r5, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12569 1
a12569 1
		sprintf(buf, "MOVB   r6, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12574 1
a12574 1
		sprintf(buf, "MOVB   r7, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12579 1
a12579 1
		sprintf(buf, "ORB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12584 1
a12584 1
		sprintf(buf, "ORB    (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12589 1
a12589 1
		sprintf(buf, "ORB    (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12594 1
a12594 1
		sprintf(buf, "ORB    (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12599 1
a12599 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].0", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12604 1
a12604 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].1", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12609 1
a12609 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].2", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12614 1
a12614 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].3", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12619 1
a12619 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].4", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12624 1
a12624 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].5", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12629 1
a12629 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].6", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12634 1
a12634 1
		sprintf(buf, "RB     (%s-0%04xh)[USP].7", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12639 1
a12639 1
		sprintf(buf, "RBR    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12644 1
a12644 1
		sprintf(buf, "ROLB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12649 1
a12649 1
		sprintf(buf, "RORB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12654 1
a12654 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].0", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12659 1
a12659 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].1", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12664 1
a12664 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].2", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12669 1
a12669 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].3", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12674 1
a12674 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].4", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12679 1
a12679 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].5", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12684 1
a12684 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].6", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12689 1
a12689 1
		sprintf(buf, "SB     (%s-0%04xh)[USP].7", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12694 1
a12694 1
		sprintf(buf, "SBCB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12699 1
a12699 1
		sprintf(buf, "SBCB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12704 1
a12704 1
		sprintf(buf, "SBCB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12709 1
a12709 1
		sprintf(buf, "SBCB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12714 1
a12714 1
		sprintf(buf, "SBR    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12719 1
a12719 1
		sprintf(buf, "SLLB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12724 1
a12724 1
		sprintf(buf, "SRAB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12729 1
a12729 1
		sprintf(buf, "SRLB   (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12734 1
a12734 1
		sprintf(buf, "SUBB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12739 1
a12739 1
		sprintf(buf, "SUBB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12744 1
a12744 1
		sprintf(buf, "SUBB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12749 1
a12749 1
		sprintf(buf, "SUBB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12754 1
a12754 1
		sprintf(buf, "TRB    (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12759 1
a12759 1
		sprintf(buf, "XCHGB  A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12764 1
a12764 1
		sprintf(buf, "XORB   A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12769 1
a12769 1
		sprintf(buf, "XORB   (%s-0%04xh)[USP], A", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d12774 1
a12774 1
		sprintf(buf, "XORB   (%s-0%04xh)[USP], off(%s)", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12779 1
a12779 1
		sprintf(buf, "XORB   (%s-0%04xh)[USP], #0%02xh", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp, op[3]);
d12789 1
a12789 1
		sprintf(buf, "ADCB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12794 1
a12794 1
		sprintf(buf, "ADCB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12799 1
a12799 1
		sprintf(buf, "ADCB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d12804 1
a12804 1
		sprintf(buf, "ADDB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12809 1
a12809 1
		sprintf(buf, "ADDB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12814 1
a12814 1
		sprintf(buf, "ADDB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d12819 1
a12819 1
		sprintf(buf, "ANDB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12824 1
a12824 1
		sprintf(buf, "ANDB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12829 1
a12829 1
		sprintf(buf, "ANDB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d12834 1
a12834 1
		sprintf(buf, "CLRB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12839 1
a12839 1
		sprintf(buf, "CMPB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12844 1
a12844 1
		sprintf(buf, "CMPB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12849 1
a12849 1
		sprintf(buf, "CMPB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d12854 1
a12854 1
		sprintf(buf, "DECB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12859 1
a12859 1
		sprintf(buf, "INCB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12864 1
a12864 1
		sprintf(buf, "MB     C, off(%s).0", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12869 1
a12869 1
		sprintf(buf, "MB     C, off(%s).1", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12874 1
a12874 1
		sprintf(buf, "MB     C, off(%s).2", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12879 1
a12879 1
		sprintf(buf, "MB     C, off(%s).3", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12884 1
a12884 1
		sprintf(buf, "MB     C, off(%s).4", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12889 1
a12889 1
		sprintf(buf, "MB     C, off(%s).5", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12894 1
a12894 1
		sprintf(buf, "MB     C, off(%s).6", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12899 1
a12899 1
		sprintf(buf, "MB     C, off(%s).7", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12904 1
a12904 1
		sprintf(buf, "MB     off(%s).0, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12909 1
a12909 1
		sprintf(buf, "MB     off(%s).1, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12914 1
a12914 1
		sprintf(buf, "MB     off(%s).2, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12919 1
a12919 1
		sprintf(buf, "MB     off(%s).3, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12924 1
a12924 1
		sprintf(buf, "MB     off(%s).4, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12929 1
a12929 1
		sprintf(buf, "MB     off(%s).5, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12934 1
a12934 1
		sprintf(buf, "MB     off(%s).6, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12939 1
a12939 1
		sprintf(buf, "MB     off(%s).7, C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12944 1
a12944 1
		sprintf(buf, "MBR    C, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12949 1
a12949 1
		sprintf(buf, "MOVB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12955 1
a12955 1
		sprintf(buf, "MOVB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12960 1
a12960 1
		sprintf(buf, "MOVB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12965 1
a12965 1
		sprintf(buf, "MOVB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d12970 1
a12970 1
		sprintf(buf, "MOVB   PSWH, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12975 1
a12975 1
		sprintf(buf, "MOVB   PSWL, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12980 1
a12980 1
		sprintf(buf, "MOVB   r0, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12985 1
a12985 1
		sprintf(buf, "MOVB   r1, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12990 1
a12990 1
		sprintf(buf, "MOVB   r2, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d12995 1
a12995 1
		sprintf(buf, "MOVB   r3, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13000 1
a13000 1
		sprintf(buf, "MOVB   r4, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13005 1
a13005 1
		sprintf(buf, "MOVB   r5, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13010 1
a13010 1
		sprintf(buf, "MOVB   r6, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13015 1
a13015 1
		sprintf(buf, "MOVB   r7, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13020 1
a13020 1
		sprintf(buf, "ORB    off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13025 1
a13025 1
		sprintf(buf, "ORB    off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13030 1
a13030 1
		sprintf(buf, "ORB    off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d13035 1
a13035 1
		sprintf(buf, "RB     off(%s).0", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13040 1
a13040 1
		sprintf(buf, "RB     off(%s).1", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13045 1
a13045 1
		sprintf(buf, "RB     off(%s).2", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13050 1
a13050 1
		sprintf(buf, "RB     off(%s).3", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13055 1
a13055 1
		sprintf(buf, "RB     off(%s).4", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13060 1
a13060 1
		sprintf(buf, "RB     off(%s).5", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13065 1
a13065 1
		sprintf(buf, "RB     off(%s).6", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13070 1
a13070 1
		sprintf(buf, "RB     off(%s).7", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13075 1
a13075 1
		sprintf(buf, "RBR    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13080 1
a13080 1
		sprintf(buf, "ROLB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13085 1
a13085 1
		sprintf(buf, "RORB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13090 1
a13090 1
		sprintf(buf, "SB     off(%s).0", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13095 1
a13095 1
		sprintf(buf, "SB     off(%s).1", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13100 1
a13100 1
		sprintf(buf, "SB     off(%s).2", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13105 1
a13105 1
		sprintf(buf, "SB     off(%s).3", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13110 1
a13110 1
		sprintf(buf, "SB     off(%s).4", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13115 1
a13115 1
		sprintf(buf, "SB     off(%s).5", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13120 1
a13120 1
		sprintf(buf, "SB     off(%s).6", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13125 1
a13125 1
		sprintf(buf, "SB     off(%s).7", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13130 1
a13130 1
		sprintf(buf, "SBCB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13135 1
a13135 1
		sprintf(buf, "SBCB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13140 1
a13140 1
		sprintf(buf, "SBCB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d13145 1
a13145 1
		sprintf(buf, "SBR    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13150 1
a13150 1
		sprintf(buf, "SLLB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13155 1
a13155 1
		sprintf(buf, "SRAB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13160 1
a13160 1
		sprintf(buf, "SRLB   off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13165 1
a13165 1
		sprintf(buf, "SUBB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13170 1
a13170 1
		sprintf(buf, "SUBB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13175 1
a13175 1
		sprintf(buf, "SUBB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d13180 1
a13180 1
		sprintf(buf, "TRB    off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13185 1
a13185 1
		sprintf(buf, "XCHGB  A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13190 1
a13190 1
		sprintf(buf, "XORB   off(%s), A", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13195 1
a13195 1
		sprintf(buf, "XORB   off(%s), off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13200 1
a13200 1
		sprintf(buf, "XORB   off(%s), #0%02xh", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), op[3]);
d13210 1
a13210 1
		sprintf(buf, "ADCB   A, %s", get_ram_label(op[1], 2));
d13215 1
a13215 1
		sprintf(buf, "ADCB   %s, A", get_ram_label(op[1], 2));
d13220 1
a13220 1
		sprintf(buf, "ADCB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13225 1
a13225 1
		sprintf(buf, "ADCB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13230 1
a13230 1
		sprintf(buf, "ADDB   A, %s", get_ram_label(op[1], 2));
d13235 1
a13235 1
		sprintf(buf, "ADDB   %s, A", get_ram_label(op[1], 2));
d13240 1
a13240 1
		sprintf(buf, "ADDB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13245 1
a13245 1
		sprintf(buf, "ADDB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13250 1
a13250 1
		sprintf(buf, "ANDB   A, %s", get_ram_label(op[1], 2));
d13255 1
a13255 1
		sprintf(buf, "ANDB   %s, A", get_ram_label(op[1], 2));
d13260 1
a13260 1
		sprintf(buf, "ANDB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13265 1
a13265 1
		sprintf(buf, "ANDB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13270 1
a13270 1
		sprintf(buf, "CLRB   %s", get_ram_label(op[1], 2));
d13275 1
a13275 1
		sprintf(buf, "CMPB   A, %s", get_ram_label(op[1], 2));
d13280 1
a13280 1
		sprintf(buf, "CMPB   %s, A", get_ram_label(op[1], 2));
d13285 1
a13285 1
		sprintf(buf, "CMPB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13290 1
a13290 1
		sprintf(buf, "CMPB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13295 1
a13295 1
		sprintf(buf, "DECB   %s", get_ram_label(op[1], 2));
d13300 1
a13300 1
		sprintf(buf, "INCB   %s", get_ram_label(op[1], 2));
d13305 1
a13305 1
		sprintf(buf, "MB     C, %s.0", get_ram_label(op[1], 2));
d13310 1
a13310 1
		sprintf(buf, "MB     C, %s.1", get_ram_label(op[1], 2));
d13315 1
a13315 1
		sprintf(buf, "MB     C, %s.2", get_ram_label(op[1], 2));
d13320 1
a13320 1
		sprintf(buf, "MB     C, %s.3", get_ram_label(op[1], 2));
d13325 1
a13325 1
		sprintf(buf, "MB     C, %s.4", get_ram_label(op[1], 2));
d13330 1
a13330 1
		sprintf(buf, "MB     C, %s.5", get_ram_label(op[1], 2));
d13335 1
a13335 1
		sprintf(buf, "MB     C, %s.6", get_ram_label(op[1], 2));
d13340 1
a13340 1
		sprintf(buf, "MB     C, %s.7", get_ram_label(op[1], 2));
d13345 1
a13345 1
		sprintf(buf, "MB     %s.0, C", get_ram_label(op[1], 2));
d13350 1
a13350 1
		sprintf(buf, "MB     %s.1, C", get_ram_label(op[1], 2));
d13355 1
a13355 1
		sprintf(buf, "MB     %s.2, C", get_ram_label(op[1], 2));
d13360 1
a13360 1
		sprintf(buf, "MB     %s.3, C", get_ram_label(op[1], 2));
d13365 1
a13365 1
		sprintf(buf, "MB     %s.4, C", get_ram_label(op[1], 2));
d13370 1
a13370 1
		sprintf(buf, "MB     %s.5, C", get_ram_label(op[1], 2));
d13375 1
a13375 1
		sprintf(buf, "MB     %s.6, C", get_ram_label(op[1], 2));
d13380 1
a13380 1
		sprintf(buf, "MB     %s.7, C", get_ram_label(op[1], 2));
d13385 1
a13385 1
		sprintf(buf, "MBR    C, %s", get_ram_label(op[1], 2));
d13390 1
a13390 1
		sprintf(buf, "MBR    off(%s), C", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13395 1
a13395 1
		sprintf(buf, "MBR    %s, C", get_ram_label(op[1], 2));
d13400 1
a13400 1
		sprintf(buf, "MOVB   A, %s", get_ram_label(op[1], 2));
d13406 1
a13406 1
		sprintf(buf, "MOVB   %s, A", get_ram_label(op[1], 2));
d13411 1
a13411 1
		sprintf(buf, "MOVB   off(%s), %s", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), get_ram_label(op[1], 2));
d13416 1
a13416 1
		sprintf(buf, "MOVB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13421 1
a13421 1
		sprintf(buf, "MOVB   PSWH, %s", get_ram_label(op[1], 2));
d13426 1
a13426 1
		sprintf(buf, "MOVB   PSWL, %s", get_ram_label(op[1], 2));
d13431 1
a13431 1
		sprintf(buf, "MOVB   r0, %s", get_ram_label(op[1], 2));
d13436 1
a13436 1
		sprintf(buf, "MOVB   r1, %s", get_ram_label(op[1], 2));
d13441 1
a13441 1
		sprintf(buf, "MOVB   r2, %s", get_ram_label(op[1], 2));
d13446 1
a13446 1
		sprintf(buf, "MOVB   r3, %s", get_ram_label(op[1], 2));
d13451 1
a13451 1
		sprintf(buf, "MOVB   r4, %s", get_ram_label(op[1], 2));
d13456 1
a13456 1
		sprintf(buf, "MOVB   r5, %s", get_ram_label(op[1], 2));
d13461 1
a13461 1
		sprintf(buf, "MOVB   r6, %s", get_ram_label(op[1], 2));
d13466 1
a13466 1
		sprintf(buf, "MOVB   r7, %s", get_ram_label(op[1], 2));
d13471 1
a13471 1
		sprintf(buf, "ORB    A, %s", get_ram_label(op[1], 2));
d13476 1
a13476 1
		sprintf(buf, "ORB    %s, A", get_ram_label(op[1], 2));
d13481 1
a13481 1
		sprintf(buf, "ORB    %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13486 1
a13486 1
		sprintf(buf, "ORB    %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13491 1
a13491 1
		sprintf(buf, "RB     %s.0", get_ram_label(op[1], 2));
d13496 1
a13496 1
		sprintf(buf, "RB     %s.1", get_ram_label(op[1], 2));
d13501 1
a13501 1
		sprintf(buf, "RB     %s.2", get_ram_label(op[1], 2));
d13506 1
a13506 1
		sprintf(buf, "RB     %s.3", get_ram_label(op[1], 2));
d13511 1
a13511 1
		sprintf(buf, "RB     %s.4", get_ram_label(op[1], 2));
d13516 1
a13516 1
		sprintf(buf, "RB     %s.5", get_ram_label(op[1], 2));
d13521 1
a13521 1
		sprintf(buf, "RB     %s.6", get_ram_label(op[1], 2));
d13526 1
a13526 1
		sprintf(buf, "RB     %s.7", get_ram_label(op[1], 2));
d13531 1
a13531 1
		sprintf(buf, "RBR    %s", get_ram_label(op[1], 2));
d13536 1
a13536 1
		sprintf(buf, "ROLB   %s", get_ram_label(op[1], 2));
d13541 1
a13541 1
		sprintf(buf, "RORB   %s", get_ram_label(op[1], 2));
d13546 1
a13546 1
		sprintf(buf, "SB     %s.0", get_ram_label(op[1], 2));
d13551 1
a13551 1
		sprintf(buf, "SB     %s.1", get_ram_label(op[1], 2));
d13556 1
a13556 1
		sprintf(buf, "SB     %s.2", get_ram_label(op[1], 2));
d13561 1
a13561 1
		sprintf(buf, "SB     %s.3", get_ram_label(op[1], 2));
d13566 1
a13566 1
		sprintf(buf, "SB     %s.4", get_ram_label(op[1], 2));
d13571 1
a13571 1
		sprintf(buf, "SB     %s.5", get_ram_label(op[1], 2));
d13576 1
a13576 1
		sprintf(buf, "SB     %s.6", get_ram_label(op[1], 2));
d13581 1
a13581 1
		sprintf(buf, "SB     %s.7", get_ram_label(op[1], 2));
d13586 1
a13586 1
		sprintf(buf, "SBCB   A, %s", get_ram_label(op[1], 2));
d13591 1
a13591 1
		sprintf(buf, "SBCB   %s, A", get_ram_label(op[1], 2));
d13596 1
a13596 1
		sprintf(buf, "SBCB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13601 1
a13601 1
		sprintf(buf, "SBCB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13606 1
a13606 1
		sprintf(buf, "SBR    %s", get_ram_label(op[1], 2));
d13611 1
a13611 1
		sprintf(buf, "SLLB   %s", get_ram_label(op[1], 2));
d13616 1
a13616 1
		sprintf(buf, "SRAB   %s", get_ram_label(op[1], 2));
d13621 1
a13621 1
		sprintf(buf, "SRLB   %s", get_ram_label(op[1], 2));
d13626 1
a13626 1
		sprintf(buf, "SUBB   A, %s", get_ram_label(op[1], 2));
d13631 1
a13631 1
		sprintf(buf, "SUBB   %s, A", get_ram_label(op[1], 2));
d13636 1
a13636 1
		sprintf(buf, "SUBB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13641 1
a13641 1
		sprintf(buf, "SUBB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13646 1
a13646 1
		sprintf(buf, "TRB    %s", get_ram_label(op[1], 2));
d13651 1
a13651 1
		sprintf(buf, "XCHGB  A, %s", get_ram_label(op[1], 2));
d13656 1
a13656 1
		sprintf(buf, "XORB   A, %s", get_ram_label(op[1], 2));
d13661 1
a13661 1
		sprintf(buf, "XORB   %s, A", get_ram_label(op[1], 2));
d13666 1
a13666 1
		sprintf(buf, "XORB   %s, off(%s)", get_ram_label(op[1], 2), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d13671 1
a13671 1
		sprintf(buf, "XORB   %s, #0%02xh", get_ram_label(op[1], 2), op[3]);
d13681 1
a13681 1
		sprintf(buf, "CMP    A, #0%04xh", (op[2]<<8)|op[1]);
d13686 1
a13686 1
		sprintf(buf, "CMPB   A, #0%02xh", op[1]);
d13696 1
a13696 1
		sprintf(buf, "CMP    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13701 1
a13701 1
		sprintf(buf, "CMPB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13711 1
a13711 1
		sprintf(buf, "JGT    %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13721 1
a13721 1
		sprintf(buf, "JEQ    %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13731 1
a13731 1
		sprintf(buf, "JLT    %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13741 1
a13741 1
		sprintf(buf, "SJ     %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13750 1
a13750 1
		sprintf(buf, "JGE    %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13760 1
a13760 1
		sprintf(buf, "JNE    %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13770 1
a13770 1
		sprintf(buf, "JLE    %s", get_rom_label(D->pc+((signed char)op[1])+2));
d13780 1
a13780 1
		sprintf(buf, "ST     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13785 1
a13785 1
		sprintf(buf, "STB    A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13795 1
a13795 1
		sprintf(buf, "ST     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d13800 1
a13800 1
		sprintf(buf, "STB    A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d13810 1
a13810 1
		sprintf(buf, "ST     A, [DP]");
d13815 1
a13815 1
		sprintf(buf, "STB    A, [DP]");
d13825 1
a13825 1
		sprintf(buf, "ST     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d13830 1
a13830 1
		sprintf(buf, "STB    A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d13840 1
a13840 1
		sprintf(buf, "ST     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13845 1
a13845 1
		sprintf(buf, "STB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13855 1
a13855 1
		sprintf(buf, "ST     A, %s", get_ram_label(op[1], 2));
d13860 1
a13860 1
		sprintf(buf, "STB    A, %s", get_ram_label(op[1], 2));
d13870 1
a13870 1
		sprintf(buf, "AND    A, #0%04xh", (op[2]<<8)|op[1]);
d13875 1
a13875 1
		sprintf(buf, "ANDB   A, #0%02xh", op[1]);
d13885 1
a13885 1
		sprintf(buf, "AND    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13890 1
a13890 1
		sprintf(buf, "ANDB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d13900 1
a13900 1
		sprintf(buf, "JBR    off(%s).0, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13910 1
a13910 1
		sprintf(buf, "JBR    off(%s).1, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13920 1
a13920 1
		sprintf(buf, "JBR    off(%s).2, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13930 1
a13930 1
		sprintf(buf, "JBR    off(%s).3, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13940 1
a13940 1
		sprintf(buf, "JBR    off(%s).4, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13950 1
a13950 1
		sprintf(buf, "JBR    off(%s).5, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13960 1
a13960 1
		sprintf(buf, "JBR    off(%s).6, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13970 1
a13970 1
		sprintf(buf, "JBR    off(%s).7, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d13980 1
a13980 1
		sprintf(buf, "L      A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13991 1
a13991 1
		sprintf(buf, "L      A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d14002 1
a14002 1
		sprintf(buf, "L      A, [DP]");
d14013 1
a14013 1
		sprintf(buf, "L      A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d14024 1
a14024 1
		sprintf(buf, "L      A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d14035 1
a14035 1
		sprintf(buf, "L      A, %s", get_ram_label(op[1], 2));
d14046 1
a14046 1
		sprintf(buf, "OR     A, #0%04xh", (op[2]<<8)|op[1]);
d14051 1
a14051 1
		sprintf(buf, "ORB    A, #0%02xh", op[1]);
d14061 1
a14061 1
		sprintf(buf, "ORB    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d14071 1
a14071 1
		sprintf(buf, "JBS    off(%s).0, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14081 1
a14081 1
		sprintf(buf, "JBS    off(%s).1, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14091 1
a14091 1
		sprintf(buf, "JBS    off(%s).2, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14101 1
a14101 1
		sprintf(buf, "JBS    off(%s).3, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14111 1
a14111 1
		sprintf(buf, "JBS    off(%s).4, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14121 1
a14121 1
		sprintf(buf, "JBS    off(%s).5, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14131 1
a14131 1
		sprintf(buf, "JBS    off(%s).6, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14141 1
a14141 1
		sprintf(buf, "JBS    off(%s).7, %s", get_ram_label(((D->lrb>>5)<<8)|op[1], 4), get_rom_label(D->pc+((signed char)op[2])+3));
d14151 1
a14151 1
		sprintf(buf, "LB     A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d14162 1
a14162 1
		sprintf(buf, "LB     A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d14173 1
a14173 1
		sprintf(buf, "LB     A, [DP]");
d14184 1
a14184 1
		sprintf(buf, "LB     A, (%s-0%04xh)[USP]", get_ram_label(D->usp+((signed char)op[1]), 4), D->usp);
d14195 1
a14195 1
		sprintf(buf, "LB     A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d14206 1
a14206 1
		sprintf(buf, "LB     A, %s", get_ram_label(op[1], 2));
d14217 1
a14217 1
		sprintf(buf, "XOR    A, #0%04xh", (op[2]<<8)|op[1]);
d14222 1
a14222 1
		sprintf(buf, "XORB   A, #0%02xh", op[1]);
d14232 1
a14232 1
		sprintf(buf, "XOR    A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d14237 1
a14237 1
		sprintf(buf, "XORB   A, off(%s)", get_ram_label(((D->lrb>>5)<<8)|op[1], 4));
d14258 1
a14258 1
		sprintf(buf, "CLR    A");
d14269 1
a14269 1
		sprintf(buf, "CLRB   A");
d14280 1
a14280 1
		sprintf(buf, "INC    LRB");
d14290 1
a14290 1
		sprintf(buf, "DEC    LRB");
@


1.8
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@d7461 1
d9880 1
a9880 1
		sprintf(buf, "ADC    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9885 1
a9885 1
		sprintf(buf, "ADC    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9890 1
a9890 1
		sprintf(buf, "ADC    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9895 1
a9895 1
		sprintf(buf, "ADD    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9900 1
a9900 1
		sprintf(buf, "ADD    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9905 1
a9905 1
		sprintf(buf, "ADD    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9910 1
a9910 1
		sprintf(buf, "ADD    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9915 1
a9915 1
		sprintf(buf, "AND    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9920 1
a9920 1
		sprintf(buf, "AND    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9925 1
a9925 1
		sprintf(buf, "AND    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9930 1
a9930 1
		sprintf(buf, "AND    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9935 1
a9935 1
		sprintf(buf, "CAL    [%s0%02xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9940 1
a9940 1
		sprintf(buf, "CLR    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9945 1
a9945 1
		sprintf(buf, "CMP    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9950 1
a9950 1
		sprintf(buf, "CMP    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9955 1
a9955 1
		sprintf(buf, "CMP    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d9960 1
a9960 1
		sprintf(buf, "CMP    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9965 1
a9965 1
		sprintf(buf, "CMPC   A, [%s0%02xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9970 1
a9970 1
		sprintf(buf, "CMPCB  A, [%s0%02xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9975 1
a9975 1
		sprintf(buf, "DEC    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9980 1
a9980 1
		sprintf(buf, "INC    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9985 1
a9985 1
		sprintf(buf, "J      [%s0%02xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9989 1
a9989 1
		sprintf(buf, "LC     A, [%s0%02xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9994 1
a9994 1
		sprintf(buf, "LCB    A, [%s0%02xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9999 1
a9999 1
		sprintf(buf, "MOV    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10005 1
a10005 1
		sprintf(buf, "MOV    DP, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10010 1
a10010 1
		sprintf(buf, "MOV    er0, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10015 1
a10015 1
		sprintf(buf, "MOV    er1, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10020 1
a10020 1
		sprintf(buf, "MOV    er2, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10025 1
a10025 1
		sprintf(buf, "MOV    er3, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10030 1
a10030 1
		sprintf(buf, "MOV    LRB, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10035 1
a10035 1
		sprintf(buf, "MOV    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10040 1
a10040 1
		sprintf(buf, "MOV    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10045 1
a10045 1
		sprintf(buf, "MOV    off(%s), %s0%02xh[USP]", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10050 1
a10050 1
		sprintf(buf, "MOV    PSW, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10055 1
a10055 1
		sprintf(buf, "MOV    SSP, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10060 1
a10060 1
		sprintf(buf, "MOV    USP, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10065 1
a10065 1
		sprintf(buf, "MOV    X1, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10070 1
a10070 1
		sprintf(buf, "MOV    X2, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10075 1
a10075 1
		sprintf(buf, "OR     A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10080 1
a10080 1
		sprintf(buf, "OR     %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10085 1
a10085 1
		sprintf(buf, "OR     %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10090 1
a10090 1
		sprintf(buf, "OR     %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10095 1
a10095 1
		sprintf(buf, "ROL    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10100 1
a10100 1
		sprintf(buf, "ROR    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10105 1
a10105 1
		sprintf(buf, "SBC    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10110 1
a10110 1
		sprintf(buf, "SBC    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10115 1
a10115 1
		sprintf(buf, "SBC    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10120 1
a10120 1
		sprintf(buf, "SBC    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10125 1
a10125 1
		sprintf(buf, "SLL    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10130 1
a10130 1
		sprintf(buf, "SRA    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10135 1
a10135 1
		sprintf(buf, "SRL    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10140 1
a10140 1
		sprintf(buf, "SUB    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10145 1
a10145 1
		sprintf(buf, "SUB    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10150 1
a10150 1
		sprintf(buf, "SUB    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10155 1
a10155 1
		sprintf(buf, "SUB    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10160 1
a10160 1
		sprintf(buf, "XCHG   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10165 1
a10165 1
		sprintf(buf, "XOR    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10170 1
a10170 1
		sprintf(buf, "XOR    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10175 1
a10175 1
		sprintf(buf, "XOR    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d10180 1
a10180 1
		sprintf(buf, "XOR    %s0%02xh[USP], #0%04xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d12323 1
a12323 1
		sprintf(buf, "ADCB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12328 1
a12328 1
		sprintf(buf, "ADCB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12333 1
a12333 1
		sprintf(buf, "ADCB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12338 1
a12338 1
		sprintf(buf, "ADCB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12343 1
a12343 1
		sprintf(buf, "ADDB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12348 1
a12348 1
		sprintf(buf, "ADDB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12353 1
a12353 1
		sprintf(buf, "ADDB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12358 1
a12358 1
		sprintf(buf, "ADDB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12363 1
a12363 1
		sprintf(buf, "ANDB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12368 1
a12368 1
		sprintf(buf, "ANDB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12373 1
a12373 1
		sprintf(buf, "ANDB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12378 1
a12378 1
		sprintf(buf, "ANDB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12383 1
a12383 1
		sprintf(buf, "CLRB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12388 1
a12388 1
		sprintf(buf, "CMPB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12393 1
a12393 1
		sprintf(buf, "CMPB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12398 1
a12398 1
		sprintf(buf, "CMPB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12403 1
a12403 1
		sprintf(buf, "CMPB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12408 1
a12408 1
		sprintf(buf, "DECB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12413 1
a12413 1
		sprintf(buf, "INCB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12418 1
a12418 1
		sprintf(buf, "MB     C, %s0%02xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12423 1
a12423 1
		sprintf(buf, "MB     C, %s0%02xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12428 1
a12428 1
		sprintf(buf, "MB     C, %s0%02xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12433 1
a12433 1
		sprintf(buf, "MB     C, %s0%02xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12438 1
a12438 1
		sprintf(buf, "MB     C, %s0%02xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12443 1
a12443 1
		sprintf(buf, "MB     C, %s0%02xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12448 1
a12448 1
		sprintf(buf, "MB     C, %s0%02xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12453 1
a12453 1
		sprintf(buf, "MB     C, %s0%02xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12458 1
a12458 1
		sprintf(buf, "MB     %s0%02xh[USP].0, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12463 1
a12463 1
		sprintf(buf, "MB     %s0%02xh[USP].1, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12468 1
a12468 1
		sprintf(buf, "MB     %s0%02xh[USP].2, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12473 1
a12473 1
		sprintf(buf, "MB     %s0%02xh[USP].3, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12478 1
a12478 1
		sprintf(buf, "MB     %s0%02xh[USP].4, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12483 1
a12483 1
		sprintf(buf, "MB     %s0%02xh[USP].5, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12488 1
a12488 1
		sprintf(buf, "MB     %s0%02xh[USP].6, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12493 1
a12493 1
		sprintf(buf, "MB     %s0%02xh[USP].7, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12498 1
a12498 1
		sprintf(buf, "MBR    C, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12503 1
a12503 1
		sprintf(buf, "MBR    %s0%02xh[USP], C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12508 1
a12508 1
		sprintf(buf, "MOVB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12514 1
a12514 1
		sprintf(buf, "MOVB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12519 1
a12519 1
		sprintf(buf, "MOVB   off(%s), %s0%02xh[USP]", get_ram_label(((D->lrb>>5)<<8)|op[3], 4), ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12524 1
a12524 1
		sprintf(buf, "MOVB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12529 1
a12529 1
		sprintf(buf, "MOVB   PSWH, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12534 1
a12534 1
		sprintf(buf, "MOVB   PSWL, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12539 1
a12539 1
		sprintf(buf, "MOVB   r0, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12544 1
a12544 1
		sprintf(buf, "MOVB   r1, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12549 1
a12549 1
		sprintf(buf, "MOVB   r2, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12554 1
a12554 1
		sprintf(buf, "MOVB   r3, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12559 1
a12559 1
		sprintf(buf, "MOVB   r4, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12564 1
a12564 1
		sprintf(buf, "MOVB   r5, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12569 1
a12569 1
		sprintf(buf, "MOVB   r6, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12574 1
a12574 1
		sprintf(buf, "MOVB   r7, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12579 1
a12579 1
		sprintf(buf, "ORB    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12584 1
a12584 1
		sprintf(buf, "ORB    %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12589 1
a12589 1
		sprintf(buf, "ORB    %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12594 1
a12594 1
		sprintf(buf, "ORB    %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12599 1
a12599 1
		sprintf(buf, "RB     %s0%02xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12604 1
a12604 1
		sprintf(buf, "RB     %s0%02xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12609 1
a12609 1
		sprintf(buf, "RB     %s0%02xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12614 1
a12614 1
		sprintf(buf, "RB     %s0%02xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12619 1
a12619 1
		sprintf(buf, "RB     %s0%02xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12624 1
a12624 1
		sprintf(buf, "RB     %s0%02xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12629 1
a12629 1
		sprintf(buf, "RB     %s0%02xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12634 1
a12634 1
		sprintf(buf, "RB     %s0%02xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12639 1
a12639 1
		sprintf(buf, "RBR    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12644 1
a12644 1
		sprintf(buf, "ROLB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12649 1
a12649 1
		sprintf(buf, "RORB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12654 1
a12654 1
		sprintf(buf, "SB     %s0%02xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12659 1
a12659 1
		sprintf(buf, "SB     %s0%02xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12664 1
a12664 1
		sprintf(buf, "SB     %s0%02xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12669 1
a12669 1
		sprintf(buf, "SB     %s0%02xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12674 1
a12674 1
		sprintf(buf, "SB     %s0%02xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12679 1
a12679 1
		sprintf(buf, "SB     %s0%02xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12684 1
a12684 1
		sprintf(buf, "SB     %s0%02xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12689 1
a12689 1
		sprintf(buf, "SB     %s0%02xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12694 1
a12694 1
		sprintf(buf, "SBCB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12699 1
a12699 1
		sprintf(buf, "SBCB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12704 1
a12704 1
		sprintf(buf, "SBCB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12709 1
a12709 1
		sprintf(buf, "SBCB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12714 1
a12714 1
		sprintf(buf, "SBR    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12719 1
a12719 1
		sprintf(buf, "SLLB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12724 1
a12724 1
		sprintf(buf, "SRAB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12729 1
a12729 1
		sprintf(buf, "SRLB   %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12734 1
a12734 1
		sprintf(buf, "SUBB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12739 1
a12739 1
		sprintf(buf, "SUBB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12744 1
a12744 1
		sprintf(buf, "SUBB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12749 1
a12749 1
		sprintf(buf, "SUBB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12754 1
a12754 1
		sprintf(buf, "TRB    %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12759 1
a12759 1
		sprintf(buf, "XCHGB  A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12764 1
a12764 1
		sprintf(buf, "XORB   A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12769 1
a12769 1
		sprintf(buf, "XORB   %s0%02xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12774 1
a12774 1
		sprintf(buf, "XORB   %s0%02xh[USP], off(%s)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), get_ram_label(((D->lrb>>5)<<8)|op[3], 4));
d12779 1
a12779 1
		sprintf(buf, "XORB   %s0%02xh[USP], #0%02xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d13825 1
a13825 1
		sprintf(buf, "ST     A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d13830 1
a13830 1
		sprintf(buf, "STB    A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d14013 1
a14013 1
		sprintf(buf, "L      A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d14184 1
a14184 1
		sprintf(buf, "LB     A, %s0%02xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
@


1.7
log
@Predefined 66201/66207 zero-page registers.  Dissassembler now looks these
up for all zero-page addressing instructions.
@
text
@d33 1
a33 1
		sprintf(buf, "J      %s", get_label((op[2]<<8)|op[1]));
d343 1
a343 1
		sprintf(buf, "ADCB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d348 1
a348 1
		sprintf(buf, "ADCB   r0, #%03xh", op[2]);
d358 1
a358 1
		sprintf(buf, "ADDB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d363 1
a363 1
		sprintf(buf, "ADDB   r0, #%03xh", op[2]);
d373 1
a373 1
		sprintf(buf, "ANDB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d378 1
a378 1
		sprintf(buf, "ANDB   r0, #%03xh", op[2]);
d393 1
a393 1
		sprintf(buf, "CMPB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d398 1
a398 1
		sprintf(buf, "CMPB   r0, #%03xh", op[2]);
d504 1
a504 1
		sprintf(buf, "MOVB   off(%05xh), r0", ((D->lrb>>5)<<8)|op[2]);
d564 1
a564 1
		sprintf(buf, "ORB    r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d569 1
a569 1
		sprintf(buf, "ORB    r0, #%03xh", op[2]);
d674 1
a674 1
		sprintf(buf, "SBCB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d679 1
a679 1
		sprintf(buf, "SBCB   r0, #%03xh", op[2]);
d709 1
a709 1
		sprintf(buf, "SUBB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d714 1
a714 1
		sprintf(buf, "SUBB   r0, #%03xh", op[2]);
d739 1
a739 1
		sprintf(buf, "XORB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d744 1
a744 1
		sprintf(buf, "XORB   r0, #%03xh", op[2]);
d759 1
a759 1
		sprintf(buf, "ADCB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d764 1
a764 1
		sprintf(buf, "ADCB   r1, #%03xh", op[2]);
d774 1
a774 1
		sprintf(buf, "ADDB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d779 1
a779 1
		sprintf(buf, "ADDB   r1, #%03xh", op[2]);
d789 1
a789 1
		sprintf(buf, "ANDB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d794 1
a794 1
		sprintf(buf, "ANDB   r1, #%03xh", op[2]);
d809 1
a809 1
		sprintf(buf, "CMPB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d814 1
a814 1
		sprintf(buf, "CMPB   r1, #%03xh", op[2]);
d920 1
a920 1
		sprintf(buf, "MOVB   off(%05xh), r1", ((D->lrb>>5)<<8)|op[2]);
d980 1
a980 1
		sprintf(buf, "ORB    r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d985 1
a985 1
		sprintf(buf, "ORB    r1, #%03xh", op[2]);
d1090 1
a1090 1
		sprintf(buf, "SBCB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1095 1
a1095 1
		sprintf(buf, "SBCB   r1, #%03xh", op[2]);
d1125 1
a1125 1
		sprintf(buf, "SUBB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1130 1
a1130 1
		sprintf(buf, "SUBB   r1, #%03xh", op[2]);
d1155 1
a1155 1
		sprintf(buf, "XORB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1160 1
a1160 1
		sprintf(buf, "XORB   r1, #%03xh", op[2]);
d1175 1
a1175 1
		sprintf(buf, "ADCB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1180 1
a1180 1
		sprintf(buf, "ADCB   r2, #%03xh", op[2]);
d1190 1
a1190 1
		sprintf(buf, "ADDB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1195 1
a1195 1
		sprintf(buf, "ADDB   r2, #%03xh", op[2]);
d1205 1
a1205 1
		sprintf(buf, "ANDB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1210 1
a1210 1
		sprintf(buf, "ANDB   r2, #%03xh", op[2]);
d1225 1
a1225 1
		sprintf(buf, "CMPB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1230 1
a1230 1
		sprintf(buf, "CMPB   r2, #%03xh", op[2]);
d1336 1
a1336 1
		sprintf(buf, "MOVB   off(%05xh), r2", ((D->lrb>>5)<<8)|op[2]);
d1396 1
a1396 1
		sprintf(buf, "ORB    r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1401 1
a1401 1
		sprintf(buf, "ORB    r2, #%03xh", op[2]);
d1506 1
a1506 1
		sprintf(buf, "SBCB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1511 1
a1511 1
		sprintf(buf, "SBCB   r2, #%03xh", op[2]);
d1541 1
a1541 1
		sprintf(buf, "SUBB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1546 1
a1546 1
		sprintf(buf, "SUBB   r2, #%03xh", op[2]);
d1571 1
a1571 1
		sprintf(buf, "XORB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1576 1
a1576 1
		sprintf(buf, "XORB   r2, #%03xh", op[2]);
d1591 1
a1591 1
		sprintf(buf, "ADCB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1596 1
a1596 1
		sprintf(buf, "ADCB   r3, #%03xh", op[2]);
d1606 1
a1606 1
		sprintf(buf, "ADDB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1611 1
a1611 1
		sprintf(buf, "ADDB   r3, #%03xh", op[2]);
d1621 1
a1621 1
		sprintf(buf, "ANDB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1626 1
a1626 1
		sprintf(buf, "ANDB   r3, #%03xh", op[2]);
d1641 1
a1641 1
		sprintf(buf, "CMPB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1646 1
a1646 1
		sprintf(buf, "CMPB   r3, #%03xh", op[2]);
d1752 1
a1752 1
		sprintf(buf, "MOVB   off(%05xh), r3", ((D->lrb>>5)<<8)|op[2]);
d1812 1
a1812 1
		sprintf(buf, "ORB    r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1817 1
a1817 1
		sprintf(buf, "ORB    r3, #%03xh", op[2]);
d1922 1
a1922 1
		sprintf(buf, "SBCB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1927 1
a1927 1
		sprintf(buf, "SBCB   r3, #%03xh", op[2]);
d1957 1
a1957 1
		sprintf(buf, "SUBB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1962 1
a1962 1
		sprintf(buf, "SUBB   r3, #%03xh", op[2]);
d1987 1
a1987 1
		sprintf(buf, "XORB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d1992 1
a1992 1
		sprintf(buf, "XORB   r3, #%03xh", op[2]);
d2007 1
a2007 1
		sprintf(buf, "ADCB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2012 1
a2012 1
		sprintf(buf, "ADCB   r4, #%03xh", op[2]);
d2022 1
a2022 1
		sprintf(buf, "ADDB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2027 1
a2027 1
		sprintf(buf, "ADDB   r4, #%03xh", op[2]);
d2037 1
a2037 1
		sprintf(buf, "ANDB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2042 1
a2042 1
		sprintf(buf, "ANDB   r4, #%03xh", op[2]);
d2057 1
a2057 1
		sprintf(buf, "CMPB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2062 1
a2062 1
		sprintf(buf, "CMPB   r4, #%03xh", op[2]);
d2168 1
a2168 1
		sprintf(buf, "MOVB   off(%05xh), r4", ((D->lrb>>5)<<8)|op[2]);
d2228 1
a2228 1
		sprintf(buf, "ORB    r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2233 1
a2233 1
		sprintf(buf, "ORB    r4, #%03xh", op[2]);
d2338 1
a2338 1
		sprintf(buf, "SBCB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2343 1
a2343 1
		sprintf(buf, "SBCB   r4, #%03xh", op[2]);
d2373 1
a2373 1
		sprintf(buf, "SUBB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2378 1
a2378 1
		sprintf(buf, "SUBB   r4, #%03xh", op[2]);
d2403 1
a2403 1
		sprintf(buf, "XORB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2408 1
a2408 1
		sprintf(buf, "XORB   r4, #%03xh", op[2]);
d2423 1
a2423 1
		sprintf(buf, "ADCB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2428 1
a2428 1
		sprintf(buf, "ADCB   r5, #%03xh", op[2]);
d2438 1
a2438 1
		sprintf(buf, "ADDB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2443 1
a2443 1
		sprintf(buf, "ADDB   r5, #%03xh", op[2]);
d2453 1
a2453 1
		sprintf(buf, "ANDB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2458 1
a2458 1
		sprintf(buf, "ANDB   r5, #%03xh", op[2]);
d2473 1
a2473 1
		sprintf(buf, "CMPB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2478 1
a2478 1
		sprintf(buf, "CMPB   r5, #%03xh", op[2]);
d2584 1
a2584 1
		sprintf(buf, "MOVB   off(%05xh), r5", ((D->lrb>>5)<<8)|op[2]);
d2644 1
a2644 1
		sprintf(buf, "ORB    r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2649 1
a2649 1
		sprintf(buf, "ORB    r5, #%03xh", op[2]);
d2754 1
a2754 1
		sprintf(buf, "SBCB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2759 1
a2759 1
		sprintf(buf, "SBCB   r5, #%03xh", op[2]);
d2789 1
a2789 1
		sprintf(buf, "SUBB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2794 1
a2794 1
		sprintf(buf, "SUBB   r5, #%03xh", op[2]);
d2819 1
a2819 1
		sprintf(buf, "XORB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2824 1
a2824 1
		sprintf(buf, "XORB   r5, #%03xh", op[2]);
d2839 1
a2839 1
		sprintf(buf, "ADCB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2844 1
a2844 1
		sprintf(buf, "ADCB   r6, #%03xh", op[2]);
d2854 1
a2854 1
		sprintf(buf, "ADDB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2859 1
a2859 1
		sprintf(buf, "ADDB   r6, #%03xh", op[2]);
d2869 1
a2869 1
		sprintf(buf, "ANDB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2874 1
a2874 1
		sprintf(buf, "ANDB   r6, #%03xh", op[2]);
d2889 1
a2889 1
		sprintf(buf, "CMPB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d2894 1
a2894 1
		sprintf(buf, "CMPB   r6, #%03xh", op[2]);
d3000 1
a3000 1
		sprintf(buf, "MOVB   off(%05xh), r6", ((D->lrb>>5)<<8)|op[2]);
d3060 1
a3060 1
		sprintf(buf, "ORB    r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3065 1
a3065 1
		sprintf(buf, "ORB    r6, #%03xh", op[2]);
d3170 1
a3170 1
		sprintf(buf, "SBCB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3175 1
a3175 1
		sprintf(buf, "SBCB   r6, #%03xh", op[2]);
d3205 1
a3205 1
		sprintf(buf, "SUBB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3210 1
a3210 1
		sprintf(buf, "SUBB   r6, #%03xh", op[2]);
d3235 1
a3235 1
		sprintf(buf, "XORB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3240 1
a3240 1
		sprintf(buf, "XORB   r6, #%03xh", op[2]);
d3255 1
a3255 1
		sprintf(buf, "ADCB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3260 1
a3260 1
		sprintf(buf, "ADCB   r7, #%03xh", op[2]);
d3270 1
a3270 1
		sprintf(buf, "ADDB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3275 1
a3275 1
		sprintf(buf, "ADDB   r7, #%03xh", op[2]);
d3285 1
a3285 1
		sprintf(buf, "ANDB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3290 1
a3290 1
		sprintf(buf, "ANDB   r7, #%03xh", op[2]);
d3305 1
a3305 1
		sprintf(buf, "CMPB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3310 1
a3310 1
		sprintf(buf, "CMPB   r7, #%03xh", op[2]);
d3416 1
a3416 1
		sprintf(buf, "MOVB   off(%05xh), r7", ((D->lrb>>5)<<8)|op[2]);
d3476 1
a3476 1
		sprintf(buf, "ORB    r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3481 1
a3481 1
		sprintf(buf, "ORB    r7, #%03xh", op[2]);
d3586 1
a3586 1
		sprintf(buf, "SBCB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3591 1
a3591 1
		sprintf(buf, "SBCB   r7, #%03xh", op[2]);
d3621 1
a3621 1
		sprintf(buf, "SUBB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3626 1
a3626 1
		sprintf(buf, "SUBB   r7, #%03xh", op[2]);
d3651 1
a3651 1
		sprintf(buf, "XORB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d3656 1
a3656 1
		sprintf(buf, "XORB   r7, #%03xh", op[2]);
d3766 1
a3766 1
		sprintf(buf, "JRNZ   DP, %s", get_label(D->pc+((signed char)op[1])+2));
d3776 1
a3776 1
		sprintf(buf, "SCAL   %s", get_label(D->pc+((signed char)op[1])+2));
d3786 1
a3786 1
		sprintf(buf, "CAL    %s", get_label((op[2]<<8)|op[1]));
d4003 1
a4003 1
		sprintf(buf, "ADC    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4008 1
a4008 1
		sprintf(buf, "ADC    er0, #%05xh", (op[3]<<8)|op[2]);
d4018 1
a4018 1
		sprintf(buf, "ADD    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4023 1
a4023 1
		sprintf(buf, "ADD    er0, #%05xh", (op[3]<<8)|op[2]);
d4033 1
a4033 1
		sprintf(buf, "AND    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4038 1
a4038 1
		sprintf(buf, "AND    er0, #%05xh", (op[3]<<8)|op[2]);
d4058 1
a4058 1
		sprintf(buf, "CMP    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4063 1
a4063 1
		sprintf(buf, "CMP    er0, #%05xh", (op[3]<<8)|op[2]);
d4118 1
a4118 1
		sprintf(buf, "MOV    er0, #%05xh", (op[3]<<8)|op[2]);
d4148 1
a4148 1
		sprintf(buf, "MOV    off(%05xh), er0", ((D->lrb>>5)<<8)|op[2]);
d4183 1
a4183 1
		sprintf(buf, "OR     er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4188 1
a4188 1
		sprintf(buf, "OR     er0, #%05xh", (op[3]<<8)|op[2]);
d4208 1
a4208 1
		sprintf(buf, "SBC    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4213 1
a4213 1
		sprintf(buf, "SBC    er0, #%05xh", (op[3]<<8)|op[2]);
d4238 1
a4238 1
		sprintf(buf, "SUB    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4243 1
a4243 1
		sprintf(buf, "SUB    er0, #%05xh", (op[3]<<8)|op[2]);
d4258 1
a4258 1
		sprintf(buf, "XOR    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4263 1
a4263 1
		sprintf(buf, "XOR    er0, #%05xh", (op[3]<<8)|op[2]);
d4273 1
a4273 1
		sprintf(buf, "ADC    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4278 1
a4278 1
		sprintf(buf, "ADC    er1, #%05xh", (op[3]<<8)|op[2]);
d4288 1
a4288 1
		sprintf(buf, "ADD    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4293 1
a4293 1
		sprintf(buf, "ADD    er1, #%05xh", (op[3]<<8)|op[2]);
d4303 1
a4303 1
		sprintf(buf, "AND    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4308 1
a4308 1
		sprintf(buf, "AND    er1, #%05xh", (op[3]<<8)|op[2]);
d4328 1
a4328 1
		sprintf(buf, "CMP    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4333 1
a4333 1
		sprintf(buf, "CMP    er1, #%05xh", (op[3]<<8)|op[2]);
d4388 1
a4388 1
		sprintf(buf, "MOV    er1, #%05xh", (op[3]<<8)|op[2]);
d4418 1
a4418 1
		sprintf(buf, "MOV    off(%05xh), er1", ((D->lrb>>5)<<8)|op[2]);
d4453 1
a4453 1
		sprintf(buf, "OR     er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4458 1
a4458 1
		sprintf(buf, "OR     er1, #%05xh", (op[3]<<8)|op[2]);
d4478 1
a4478 1
		sprintf(buf, "SBC    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4483 1
a4483 1
		sprintf(buf, "SBC    er1, #%05xh", (op[3]<<8)|op[2]);
d4508 1
a4508 1
		sprintf(buf, "SUB    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4513 1
a4513 1
		sprintf(buf, "SUB    er1, #%05xh", (op[3]<<8)|op[2]);
d4528 1
a4528 1
		sprintf(buf, "XOR    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4533 1
a4533 1
		sprintf(buf, "XOR    er1, #%05xh", (op[3]<<8)|op[2]);
d4543 1
a4543 1
		sprintf(buf, "ADC    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4548 1
a4548 1
		sprintf(buf, "ADC    er2, #%05xh", (op[3]<<8)|op[2]);
d4558 1
a4558 1
		sprintf(buf, "ADD    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4563 1
a4563 1
		sprintf(buf, "ADD    er2, #%05xh", (op[3]<<8)|op[2]);
d4573 1
a4573 1
		sprintf(buf, "AND    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4578 1
a4578 1
		sprintf(buf, "AND    er2, #%05xh", (op[3]<<8)|op[2]);
d4598 1
a4598 1
		sprintf(buf, "CMP    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4603 1
a4603 1
		sprintf(buf, "CMP    er2, #%05xh", (op[3]<<8)|op[2]);
d4658 1
a4658 1
		sprintf(buf, "MOV    er2, #%05xh", (op[3]<<8)|op[2]);
d4688 1
a4688 1
		sprintf(buf, "MOV    off(%05xh), er2", ((D->lrb>>5)<<8)|op[2]);
d4723 1
a4723 1
		sprintf(buf, "OR     er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4728 1
a4728 1
		sprintf(buf, "OR     er2, #%05xh", (op[3]<<8)|op[2]);
d4748 1
a4748 1
		sprintf(buf, "SBC    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4753 1
a4753 1
		sprintf(buf, "SBC    er2, #%05xh", (op[3]<<8)|op[2]);
d4778 1
a4778 1
		sprintf(buf, "SUB    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4783 1
a4783 1
		sprintf(buf, "SUB    er2, #%05xh", (op[3]<<8)|op[2]);
d4798 1
a4798 1
		sprintf(buf, "XOR    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4803 1
a4803 1
		sprintf(buf, "XOR    er2, #%05xh", (op[3]<<8)|op[2]);
d4813 1
a4813 1
		sprintf(buf, "ADC    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4818 1
a4818 1
		sprintf(buf, "ADC    er3, #%05xh", (op[3]<<8)|op[2]);
d4828 1
a4828 1
		sprintf(buf, "ADD    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4833 1
a4833 1
		sprintf(buf, "ADD    er3, #%05xh", (op[3]<<8)|op[2]);
d4843 1
a4843 1
		sprintf(buf, "AND    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4848 1
a4848 1
		sprintf(buf, "AND    er3, #%05xh", (op[3]<<8)|op[2]);
d4868 1
a4868 1
		sprintf(buf, "CMP    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4873 1
a4873 1
		sprintf(buf, "CMP    er3, #%05xh", (op[3]<<8)|op[2]);
d4928 1
a4928 1
		sprintf(buf, "MOV    er3, #%05xh", (op[3]<<8)|op[2]);
d4958 1
a4958 1
		sprintf(buf, "MOV    off(%05xh), er3", ((D->lrb>>5)<<8)|op[2]);
d4993 1
a4993 1
		sprintf(buf, "OR     er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d4998 1
a4998 1
		sprintf(buf, "OR     er3, #%05xh", (op[3]<<8)|op[2]);
d5018 1
a5018 1
		sprintf(buf, "SBC    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5023 1
a5023 1
		sprintf(buf, "SBC    er3, #%05xh", (op[3]<<8)|op[2]);
d5048 1
a5048 1
		sprintf(buf, "SUB    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5053 1
a5053 1
		sprintf(buf, "SUB    er3, #%05xh", (op[3]<<8)|op[2]);
d5068 1
a5068 1
		sprintf(buf, "XOR    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5073 1
a5073 1
		sprintf(buf, "XOR    er3, #%05xh", (op[3]<<8)|op[2]);
d5248 1
a5248 1
		sprintf(buf, "MOV    LRB, #%05xh", (op[2]<<8)|op[1]);
d5359 1
a5359 1
		sprintf(buf, "MOV    X1, #%05xh", (op[2]<<8)|op[1]);
d5369 1
a5369 1
		sprintf(buf, "MOV    X2, #%05xh", (op[2]<<8)|op[1]);
d5379 1
a5379 1
		sprintf(buf, "MOV    DP, #%05xh", (op[2]<<8)|op[1]);
d5425 1
a5425 1
		sprintf(buf, "L      A, #%05xh", (op[2]<<8)|op[1]);
d5581 1
a5581 1
		sprintf(buf, "LB     A, #%03xh", op[1]);
d5725 1
a5725 1
		sprintf(buf, "XNBL   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d5745 1
a5745 1
		sprintf(buf, "ADD    A, #%05xh", (op[2]<<8)|op[1]);
d5750 1
a5750 1
		sprintf(buf, "ADDB   A, #%03xh", op[1]);
d5760 1
a5760 1
		sprintf(buf, "ADD    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d5765 1
a5765 1
		sprintf(buf, "ADDB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d5880 1
a5880 1
		sprintf(buf, "ADC    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5885 1
a5885 1
		sprintf(buf, "ADC    X1, #%05xh", (op[3]<<8)|op[2]);
d5900 1
a5900 1
		sprintf(buf, "ADD    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5905 1
a5905 1
		sprintf(buf, "ADD    X1, #%05xh", (op[3]<<8)|op[2]);
d5920 1
a5920 1
		sprintf(buf, "AND    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5925 1
a5925 1
		sprintf(buf, "AND    X1, #%05xh", (op[3]<<8)|op[2]);
d5950 1
a5950 1
		sprintf(buf, "CMP    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d5955 1
a5955 1
		sprintf(buf, "CMP    X1, #%05xh", (op[3]<<8)|op[2]);
d5960 1
a5960 1
		sprintf(buf, "CMPC   A, %05xh", (op[3]<<8)|op[2]);
d5970 1
a5970 1
		sprintf(buf, "CMPC   A, %05xh[X1]", (op[3]<<8)|op[2]);
d5975 1
a5975 1
		sprintf(buf, "CMPCB  A, %05xh", (op[3]<<8)|op[2]);
d5985 1
a5985 1
		sprintf(buf, "CMPCB  A, %05xh[X1]", (op[3]<<8)|op[2]);
d5999 1
a5999 1
		sprintf(buf, "LC     A, %05xh", (op[3]<<8)|op[2]);
d6009 1
a6009 1
		sprintf(buf, "LC     A, %05xh[X1]", (op[3]<<8)|op[2]);
d6014 1
a6014 1
		sprintf(buf, "LCB    A, %05xh", (op[3]<<8)|op[2]);
d6024 1
a6024 1
		sprintf(buf, "LCB    A, %05xh[X1]", (op[3]<<8)|op[2]);
d6065 1
a6065 1
		sprintf(buf, "MOV    off(%05xh), X1", ((D->lrb>>5)<<8)|op[2]);
d6110 1
a6110 1
		sprintf(buf, "OR     X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6115 1
a6115 1
		sprintf(buf, "OR     X1, #%05xh", (op[3]<<8)|op[2]);
d6140 1
a6140 1
		sprintf(buf, "SBC    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6145 1
a6145 1
		sprintf(buf, "SBC    X1, #%05xh", (op[3]<<8)|op[2]);
d6175 1
a6175 1
		sprintf(buf, "SUB    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6180 1
a6180 1
		sprintf(buf, "SUB    X1, #%05xh", (op[3]<<8)|op[2]);
d6200 1
a6200 1
		sprintf(buf, "XOR    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6205 1
a6205 1
		sprintf(buf, "XOR    X1, #%05xh", (op[3]<<8)|op[2]);
d6220 1
a6220 1
		sprintf(buf, "ADC    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6225 1
a6225 1
		sprintf(buf, "ADC    X2, #%05xh", (op[3]<<8)|op[2]);
d6240 1
a6240 1
		sprintf(buf, "ADD    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6245 1
a6245 1
		sprintf(buf, "ADD    X2, #%05xh", (op[3]<<8)|op[2]);
d6260 1
a6260 1
		sprintf(buf, "AND    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6265 1
a6265 1
		sprintf(buf, "AND    X2, #%05xh", (op[3]<<8)|op[2]);
d6290 1
a6290 1
		sprintf(buf, "CMP    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6295 1
a6295 1
		sprintf(buf, "CMP    X2, #%05xh", (op[3]<<8)|op[2]);
d6305 1
a6305 1
		sprintf(buf, "CMPC   A, %05xh[X2]", (op[3]<<8)|op[2]);
d6315 1
a6315 1
		sprintf(buf, "CMPCB  A, %05xh[X2]", (op[3]<<8)|op[2]);
d6329 1
a6329 1
		sprintf(buf, "LC     A, %05xh[X2]", (op[3]<<8)|op[2]);
d6339 1
a6339 1
		sprintf(buf, "LCB    A, %05xh[X2]", (op[3]<<8)|op[2]);
d6380 1
a6380 1
		sprintf(buf, "MOV    off(%05xh), X2", ((D->lrb>>5)<<8)|op[2]);
d6420 1
a6420 1
		sprintf(buf, "OR     X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6425 1
a6425 1
		sprintf(buf, "OR     X2, #%05xh", (op[3]<<8)|op[2]);
d6450 1
a6450 1
		sprintf(buf, "SBC    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6455 1
a6455 1
		sprintf(buf, "SBC    X2, #%05xh", (op[3]<<8)|op[2]);
d6485 1
a6485 1
		sprintf(buf, "SUB    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6490 1
a6490 1
		sprintf(buf, "SUB    X2, #%05xh", (op[3]<<8)|op[2]);
d6510 1
a6510 1
		sprintf(buf, "XOR    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6515 1
a6515 1
		sprintf(buf, "XOR    X2, #%05xh", (op[3]<<8)|op[2]);
d6530 1
a6530 1
		sprintf(buf, "ADC    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6535 1
a6535 1
		sprintf(buf, "ADC    DP, #%05xh", (op[3]<<8)|op[2]);
d6550 1
a6550 1
		sprintf(buf, "ADD    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6555 1
a6555 1
		sprintf(buf, "ADD    DP, #%05xh", (op[3]<<8)|op[2]);
d6570 1
a6570 1
		sprintf(buf, "AND    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6575 1
a6575 1
		sprintf(buf, "AND    DP, #%05xh", (op[3]<<8)|op[2]);
d6600 1
a6600 1
		sprintf(buf, "CMP    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6605 1
a6605 1
		sprintf(buf, "CMP    DP, #%05xh", (op[3]<<8)|op[2]);
d6615 1
a6615 1
		sprintf(buf, "CMPC   A, %05xh[DP]", (op[3]<<8)|op[2]);
d6625 1
a6625 1
		sprintf(buf, "CMPCB  A, %05xh[DP]", (op[3]<<8)|op[2]);
d6639 1
a6639 1
		sprintf(buf, "LC     A, %05xh[DP]", (op[3]<<8)|op[2]);
d6649 1
a6649 1
		sprintf(buf, "LCB    A, %05xh[DP]", (op[3]<<8)|op[2]);
d6690 1
a6690 1
		sprintf(buf, "MOV    off(%05xh), DP", ((D->lrb>>5)<<8)|op[2]);
d6730 1
a6730 1
		sprintf(buf, "OR     DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6735 1
a6735 1
		sprintf(buf, "OR     DP, #%05xh", (op[3]<<8)|op[2]);
d6760 1
a6760 1
		sprintf(buf, "SBC    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6765 1
a6765 1
		sprintf(buf, "SBC    DP, #%05xh", (op[3]<<8)|op[2]);
d6795 1
a6795 1
		sprintf(buf, "SUB    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6800 1
a6800 1
		sprintf(buf, "SUB    DP, #%05xh", (op[3]<<8)|op[2]);
d6820 1
a6820 1
		sprintf(buf, "XOR    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6825 1
a6825 1
		sprintf(buf, "XOR    DP, #%05xh", (op[3]<<8)|op[2]);
d6865 1
a6865 1
		sprintf(buf, "ADC    A, #%05xh", (op[2]<<8)|op[1]);
d6870 1
a6870 1
		sprintf(buf, "ADCB   A, #%03xh", op[1]);
d6880 1
a6880 1
		sprintf(buf, "ADC    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d6885 1
a6885 1
		sprintf(buf, "ADCB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d6895 1
a6895 1
		sprintf(buf, "MOVB   r0, #%03xh", op[1]);
d6905 1
a6905 1
		sprintf(buf, "MOVB   r1, #%03xh", op[1]);
d6915 1
a6915 1
		sprintf(buf, "MOVB   r2, #%03xh", op[1]);
d6925 1
a6925 1
		sprintf(buf, "MOVB   r3, #%03xh", op[1]);
d6935 1
a6935 1
		sprintf(buf, "MOVB   r4, #%03xh", op[1]);
d6945 1
a6945 1
		sprintf(buf, "MOVB   r5, #%03xh", op[1]);
d6955 1
a6955 1
		sprintf(buf, "MOVB   r6, #%03xh", op[1]);
d6965 1
a6965 1
		sprintf(buf, "MOVB   r7, #%03xh", op[1]);
d6980 1
a6980 1
		sprintf(buf, "ADC    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d6985 1
a6985 1
		sprintf(buf, "ADC    SSP, #%05xh", (op[3]<<8)|op[2]);
d7000 1
a7000 1
		sprintf(buf, "ADD    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7005 1
a7005 1
		sprintf(buf, "ADD    SSP, #%05xh", (op[3]<<8)|op[2]);
d7020 1
a7020 1
		sprintf(buf, "AND    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7025 1
a7025 1
		sprintf(buf, "AND    SSP, #%05xh", (op[3]<<8)|op[2]);
d7050 1
a7050 1
		sprintf(buf, "CMP    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7055 1
a7055 1
		sprintf(buf, "CMP    SSP, #%05xh", (op[3]<<8)|op[2]);
d7135 1
a7135 1
		sprintf(buf, "MOV    SSP, #%05xh", (op[3]<<8)|op[2]);
d7140 1
a7140 1
		sprintf(buf, "MOV    off(%05xh), SSP", ((D->lrb>>5)<<8)|op[2]);
d7180 1
a7180 1
		sprintf(buf, "OR     SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7185 1
a7185 1
		sprintf(buf, "OR     SSP, #%05xh", (op[3]<<8)|op[2]);
d7210 1
a7210 1
		sprintf(buf, "SBC    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7215 1
a7215 1
		sprintf(buf, "SBC    SSP, #%05xh", (op[3]<<8)|op[2]);
d7245 1
a7245 1
		sprintf(buf, "SUB    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7250 1
a7250 1
		sprintf(buf, "SUB    SSP, #%05xh", (op[3]<<8)|op[2]);
d7270 1
a7270 1
		sprintf(buf, "XOR    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7275 1
a7275 1
		sprintf(buf, "XOR    SSP, #%05xh", (op[3]<<8)|op[2]);
d7290 1
a7290 1
		sprintf(buf, "ADC    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7295 1
a7295 1
		sprintf(buf, "ADC    USP, #%05xh", (op[3]<<8)|op[2]);
d7310 1
a7310 1
		sprintf(buf, "ADD    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7315 1
a7315 1
		sprintf(buf, "ADD    USP, #%05xh", (op[3]<<8)|op[2]);
d7330 1
a7330 1
		sprintf(buf, "AND    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7335 1
a7335 1
		sprintf(buf, "AND    USP, #%05xh", (op[3]<<8)|op[2]);
d7360 1
a7360 1
		sprintf(buf, "CMP    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7365 1
a7365 1
		sprintf(buf, "CMP    USP, #%05xh", (op[3]<<8)|op[2]);
d7375 1
a7375 1
		sprintf(buf, "CMPC   A, %05xh[USP]", (op[3]<<8)|op[2]);
d7404 1
a7404 1
		sprintf(buf, "LC     A, %05xh[USP]", (op[3]<<8)|op[2]);
d7414 1
a7414 1
		sprintf(buf, "LCB    A, %05xh[USP]", (op[3]<<8)|op[2]);
d7460 1
a7460 1
		sprintf(buf, "MOV    USP, #%05xh", (op[3]<<8)|op[2]);
d7465 1
a7465 1
		sprintf(buf, "MOV    off(%05xh), USP", ((D->lrb>>5)<<8)|op[2]);
d7505 1
a7505 1
		sprintf(buf, "OR     USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7510 1
a7510 1
		sprintf(buf, "OR     USP, #%05xh", (op[3]<<8)|op[2]);
d7535 1
a7535 1
		sprintf(buf, "SBC    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7540 1
a7540 1
		sprintf(buf, "SBC    USP, #%05xh", (op[3]<<8)|op[2]);
d7570 1
a7570 1
		sprintf(buf, "SUB    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7575 1
a7575 1
		sprintf(buf, "SUB    USP, #%05xh", (op[3]<<8)|op[2]);
d7595 1
a7595 1
		sprintf(buf, "XOR    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7600 1
a7600 1
		sprintf(buf, "XOR    USP, #%05xh", (op[3]<<8)|op[2]);
d7620 1
a7620 1
		sprintf(buf, "ADCB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7625 1
a7625 1
		sprintf(buf, "ADCB   PSWH, #%03xh", op[2]);
d7640 1
a7640 1
		sprintf(buf, "ADDB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7645 1
a7645 1
		sprintf(buf, "ADDB   PSWH, #%03xh", op[2]);
d7660 1
a7660 1
		sprintf(buf, "ANDB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7665 1
a7665 1
		sprintf(buf, "ANDB   PSWH, #%03xh", op[2]);
d7685 1
a7685 1
		sprintf(buf, "CMPB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7690 1
a7690 1
		sprintf(buf, "CMPB   PSWH, #%03xh", op[2]);
d7695 1
a7695 1
		sprintf(buf, "CMPCB  A, %05xh[USP]", (op[3]<<8)|op[2]);
d7816 1
a7816 1
		sprintf(buf, "MOVB   off(%05xh), PSWH", ((D->lrb>>5)<<8)|op[2]);
d7821 1
a7821 1
		sprintf(buf, "MOVB   PSWH, #%03xh", op[2]);
d7891 1
a7891 1
		sprintf(buf, "ORB    PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d7896 1
a7896 1
		sprintf(buf, "ORB    PSWH, #%03xh", op[2]);
d8008 1
a8008 1
		sprintf(buf, "SBCB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8013 1
a8013 1
		sprintf(buf, "SBCB   PSWH, #%03xh", op[2]);
d8048 1
a8048 1
		sprintf(buf, "SUBB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8053 1
a8053 1
		sprintf(buf, "SUBB   PSWH, #%03xh", op[2]);
d8078 1
a8078 1
		sprintf(buf, "XORB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8083 1
a8083 1
		sprintf(buf, "XORB   PSWH, #%03xh", op[2]);
d8103 1
a8103 1
		sprintf(buf, "ADCB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8108 1
a8108 1
		sprintf(buf, "ADCB   PSWL, #%03xh", op[2]);
d8123 1
a8123 1
		sprintf(buf, "ADDB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8128 1
a8128 1
		sprintf(buf, "ADDB   PSWL, #%03xh", op[2]);
d8143 1
a8143 1
		sprintf(buf, "ANDB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8148 1
a8148 1
		sprintf(buf, "ANDB   PSWL, #%03xh", op[2]);
d8168 1
a8168 1
		sprintf(buf, "CMPB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8173 1
a8173 1
		sprintf(buf, "CMPB   PSWL, #%03xh", op[2]);
d8289 1
a8289 1
		sprintf(buf, "MOVB   off(%05xh), PSWL", ((D->lrb>>5)<<8)|op[2]);
d8294 1
a8294 1
		sprintf(buf, "MOVB   PSWL, #%03xh", op[2]);
d8359 1
a8359 1
		sprintf(buf, "ORB    PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8364 1
a8364 1
		sprintf(buf, "ORB    PSWL, #%03xh", op[2]);
d8474 1
a8474 1
		sprintf(buf, "SBCB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8479 1
a8479 1
		sprintf(buf, "SBCB   PSWL, #%03xh", op[2]);
d8514 1
a8514 1
		sprintf(buf, "SUBB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8519 1
a8519 1
		sprintf(buf, "SUBB   PSWL, #%03xh", op[2]);
d8544 1
a8544 1
		sprintf(buf, "XORB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8549 1
a8549 1
		sprintf(buf, "XORB   PSWL, #%03xh", op[2]);
d8564 1
a8564 1
		sprintf(buf, "ADC    LRB, #%05xh", (op[3]<<8)|op[2]);
d8579 1
a8579 1
		sprintf(buf, "ADD    LRB, #%05xh", (op[3]<<8)|op[2]);
d8594 1
a8594 1
		sprintf(buf, "AND    LRB, #%05xh", (op[3]<<8)|op[2]);
d8619 1
a8619 1
		sprintf(buf, "CMP    LRB, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8624 1
a8624 1
		sprintf(buf, "CMP    LRB, #%05xh", (op[3]<<8)|op[2]);
d8694 1
a8694 1
		sprintf(buf, "MOV    off(%05xh), LRB", ((D->lrb>>5)<<8)|op[2]);
d8734 1
a8734 1
		sprintf(buf, "OR     LRB, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8739 1
a8739 1
		sprintf(buf, "OR     LRB, #%05xh", (op[3]<<8)|op[2]);
d8764 1
a8764 1
		sprintf(buf, "SBC    LRB, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8769 1
a8769 1
		sprintf(buf, "SBC    LRB, #%05xh", (op[3]<<8)|op[2]);
d8799 1
a8799 1
		sprintf(buf, "SUB    LRB, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8804 1
a8804 1
		sprintf(buf, "SUB    LRB, #%05xh", (op[3]<<8)|op[2]);
d8824 1
a8824 1
		sprintf(buf, "XOR    LRB, off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d8829 1
a8829 1
		sprintf(buf, "XOR    LRB, #%05xh", (op[3]<<8)|op[2]);
d8839 1
a8839 1
		sprintf(buf, "SUB    A, #%05xh", (op[2]<<8)|op[1]);
d8844 1
a8844 1
		sprintf(buf, "SUBB   A, #%03xh", op[1]);
d8854 1
a8854 1
		sprintf(buf, "SUB    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d8859 1
a8859 1
		sprintf(buf, "SUBB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d8949 1
a8949 1
		sprintf(buf, "ADC    A, %05xh[X1]", (op[2]<<8)|op[1]);
d8954 1
a8954 1
		sprintf(buf, "ADC    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d8959 1
a8959 1
		sprintf(buf, "ADC    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8964 1
a8964 1
		sprintf(buf, "ADD    A, %05xh[X1]", (op[2]<<8)|op[1]);
d8969 1
a8969 1
		sprintf(buf, "ADD    %05xh[X1], A", (op[2]<<8)|op[1]);
d8974 1
a8974 1
		sprintf(buf, "ADD    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d8979 1
a8979 1
		sprintf(buf, "ADD    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8984 1
a8984 1
		sprintf(buf, "AND    %05xh[X1], A", (op[2]<<8)|op[1]);
d8989 1
a8989 1
		sprintf(buf, "AND    A, %05xh[X1]", (op[2]<<8)|op[1]);
d8994 1
a8994 1
		sprintf(buf, "AND    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d8999 1
a8999 1
		sprintf(buf, "AND    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9004 1
a9004 1
		sprintf(buf, "CAL    [%05xh[X1]]", (op[2]<<8)|op[1]);
d9009 1
a9009 1
		sprintf(buf, "CLR    %05xh[X1]", (op[2]<<8)|op[1]);
d9014 1
a9014 1
		sprintf(buf, "CMP    A, %05xh[X1]", (op[2]<<8)|op[1]);
d9019 1
a9019 1
		sprintf(buf, "CMP    %05xh[X1], A", (op[2]<<8)|op[1]);
d9024 1
a9024 1
		sprintf(buf, "CMP    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9029 1
a9029 1
		sprintf(buf, "CMP    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9034 1
a9034 1
		sprintf(buf, "CMPC   A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9039 1
a9039 1
		sprintf(buf, "CMPCB  A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9044 1
a9044 1
		sprintf(buf, "DEC    %05xh[X1]", (op[2]<<8)|op[1]);
d9049 1
a9049 1
		sprintf(buf, "INC    %05xh[X1]", (op[2]<<8)|op[1]);
d9054 1
a9054 1
		sprintf(buf, "J      [%05xh[X1]]", (op[2]<<8)|op[1]);
d9058 1
a9058 1
		sprintf(buf, "LC     A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9063 1
a9063 1
		sprintf(buf, "LCB    A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9068 1
a9068 1
		sprintf(buf, "MOV    A, %05xh[X1]", (op[2]<<8)|op[1]);
d9074 1
a9074 1
		sprintf(buf, "MOV    DP, %05xh[X1]", (op[2]<<8)|op[1]);
d9079 1
a9079 1
		sprintf(buf, "MOV    er0, %05xh[X1]", (op[2]<<8)|op[1]);
d9084 1
a9084 1
		sprintf(buf, "MOV    er1, %05xh[X1]", (op[2]<<8)|op[1]);
d9089 1
a9089 1
		sprintf(buf, "MOV    er2, %05xh[X1]", (op[2]<<8)|op[1]);
d9094 1
a9094 1
		sprintf(buf, "MOV    er3, %05xh[X1]", (op[2]<<8)|op[1]);
d9099 1
a9099 1
		sprintf(buf, "MOV    LRB, %05xh[X1]", (op[2]<<8)|op[1]);
d9104 1
a9104 1
		sprintf(buf, "MOV    %05xh[X1], A", (op[2]<<8)|op[1]);
d9109 1
a9109 1
		sprintf(buf, "MOV    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9114 1
a9114 1
		sprintf(buf, "MOV    off(%05xh), %05xh[X1]", ((D->lrb>>5)<<8)|op[4], (op[2]<<8)|op[1]);
d9119 1
a9119 1
		sprintf(buf, "MOV    PSW, %05xh[X1]", (op[2]<<8)|op[1]);
d9124 1
a9124 1
		sprintf(buf, "MOV    SSP, %05xh[X1]", (op[2]<<8)|op[1]);
d9129 1
a9129 1
		sprintf(buf, "MOV    USP, %05xh[X1]", (op[2]<<8)|op[1]);
d9134 1
a9134 1
		sprintf(buf, "MOV    X1, %05xh[X1]", (op[2]<<8)|op[1]);
d9139 1
a9139 1
		sprintf(buf, "MOV    X2, %05xh[X1]", (op[2]<<8)|op[1]);
d9144 1
a9144 1
		sprintf(buf, "OR     A, %05xh[X1]", (op[2]<<8)|op[1]);
d9149 1
a9149 1
		sprintf(buf, "OR     %05xh[X1], A", (op[2]<<8)|op[1]);
d9154 1
a9154 1
		sprintf(buf, "OR     %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9159 1
a9159 1
		sprintf(buf, "OR     %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9164 1
a9164 1
		sprintf(buf, "ROL    %05xh[X1]", (op[2]<<8)|op[1]);
d9169 1
a9169 1
		sprintf(buf, "ROR    %05xh[X1]", (op[2]<<8)|op[1]);
d9174 1
a9174 1
		sprintf(buf, "SBC    A, %05xh[X1]", (op[2]<<8)|op[1]);
d9179 1
a9179 1
		sprintf(buf, "SBC    %05xh[X1], A", (op[2]<<8)|op[1]);
d9184 1
a9184 1
		sprintf(buf, "SBC    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9189 1
a9189 1
		sprintf(buf, "SBC    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9194 1
a9194 1
		sprintf(buf, "SLL    %05xh[X1]", (op[2]<<8)|op[1]);
d9199 1
a9199 1
		sprintf(buf, "SRA    %05xh[X1]", (op[2]<<8)|op[1]);
d9204 1
a9204 1
		sprintf(buf, "SRL    %05xh[X1]", (op[2]<<8)|op[1]);
d9209 1
a9209 1
		sprintf(buf, "SUB    A, %05xh[X1]", (op[2]<<8)|op[1]);
d9214 1
a9214 1
		sprintf(buf, "SUB    %05xh[X1], A", (op[2]<<8)|op[1]);
d9219 1
a9219 1
		sprintf(buf, "SUB    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9224 1
a9224 1
		sprintf(buf, "SUB    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9229 1
a9229 1
		sprintf(buf, "XCHG   A, %05xh[X1]", (op[2]<<8)|op[1]);
d9234 1
a9234 1
		sprintf(buf, "XOR    A, %05xh[X1]", (op[2]<<8)|op[1]);
d9239 1
a9239 1
		sprintf(buf, "XOR    %05xh[X1], A", (op[2]<<8)|op[1]);
d9244 1
a9244 1
		sprintf(buf, "XOR    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9249 1
a9249 1
		sprintf(buf, "XOR    %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9259 1
a9259 1
		sprintf(buf, "ADC    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9264 1
a9264 1
		sprintf(buf, "ADC    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9269 1
a9269 1
		sprintf(buf, "ADC    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9274 1
a9274 1
		sprintf(buf, "ADD    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9279 1
a9279 1
		sprintf(buf, "ADD    %05xh[X2], A", (op[2]<<8)|op[1]);
d9284 1
a9284 1
		sprintf(buf, "ADD    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9289 1
a9289 1
		sprintf(buf, "ADD    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9294 1
a9294 1
		sprintf(buf, "AND    %05xh[X2], A", (op[2]<<8)|op[1]);
d9299 1
a9299 1
		sprintf(buf, "AND    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9304 1
a9304 1
		sprintf(buf, "AND    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9309 1
a9309 1
		sprintf(buf, "AND    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9314 1
a9314 1
		sprintf(buf, "CAL    [%05xh[X2]]", (op[2]<<8)|op[1]);
d9319 1
a9319 1
		sprintf(buf, "CLR    %05xh[X2]", (op[2]<<8)|op[1]);
d9324 1
a9324 1
		sprintf(buf, "CMP    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9329 1
a9329 1
		sprintf(buf, "CMP    %05xh[X2], A", (op[2]<<8)|op[1]);
d9334 1
a9334 1
		sprintf(buf, "CMP    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9339 1
a9339 1
		sprintf(buf, "CMP    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9344 1
a9344 1
		sprintf(buf, "CMPC   A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9349 1
a9349 1
		sprintf(buf, "CMPCB  A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9354 1
a9354 1
		sprintf(buf, "DEC    %05xh[X2]", (op[2]<<8)|op[1]);
d9359 1
a9359 1
		sprintf(buf, "INC    %05xh[X2]", (op[2]<<8)|op[1]);
d9364 1
a9364 1
		sprintf(buf, "J      [%05xh[X2]]", (op[2]<<8)|op[1]);
d9368 1
a9368 1
		sprintf(buf, "LC     A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9373 1
a9373 1
		sprintf(buf, "LCB    A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9378 1
a9378 1
		sprintf(buf, "MOV    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9384 1
a9384 1
		sprintf(buf, "MOV    DP, %05xh[X2]", (op[2]<<8)|op[1]);
d9389 1
a9389 1
		sprintf(buf, "MOV    er0, %05xh[X2]", (op[2]<<8)|op[1]);
d9394 1
a9394 1
		sprintf(buf, "MOV    er1, %05xh[X2]", (op[2]<<8)|op[1]);
d9399 1
a9399 1
		sprintf(buf, "MOV    er2, %05xh[X2]", (op[2]<<8)|op[1]);
d9404 1
a9404 1
		sprintf(buf, "MOV    er3, %05xh[X2]", (op[2]<<8)|op[1]);
d9409 1
a9409 1
		sprintf(buf, "MOV    LRB, %05xh[X2]", (op[2]<<8)|op[1]);
d9414 1
a9414 1
		sprintf(buf, "MOV    %05xh[X2], A", (op[2]<<8)|op[1]);
d9419 1
a9419 1
		sprintf(buf, "MOV    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9424 1
a9424 1
		sprintf(buf, "MOV    off(%05xh), %05xh[X2]", ((D->lrb>>5)<<8)|op[4], (op[2]<<8)|op[1]);
d9429 1
a9429 1
		sprintf(buf, "MOV    PSW, %05xh[X2]", (op[2]<<8)|op[1]);
d9434 1
a9434 1
		sprintf(buf, "MOV    SSP, %05xh[X2]", (op[2]<<8)|op[1]);
d9439 1
a9439 1
		sprintf(buf, "MOV    USP, %05xh[X2]", (op[2]<<8)|op[1]);
d9444 1
a9444 1
		sprintf(buf, "MOV    X1, %05xh[X2]", (op[2]<<8)|op[1]);
d9449 1
a9449 1
		sprintf(buf, "MOV    X2, %05xh[X2]", (op[2]<<8)|op[1]);
d9454 1
a9454 1
		sprintf(buf, "OR     A, %05xh[X2]", (op[2]<<8)|op[1]);
d9459 1
a9459 1
		sprintf(buf, "OR     %05xh[X2], A", (op[2]<<8)|op[1]);
d9464 1
a9464 1
		sprintf(buf, "OR     %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9469 1
a9469 1
		sprintf(buf, "OR     %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9474 1
a9474 1
		sprintf(buf, "ROL    %05xh[X2]", (op[2]<<8)|op[1]);
d9479 1
a9479 1
		sprintf(buf, "ROR    %05xh[X2]", (op[2]<<8)|op[1]);
d9484 1
a9484 1
		sprintf(buf, "SBC    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9489 1
a9489 1
		sprintf(buf, "SBC    %05xh[X2], A", (op[2]<<8)|op[1]);
d9494 1
a9494 1
		sprintf(buf, "SBC    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9499 1
a9499 1
		sprintf(buf, "SBC    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9504 1
a9504 1
		sprintf(buf, "SLL    %05xh[X2]", (op[2]<<8)|op[1]);
d9509 1
a9509 1
		sprintf(buf, "SRA    %05xh[X2]", (op[2]<<8)|op[1]);
d9514 1
a9514 1
		sprintf(buf, "SRL    %05xh[X2]", (op[2]<<8)|op[1]);
d9519 1
a9519 1
		sprintf(buf, "SUB    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9524 1
a9524 1
		sprintf(buf, "SUB    %05xh[X2], A", (op[2]<<8)|op[1]);
d9529 1
a9529 1
		sprintf(buf, "SUB    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9534 1
a9534 1
		sprintf(buf, "SUB    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9539 1
a9539 1
		sprintf(buf, "XCHG   A, %05xh[X2]", (op[2]<<8)|op[1]);
d9544 1
a9544 1
		sprintf(buf, "XOR    A, %05xh[X2]", (op[2]<<8)|op[1]);
d9549 1
a9549 1
		sprintf(buf, "XOR    %05xh[X2], A", (op[2]<<8)|op[1]);
d9554 1
a9554 1
		sprintf(buf, "XOR    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d9559 1
a9559 1
		sprintf(buf, "XOR    %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9574 1
a9574 1
		sprintf(buf, "ADC    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9579 1
a9579 1
		sprintf(buf, "ADC    [DP], #%05xh", (op[3]<<8)|op[2]);
d9594 1
a9594 1
		sprintf(buf, "ADD    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9599 1
a9599 1
		sprintf(buf, "ADD    [DP], #%05xh", (op[3]<<8)|op[2]);
d9614 1
a9614 1
		sprintf(buf, "AND    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9619 1
a9619 1
		sprintf(buf, "AND    [DP], #%05xh", (op[3]<<8)|op[2]);
d9644 1
a9644 1
		sprintf(buf, "CMP    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9649 1
a9649 1
		sprintf(buf, "CMP    [DP], #%05xh", (op[3]<<8)|op[2]);
d9729 1
a9729 1
		sprintf(buf, "MOV    [DP], #%05xh", (op[3]<<8)|op[2]);
d9734 1
a9734 1
		sprintf(buf, "MOV    off(%05xh), [DP]", ((D->lrb>>5)<<8)|op[2]);
d9774 1
a9774 1
		sprintf(buf, "OR     [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9779 1
a9779 1
		sprintf(buf, "OR     [DP], #%05xh", (op[3]<<8)|op[2]);
d9804 1
a9804 1
		sprintf(buf, "SBC    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9809 1
a9809 1
		sprintf(buf, "SBC    [DP], #%05xh", (op[3]<<8)|op[2]);
d9839 1
a9839 1
		sprintf(buf, "SUB    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9844 1
a9844 1
		sprintf(buf, "SUB    [DP], #%05xh", (op[3]<<8)|op[2]);
d9864 1
a9864 1
		sprintf(buf, "XOR    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d9869 1
a9869 1
		sprintf(buf, "XOR    [DP], #%05xh", (op[3]<<8)|op[2]);
d9879 1
a9879 1
		sprintf(buf, "ADC    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9884 1
a9884 1
		sprintf(buf, "ADC    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d9889 1
a9889 1
		sprintf(buf, "ADC    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9894 1
a9894 1
		sprintf(buf, "ADD    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9899 1
a9899 1
		sprintf(buf, "ADD    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9904 1
a9904 1
		sprintf(buf, "ADD    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d9909 1
a9909 1
		sprintf(buf, "ADD    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9914 1
a9914 1
		sprintf(buf, "AND    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9919 1
a9919 1
		sprintf(buf, "AND    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9924 1
a9924 1
		sprintf(buf, "AND    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d9929 1
a9929 1
		sprintf(buf, "AND    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9934 1
a9934 1
		sprintf(buf, "CAL    [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9939 1
a9939 1
		sprintf(buf, "CLR    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9944 1
a9944 1
		sprintf(buf, "CMP    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9949 1
a9949 1
		sprintf(buf, "CMP    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9954 1
a9954 1
		sprintf(buf, "CMP    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d9959 1
a9959 1
		sprintf(buf, "CMP    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9964 1
a9964 1
		sprintf(buf, "CMPC   A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9969 1
a9969 1
		sprintf(buf, "CMPCB  A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9974 1
a9974 1
		sprintf(buf, "DEC    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9979 1
a9979 1
		sprintf(buf, "INC    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9984 1
a9984 1
		sprintf(buf, "J      [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9988 1
a9988 1
		sprintf(buf, "LC     A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9993 1
a9993 1
		sprintf(buf, "LCB    A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9998 1
a9998 1
		sprintf(buf, "MOV    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10004 1
a10004 1
		sprintf(buf, "MOV    DP, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10009 1
a10009 1
		sprintf(buf, "MOV    er0, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10014 1
a10014 1
		sprintf(buf, "MOV    er1, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10019 1
a10019 1
		sprintf(buf, "MOV    er2, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10024 1
a10024 1
		sprintf(buf, "MOV    er3, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10029 1
a10029 1
		sprintf(buf, "MOV    LRB, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10034 1
a10034 1
		sprintf(buf, "MOV    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10039 1
a10039 1
		sprintf(buf, "MOV    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10044 1
a10044 1
		sprintf(buf, "MOV    off(%05xh), %s%03xh[USP]", ((D->lrb>>5)<<8)|op[3], ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10049 1
a10049 1
		sprintf(buf, "MOV    PSW, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10054 1
a10054 1
		sprintf(buf, "MOV    SSP, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10059 1
a10059 1
		sprintf(buf, "MOV    USP, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10064 1
a10064 1
		sprintf(buf, "MOV    X1, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10069 1
a10069 1
		sprintf(buf, "MOV    X2, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10074 1
a10074 1
		sprintf(buf, "OR     A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10079 1
a10079 1
		sprintf(buf, "OR     %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10084 1
a10084 1
		sprintf(buf, "OR     %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d10089 1
a10089 1
		sprintf(buf, "OR     %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10094 1
a10094 1
		sprintf(buf, "ROL    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10099 1
a10099 1
		sprintf(buf, "ROR    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10104 1
a10104 1
		sprintf(buf, "SBC    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10109 1
a10109 1
		sprintf(buf, "SBC    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10114 1
a10114 1
		sprintf(buf, "SBC    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d10119 1
a10119 1
		sprintf(buf, "SBC    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10124 1
a10124 1
		sprintf(buf, "SLL    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10129 1
a10129 1
		sprintf(buf, "SRA    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10134 1
a10134 1
		sprintf(buf, "SRL    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10139 1
a10139 1
		sprintf(buf, "SUB    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10144 1
a10144 1
		sprintf(buf, "SUB    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10149 1
a10149 1
		sprintf(buf, "SUB    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d10154 1
a10154 1
		sprintf(buf, "SUB    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10159 1
a10159 1
		sprintf(buf, "XCHG   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10164 1
a10164 1
		sprintf(buf, "XOR    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10169 1
a10169 1
		sprintf(buf, "XOR    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10174 1
a10174 1
		sprintf(buf, "XOR    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d10179 1
a10179 1
		sprintf(buf, "XOR    %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10189 1
a10189 1
		sprintf(buf, "ADC    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10194 1
a10194 1
		sprintf(buf, "ADC    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10199 1
a10199 1
		sprintf(buf, "ADD    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10204 1
a10204 1
		sprintf(buf, "ADD    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10209 1
a10209 1
		sprintf(buf, "ADD    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10214 1
a10214 1
		sprintf(buf, "AND    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10219 1
a10219 1
		sprintf(buf, "AND    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10224 1
a10224 1
		sprintf(buf, "AND    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10229 1
a10229 1
		sprintf(buf, "CAL    [off(%05xh)]", ((D->lrb>>5)<<8)|op[1]);
d10234 1
a10234 1
		sprintf(buf, "CLR    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10239 1
a10239 1
		sprintf(buf, "CMP    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10244 1
a10244 1
		sprintf(buf, "CMP    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10249 1
a10249 1
		sprintf(buf, "CMP    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10254 1
a10254 1
		sprintf(buf, "CMPC   A, [off(%05xh)]", ((D->lrb>>5)<<8)|op[1]);
d10259 1
a10259 1
		sprintf(buf, "CMPC   A, %05xh[off(%05xh)]", (op[4]<<8)|op[3], ((D->lrb>>5)<<8)|op[1]);
d10264 1
a10264 1
		sprintf(buf, "CMPCB  A, [off(%05xh)]", ((D->lrb>>5)<<8)|op[1]);
d10269 1
a10269 1
		sprintf(buf, "CMPCB  A, %05xh[off(%05xh)]", (op[4]<<8)|op[3], ((D->lrb>>5)<<8)|op[1]);
d10274 1
a10274 1
		sprintf(buf, "DEC    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10279 1
a10279 1
		sprintf(buf, "INC    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10284 1
a10284 1
		sprintf(buf, "J      [off(%05xh)]", ((D->lrb>>5)<<8)|op[1]);
d10288 1
a10288 1
		sprintf(buf, "LC     A, [off(%05xh)]", ((D->lrb>>5)<<8)|op[1]);
d10293 1
a10293 1
		sprintf(buf, "LC     A, %05xh[off(%05xh)]", (op[4]<<8)|op[3], ((D->lrb>>5)<<8)|op[1]);
d10298 1
a10298 1
		sprintf(buf, "LCB    A, [off(%05xh)]", ((D->lrb>>5)<<8)|op[1]);
d10303 1
a10303 1
		sprintf(buf, "LCB    A, %05xh[off(%05xh)]", (op[4]<<8)|op[3], ((D->lrb>>5)<<8)|op[1]);
d10308 1
a10308 1
		sprintf(buf, "MOV    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10314 1
a10314 1
		sprintf(buf, "MOV    DP, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10319 1
a10319 1
		sprintf(buf, "MOV    er0, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10324 1
a10324 1
		sprintf(buf, "MOV    er1, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10329 1
a10329 1
		sprintf(buf, "MOV    er2, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10334 1
a10334 1
		sprintf(buf, "MOV    er3, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10339 1
a10339 1
		sprintf(buf, "MOV    LRB, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10344 1
a10344 1
		sprintf(buf, "MOV    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10349 1
a10349 1
		sprintf(buf, "MOV    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10354 1
a10354 1
		sprintf(buf, "MOV    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[3], ((D->lrb>>5)<<8)|op[1]);
d10359 1
a10359 1
		sprintf(buf, "MOV    PSW, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10364 1
a10364 1
		sprintf(buf, "MOV    SSP, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10369 1
a10369 1
		sprintf(buf, "MOV    USP, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10374 1
a10374 1
		sprintf(buf, "MOV    X1, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10379 1
a10379 1
		sprintf(buf, "MOV    X2, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10384 1
a10384 1
		sprintf(buf, "OR     A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10389 1
a10389 1
		sprintf(buf, "OR     off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10394 1
a10394 1
		sprintf(buf, "OR     off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10399 1
a10399 1
		sprintf(buf, "OR     off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10404 1
a10404 1
		sprintf(buf, "ROL    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10409 1
a10409 1
		sprintf(buf, "ROR    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10414 1
a10414 1
		sprintf(buf, "SBC    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10419 1
a10419 1
		sprintf(buf, "SBC    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10424 1
a10424 1
		sprintf(buf, "SBC    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10429 1
a10429 1
		sprintf(buf, "SLL    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10434 1
a10434 1
		sprintf(buf, "SRA    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10439 1
a10439 1
		sprintf(buf, "SRL    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10444 1
a10444 1
		sprintf(buf, "SUB    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10449 1
a10449 1
		sprintf(buf, "SUB    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10454 1
a10454 1
		sprintf(buf, "SUB    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10459 1
a10459 1
		sprintf(buf, "XCHG   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10464 1
a10464 1
		sprintf(buf, "XOR    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d10469 1
a10469 1
		sprintf(buf, "XOR    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d10474 1
a10474 1
		sprintf(buf, "XOR    off(%05xh), #%05xh", ((D->lrb>>5)<<8)|op[1], (op[4]<<8)|op[3]);
d10484 1
a10484 1
		sprintf(buf, "ADC    A, %s", get_zp_label(op[1]));
d10489 1
a10489 1
		sprintf(buf, "ADC    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10494 1
a10494 1
		sprintf(buf, "ADC    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10499 1
a10499 1
		sprintf(buf, "ADD    A, %s", get_zp_label(op[1]));
d10504 1
a10504 1
		sprintf(buf, "ADD    %s, A", get_zp_label(op[1]));
d10509 1
a10509 1
		sprintf(buf, "ADD    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10514 1
a10514 1
		sprintf(buf, "ADD    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10519 1
a10519 1
		sprintf(buf, "AND    %s, A", get_zp_label(op[1]));
d10524 1
a10524 1
		sprintf(buf, "AND    A, %s", get_zp_label(op[1]));
d10529 1
a10529 1
		sprintf(buf, "AND    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10534 1
a10534 1
		sprintf(buf, "AND    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10539 1
a10539 1
		sprintf(buf, "CAL    [%s]", get_zp_label(op[1]));
d10544 1
a10544 1
		sprintf(buf, "CLR    %s", get_zp_label(op[1]));
d10549 1
a10549 1
		sprintf(buf, "CMP    A, %s", get_zp_label(op[1]));
d10554 1
a10554 1
		sprintf(buf, "CMP    %s, A", get_zp_label(op[1]));
d10559 1
a10559 1
		sprintf(buf, "CMP    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10564 1
a10564 1
		sprintf(buf, "CMP    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10569 1
a10569 1
		sprintf(buf, "CMPC   A, [%s]", get_zp_label(op[1]));
d10574 1
a10574 1
		sprintf(buf, "CMPC   A, %05xh[%s]", (op[4]<<8)|op[3], get_zp_label(op[1]));
d10579 1
a10579 1
		sprintf(buf, "CMPCB  A, [%s]", get_zp_label(op[1]));
d10584 1
a10584 1
		sprintf(buf, "CMPCB  A, %05xh[%s]", (op[4]<<8)|op[3], get_zp_label(op[1]));
d10589 1
a10589 1
		sprintf(buf, "DEC    %s", get_zp_label(op[1]));
d10594 1
a10594 1
		sprintf(buf, "INC    %s", get_zp_label(op[1]));
d10599 1
a10599 1
		sprintf(buf, "J      [%s]", get_zp_label(op[1]));
d10603 1
a10603 1
		sprintf(buf, "LC     A, [%s]", get_zp_label(op[1]));
d10608 1
a10608 1
		sprintf(buf, "LC     A, %05xh[%s]", (op[4]<<8)|op[3], get_zp_label(op[1]));
d10613 1
a10613 1
		sprintf(buf, "LCB    A, [%s]", get_zp_label(op[1]));
d10618 1
a10618 1
		sprintf(buf, "LCB    A, %05xh[%s]", (op[4]<<8)|op[3], get_zp_label(op[1]));
d10623 1
a10623 1
		sprintf(buf, "MOV    A, %s", get_zp_label(op[1]));
d10629 1
a10629 1
		sprintf(buf, "MOV    DP, %s", get_zp_label(op[1]));
d10634 1
a10634 1
		sprintf(buf, "MOV    er0, %s", get_zp_label(op[1]));
d10639 1
a10639 1
		sprintf(buf, "MOV    er1, %s", get_zp_label(op[1]));
d10644 1
a10644 1
		sprintf(buf, "MOV    er2, %s", get_zp_label(op[1]));
d10649 1
a10649 1
		sprintf(buf, "MOV    er3, %s", get_zp_label(op[1]));
d10654 1
a10654 1
		sprintf(buf, "MOV    LRB, %s", get_zp_label(op[1]));
d10659 1
a10659 1
		sprintf(buf, "MOV    %s, A", get_zp_label(op[1]));
d10664 1
a10664 1
		sprintf(buf, "MOV    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10669 1
a10669 1
		sprintf(buf, "MOV    off(%05xh), %s", ((D->lrb>>5)<<8)|op[3], get_zp_label(op[1]));
d10674 1
a10674 1
		sprintf(buf, "MOV    PSW, %s", get_zp_label(op[1]));
d10679 1
a10679 1
		sprintf(buf, "MOV    SSP, %s", get_zp_label(op[1]));
d10684 1
a10684 1
		sprintf(buf, "MOV    USP, %s", get_zp_label(op[1]));
d10689 1
a10689 1
		sprintf(buf, "MOV    X1, %s", get_zp_label(op[1]));
d10694 1
a10694 1
		sprintf(buf, "MOV    X2, %s", get_zp_label(op[1]));
d10699 1
a10699 1
		sprintf(buf, "OR     A, %s", get_zp_label(op[1]));
d10704 1
a10704 1
		sprintf(buf, "OR     %s, A", get_zp_label(op[1]));
d10709 1
a10709 1
		sprintf(buf, "OR     %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10714 1
a10714 1
		sprintf(buf, "OR     %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10719 1
a10719 1
		sprintf(buf, "ROL    %s", get_zp_label(op[1]));
d10724 1
a10724 1
		sprintf(buf, "ROR    %s", get_zp_label(op[1]));
d10729 1
a10729 1
		sprintf(buf, "SBC    A, %s", get_zp_label(op[1]));
d10734 1
a10734 1
		sprintf(buf, "SBC    %s, A", get_zp_label(op[1]));
d10739 1
a10739 1
		sprintf(buf, "SBC    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10744 1
a10744 1
		sprintf(buf, "SBC    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10749 1
a10749 1
		sprintf(buf, "SLL    %s", get_zp_label(op[1]));
d10754 1
a10754 1
		sprintf(buf, "SRA    %s", get_zp_label(op[1]));
d10759 1
a10759 1
		sprintf(buf, "SRL    %s", get_zp_label(op[1]));
d10764 1
a10764 1
		sprintf(buf, "SUB    A, %s", get_zp_label(op[1]));
d10769 1
a10769 1
		sprintf(buf, "SUB    %s, A", get_zp_label(op[1]));
d10774 1
a10774 1
		sprintf(buf, "SUB    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10779 1
a10779 1
		sprintf(buf, "SUB    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10784 1
a10784 1
		sprintf(buf, "XCHG   A, %s", get_zp_label(op[1]));
d10789 1
a10789 1
		sprintf(buf, "XOR    A, %s", get_zp_label(op[1]));
d10794 1
a10794 1
		sprintf(buf, "XOR    %s, A", get_zp_label(op[1]));
d10799 1
a10799 1
		sprintf(buf, "XOR    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d10804 1
a10804 1
		sprintf(buf, "XOR    %s, #%05xh", get_zp_label(op[1]), (op[4]<<8)|op[3]);
d10814 1
a10814 1
		sprintf(buf, "SBC    A, #%05xh", (op[2]<<8)|op[1]);
d10819 1
a10819 1
		sprintf(buf, "SBCB   A, #%03xh", op[1]);
d10829 1
a10829 1
		sprintf(buf, "SBC    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10834 1
a10834 1
		sprintf(buf, "SBCB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d10924 1
a10924 1
		sprintf(buf, "ADCB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d10929 1
a10929 1
		sprintf(buf, "ADCB   %05xh[X1], A", (op[2]<<8)|op[1]);
d10934 1
a10934 1
		sprintf(buf, "ADCB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d10939 1
a10939 1
		sprintf(buf, "ADCB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d10944 1
a10944 1
		sprintf(buf, "ADDB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d10949 1
a10949 1
		sprintf(buf, "ADDB   %05xh[X1], A", (op[2]<<8)|op[1]);
d10954 1
a10954 1
		sprintf(buf, "ADDB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d10959 1
a10959 1
		sprintf(buf, "ADDB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d10964 1
a10964 1
		sprintf(buf, "ANDB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d10969 1
a10969 1
		sprintf(buf, "ANDB   %05xh[X1], A", (op[2]<<8)|op[1]);
d10974 1
a10974 1
		sprintf(buf, "ANDB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d10979 1
a10979 1
		sprintf(buf, "ANDB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d10984 1
a10984 1
		sprintf(buf, "CLRB   %05xh[X1]", (op[2]<<8)|op[1]);
d10989 1
a10989 1
		sprintf(buf, "CMPB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d10994 1
a10994 1
		sprintf(buf, "CMPB   %05xh[X1], A", (op[2]<<8)|op[1]);
d10999 1
a10999 1
		sprintf(buf, "CMPB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11004 1
a11004 1
		sprintf(buf, "CMPB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11009 1
a11009 1
		sprintf(buf, "DECB   %05xh[X1]", (op[2]<<8)|op[1]);
d11014 1
a11014 1
		sprintf(buf, "INCB   %05xh[X1]", (op[2]<<8)|op[1]);
d11019 1
a11019 1
		sprintf(buf, "MB     C, %05xh[X1].0", (op[2]<<8)|op[1]);
d11024 1
a11024 1
		sprintf(buf, "MB     C, %05xh[X1].1", (op[2]<<8)|op[1]);
d11029 1
a11029 1
		sprintf(buf, "MB     C, %05xh[X1].2", (op[2]<<8)|op[1]);
d11034 1
a11034 1
		sprintf(buf, "MB     C, %05xh[X1].3", (op[2]<<8)|op[1]);
d11039 1
a11039 1
		sprintf(buf, "MB     C, %05xh[X1].4", (op[2]<<8)|op[1]);
d11044 1
a11044 1
		sprintf(buf, "MB     C, %05xh[X1].5", (op[2]<<8)|op[1]);
d11049 1
a11049 1
		sprintf(buf, "MB     C, %05xh[X1].6", (op[2]<<8)|op[1]);
d11054 1
a11054 1
		sprintf(buf, "MB     C, %05xh[X1].7", (op[2]<<8)|op[1]);
d11059 1
a11059 1
		sprintf(buf, "MB     %05xh[X1].0, C", (op[2]<<8)|op[1]);
d11064 1
a11064 1
		sprintf(buf, "MB     %05xh[X1].1, C", (op[2]<<8)|op[1]);
d11069 1
a11069 1
		sprintf(buf, "MB     %05xh[X1].2, C", (op[2]<<8)|op[1]);
d11074 1
a11074 1
		sprintf(buf, "MB     %05xh[X1].3, C", (op[2]<<8)|op[1]);
d11079 1
a11079 1
		sprintf(buf, "MB     %05xh[X1].4, C", (op[2]<<8)|op[1]);
d11084 1
a11084 1
		sprintf(buf, "MB     %05xh[X1].5, C", (op[2]<<8)|op[1]);
d11089 1
a11089 1
		sprintf(buf, "MB     %05xh[X1].6, C", (op[2]<<8)|op[1]);
d11094 1
a11094 1
		sprintf(buf, "MB     %05xh[X1].7, C", (op[2]<<8)|op[1]);
d11099 1
a11099 1
		sprintf(buf, "MBR    C, %05xh[X1]", (op[2]<<8)|op[1]);
d11104 1
a11104 1
		sprintf(buf, "MBR    %05xh[X1], C", (op[2]<<8)|op[1]);
d11109 1
a11109 1
		sprintf(buf, "MOVB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d11115 1
a11115 1
		sprintf(buf, "MOVB   %05xh[X1], A", (op[2]<<8)|op[1]);
d11120 1
a11120 1
		sprintf(buf, "MOVB   off(%05xh), %05xh[X1]", ((D->lrb>>5)<<8)|op[4], (op[2]<<8)|op[1]);
d11125 1
a11125 1
		sprintf(buf, "MOVB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11130 1
a11130 1
		sprintf(buf, "MOVB   PSWH, %05xh[X1]", (op[2]<<8)|op[1]);
d11135 1
a11135 1
		sprintf(buf, "MOVB   PSWL, %05xh[X1]", (op[2]<<8)|op[1]);
d11140 1
a11140 1
		sprintf(buf, "MOVB   r0, %05xh[X1]", (op[2]<<8)|op[1]);
d11145 1
a11145 1
		sprintf(buf, "MOVB   r1, %05xh[X1]", (op[2]<<8)|op[1]);
d11150 1
a11150 1
		sprintf(buf, "MOVB   r2, %05xh[X1]", (op[2]<<8)|op[1]);
d11155 1
a11155 1
		sprintf(buf, "MOVB   r3, %05xh[X1]", (op[2]<<8)|op[1]);
d11160 1
a11160 1
		sprintf(buf, "MOVB   r4, %05xh[X1]", (op[2]<<8)|op[1]);
d11165 1
a11165 1
		sprintf(buf, "MOVB   r5, %05xh[X1]", (op[2]<<8)|op[1]);
d11170 1
a11170 1
		sprintf(buf, "MOVB   r6, %05xh[X1]", (op[2]<<8)|op[1]);
d11175 1
a11175 1
		sprintf(buf, "MOVB   r7, %05xh[X1]", (op[2]<<8)|op[1]);
d11180 1
a11180 1
		sprintf(buf, "ORB    A, %05xh[X1]", (op[2]<<8)|op[1]);
d11185 1
a11185 1
		sprintf(buf, "ORB    %05xh[X1], A", (op[2]<<8)|op[1]);
d11190 1
a11190 1
		sprintf(buf, "ORB    %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11195 1
a11195 1
		sprintf(buf, "ORB    %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11200 1
a11200 1
		sprintf(buf, "RB     %05xh[X1].0", (op[2]<<8)|op[1]);
d11205 1
a11205 1
		sprintf(buf, "RB     %05xh[X1].1", (op[2]<<8)|op[1]);
d11210 1
a11210 1
		sprintf(buf, "RB     %05xh[X1].2", (op[2]<<8)|op[1]);
d11215 1
a11215 1
		sprintf(buf, "RB     %05xh[X1].3", (op[2]<<8)|op[1]);
d11220 1
a11220 1
		sprintf(buf, "RB     %05xh[X1].4", (op[2]<<8)|op[1]);
d11225 1
a11225 1
		sprintf(buf, "RB     %05xh[X1].5", (op[2]<<8)|op[1]);
d11230 1
a11230 1
		sprintf(buf, "RB     %05xh[X1].6", (op[2]<<8)|op[1]);
d11235 1
a11235 1
		sprintf(buf, "RB     %05xh[X1].7", (op[2]<<8)|op[1]);
d11240 1
a11240 1
		sprintf(buf, "RBR    %05xh[X1]", (op[2]<<8)|op[1]);
d11245 1
a11245 1
		sprintf(buf, "ROLB   %05xh[X1]", (op[2]<<8)|op[1]);
d11250 1
a11250 1
		sprintf(buf, "RORB   %05xh[X1]", (op[2]<<8)|op[1]);
d11255 1
a11255 1
		sprintf(buf, "SB     %05xh[X1].0", (op[2]<<8)|op[1]);
d11260 1
a11260 1
		sprintf(buf, "SB     %05xh[X1].1", (op[2]<<8)|op[1]);
d11265 1
a11265 1
		sprintf(buf, "SB     %05xh[X1].2", (op[2]<<8)|op[1]);
d11270 1
a11270 1
		sprintf(buf, "SB     %05xh[X1].3", (op[2]<<8)|op[1]);
d11275 1
a11275 1
		sprintf(buf, "SB     %05xh[X1].4", (op[2]<<8)|op[1]);
d11280 1
a11280 1
		sprintf(buf, "SB     %05xh[X1].5", (op[2]<<8)|op[1]);
d11285 1
a11285 1
		sprintf(buf, "SB     %05xh[X1].6", (op[2]<<8)|op[1]);
d11290 1
a11290 1
		sprintf(buf, "SB     %05xh[X1].7", (op[2]<<8)|op[1]);
d11295 1
a11295 1
		sprintf(buf, "SBCB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d11300 1
a11300 1
		sprintf(buf, "SBCB   %05xh[X1], A", (op[2]<<8)|op[1]);
d11305 1
a11305 1
		sprintf(buf, "SBCB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11310 1
a11310 1
		sprintf(buf, "SBCB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11315 1
a11315 1
		sprintf(buf, "SBR    %05xh[X1]", (op[2]<<8)|op[1]);
d11320 1
a11320 1
		sprintf(buf, "SLLB   %05xh[X1]", (op[2]<<8)|op[1]);
d11325 1
a11325 1
		sprintf(buf, "SRAB   %05xh[X1]", (op[2]<<8)|op[1]);
d11330 1
a11330 1
		sprintf(buf, "SRLB   %05xh[X1]", (op[2]<<8)|op[1]);
d11335 1
a11335 1
		sprintf(buf, "SUBB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d11340 1
a11340 1
		sprintf(buf, "SUBB   %05xh[X1], A", (op[2]<<8)|op[1]);
d11345 1
a11345 1
		sprintf(buf, "SUBB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11350 1
a11350 1
		sprintf(buf, "SUBB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11355 1
a11355 1
		sprintf(buf, "TRB    %05xh[X1]", (op[2]<<8)|op[1]);
d11360 1
a11360 1
		sprintf(buf, "XCHGB  A, %05xh[X1]", (op[2]<<8)|op[1]);
d11365 1
a11365 1
		sprintf(buf, "XORB   A, %05xh[X1]", (op[2]<<8)|op[1]);
d11370 1
a11370 1
		sprintf(buf, "XORB   %05xh[X1], A", (op[2]<<8)|op[1]);
d11375 1
a11375 1
		sprintf(buf, "XORB   %05xh[X1], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11380 1
a11380 1
		sprintf(buf, "XORB   %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11390 1
a11390 1
		sprintf(buf, "ADCB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11395 1
a11395 1
		sprintf(buf, "ADCB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11400 1
a11400 1
		sprintf(buf, "ADCB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11405 1
a11405 1
		sprintf(buf, "ADCB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11410 1
a11410 1
		sprintf(buf, "ADDB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11415 1
a11415 1
		sprintf(buf, "ADDB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11420 1
a11420 1
		sprintf(buf, "ADDB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11425 1
a11425 1
		sprintf(buf, "ADDB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11430 1
a11430 1
		sprintf(buf, "ANDB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11435 1
a11435 1
		sprintf(buf, "ANDB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11440 1
a11440 1
		sprintf(buf, "ANDB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11445 1
a11445 1
		sprintf(buf, "ANDB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11450 1
a11450 1
		sprintf(buf, "CLRB   %05xh[X2]", (op[2]<<8)|op[1]);
d11455 1
a11455 1
		sprintf(buf, "CMPB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11460 1
a11460 1
		sprintf(buf, "CMPB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11465 1
a11465 1
		sprintf(buf, "CMPB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11470 1
a11470 1
		sprintf(buf, "CMPB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11475 1
a11475 1
		sprintf(buf, "DECB   %05xh[X2]", (op[2]<<8)|op[1]);
d11480 1
a11480 1
		sprintf(buf, "INCB   %05xh[X2]", (op[2]<<8)|op[1]);
d11485 1
a11485 1
		sprintf(buf, "MB     C, %05xh[X2].0", (op[2]<<8)|op[1]);
d11490 1
a11490 1
		sprintf(buf, "MB     C, %05xh[X2].1", (op[2]<<8)|op[1]);
d11495 1
a11495 1
		sprintf(buf, "MB     C, %05xh[X2].2", (op[2]<<8)|op[1]);
d11500 1
a11500 1
		sprintf(buf, "MB     C, %05xh[X2].3", (op[2]<<8)|op[1]);
d11505 1
a11505 1
		sprintf(buf, "MB     C, %05xh[X2].4", (op[2]<<8)|op[1]);
d11510 1
a11510 1
		sprintf(buf, "MB     C, %05xh[X2].5", (op[2]<<8)|op[1]);
d11515 1
a11515 1
		sprintf(buf, "MB     C, %05xh[X2].6", (op[2]<<8)|op[1]);
d11520 1
a11520 1
		sprintf(buf, "MB     C, %05xh[X2].7", (op[2]<<8)|op[1]);
d11525 1
a11525 1
		sprintf(buf, "MB     %05xh[X2].0, C", (op[2]<<8)|op[1]);
d11530 1
a11530 1
		sprintf(buf, "MB     %05xh[X2].1, C", (op[2]<<8)|op[1]);
d11535 1
a11535 1
		sprintf(buf, "MB     %05xh[X2].2, C", (op[2]<<8)|op[1]);
d11540 1
a11540 1
		sprintf(buf, "MB     %05xh[X2].3, C", (op[2]<<8)|op[1]);
d11545 1
a11545 1
		sprintf(buf, "MB     %05xh[X2].4, C", (op[2]<<8)|op[1]);
d11550 1
a11550 1
		sprintf(buf, "MB     %05xh[X2].5, C", (op[2]<<8)|op[1]);
d11555 1
a11555 1
		sprintf(buf, "MB     %05xh[X2].6, C", (op[2]<<8)|op[1]);
d11560 1
a11560 1
		sprintf(buf, "MB     %05xh[X2].7, C", (op[2]<<8)|op[1]);
d11565 1
a11565 1
		sprintf(buf, "MBR    C, %05xh[X2]", (op[2]<<8)|op[1]);
d11570 1
a11570 1
		sprintf(buf, "MBR    %05xh[X2], C", (op[2]<<8)|op[1]);
d11575 1
a11575 1
		sprintf(buf, "MOVB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11581 1
a11581 1
		sprintf(buf, "MOVB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11586 1
a11586 1
		sprintf(buf, "MOVB   off(%05xh), %05xh[X2]", ((D->lrb>>5)<<8)|op[4], (op[2]<<8)|op[1]);
d11591 1
a11591 1
		sprintf(buf, "MOVB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11596 1
a11596 1
		sprintf(buf, "MOVB   PSWH, %05xh[X2]", (op[2]<<8)|op[1]);
d11601 1
a11601 1
		sprintf(buf, "MOVB   PSWL, %05xh[X2]", (op[2]<<8)|op[1]);
d11606 1
a11606 1
		sprintf(buf, "MOVB   r0, %05xh[X2]", (op[2]<<8)|op[1]);
d11611 1
a11611 1
		sprintf(buf, "MOVB   r1, %05xh[X2]", (op[2]<<8)|op[1]);
d11616 1
a11616 1
		sprintf(buf, "MOVB   r2, %05xh[X2]", (op[2]<<8)|op[1]);
d11621 1
a11621 1
		sprintf(buf, "MOVB   r3, %05xh[X2]", (op[2]<<8)|op[1]);
d11626 1
a11626 1
		sprintf(buf, "MOVB   r4, %05xh[X2]", (op[2]<<8)|op[1]);
d11631 1
a11631 1
		sprintf(buf, "MOVB   r5, %05xh[X2]", (op[2]<<8)|op[1]);
d11636 1
a11636 1
		sprintf(buf, "MOVB   r6, %05xh[X2]", (op[2]<<8)|op[1]);
d11641 1
a11641 1
		sprintf(buf, "MOVB   r7, %05xh[X2]", (op[2]<<8)|op[1]);
d11646 1
a11646 1
		sprintf(buf, "ORB    A, %05xh[X2]", (op[2]<<8)|op[1]);
d11651 1
a11651 1
		sprintf(buf, "ORB    %05xh[X2], A", (op[2]<<8)|op[1]);
d11656 1
a11656 1
		sprintf(buf, "ORB    %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11661 1
a11661 1
		sprintf(buf, "ORB    %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11666 1
a11666 1
		sprintf(buf, "RB     %05xh[X2].0", (op[2]<<8)|op[1]);
d11671 1
a11671 1
		sprintf(buf, "RB     %05xh[X2].1", (op[2]<<8)|op[1]);
d11676 1
a11676 1
		sprintf(buf, "RB     %05xh[X2].2", (op[2]<<8)|op[1]);
d11681 1
a11681 1
		sprintf(buf, "RB     %05xh[X2].3", (op[2]<<8)|op[1]);
d11686 1
a11686 1
		sprintf(buf, "RB     %05xh[X2].4", (op[2]<<8)|op[1]);
d11691 1
a11691 1
		sprintf(buf, "RB     %05xh[X2].5", (op[2]<<8)|op[1]);
d11696 1
a11696 1
		sprintf(buf, "RB     %05xh[X2].6", (op[2]<<8)|op[1]);
d11701 1
a11701 1
		sprintf(buf, "RB     %05xh[X2].7", (op[2]<<8)|op[1]);
d11706 1
a11706 1
		sprintf(buf, "RBR    %05xh[X2]", (op[2]<<8)|op[1]);
d11711 1
a11711 1
		sprintf(buf, "ROLB   %05xh[X2]", (op[2]<<8)|op[1]);
d11716 1
a11716 1
		sprintf(buf, "RORB   %05xh[X2]", (op[2]<<8)|op[1]);
d11721 1
a11721 1
		sprintf(buf, "SB     %05xh[X2].0", (op[2]<<8)|op[1]);
d11726 1
a11726 1
		sprintf(buf, "SB     %05xh[X2].1", (op[2]<<8)|op[1]);
d11731 1
a11731 1
		sprintf(buf, "SB     %05xh[X2].2", (op[2]<<8)|op[1]);
d11736 1
a11736 1
		sprintf(buf, "SB     %05xh[X2].3", (op[2]<<8)|op[1]);
d11741 1
a11741 1
		sprintf(buf, "SB     %05xh[X2].4", (op[2]<<8)|op[1]);
d11746 1
a11746 1
		sprintf(buf, "SB     %05xh[X2].5", (op[2]<<8)|op[1]);
d11751 1
a11751 1
		sprintf(buf, "SB     %05xh[X2].6", (op[2]<<8)|op[1]);
d11756 1
a11756 1
		sprintf(buf, "SB     %05xh[X2].7", (op[2]<<8)|op[1]);
d11761 1
a11761 1
		sprintf(buf, "SBCB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11766 1
a11766 1
		sprintf(buf, "SBCB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11771 1
a11771 1
		sprintf(buf, "SBCB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11776 1
a11776 1
		sprintf(buf, "SBCB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11781 1
a11781 1
		sprintf(buf, "SBR    %05xh[X2]", (op[2]<<8)|op[1]);
d11786 1
a11786 1
		sprintf(buf, "SLLB   %05xh[X2]", (op[2]<<8)|op[1]);
d11791 1
a11791 1
		sprintf(buf, "SRAB   %05xh[X2]", (op[2]<<8)|op[1]);
d11796 1
a11796 1
		sprintf(buf, "SRLB   %05xh[X2]", (op[2]<<8)|op[1]);
d11801 1
a11801 1
		sprintf(buf, "SUBB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11806 1
a11806 1
		sprintf(buf, "SUBB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11811 1
a11811 1
		sprintf(buf, "SUBB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11816 1
a11816 1
		sprintf(buf, "SUBB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11821 1
a11821 1
		sprintf(buf, "TRB    %05xh[X2]", (op[2]<<8)|op[1]);
d11826 1
a11826 1
		sprintf(buf, "XCHGB  A, %05xh[X2]", (op[2]<<8)|op[1]);
d11831 1
a11831 1
		sprintf(buf, "XORB   A, %05xh[X2]", (op[2]<<8)|op[1]);
d11836 1
a11836 1
		sprintf(buf, "XORB   %05xh[X2], A", (op[2]<<8)|op[1]);
d11841 1
a11841 1
		sprintf(buf, "XORB   %05xh[X2], off(%05xh)", (op[2]<<8)|op[1], ((D->lrb>>5)<<8)|op[4]);
d11846 1
a11846 1
		sprintf(buf, "XORB   %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11866 1
a11866 1
		sprintf(buf, "ADCB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d11871 1
a11871 1
		sprintf(buf, "ADCB   [DP], #%03xh", op[2]);
d11886 1
a11886 1
		sprintf(buf, "ADDB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d11891 1
a11891 1
		sprintf(buf, "ADDB   [DP], #%03xh", op[2]);
d11906 1
a11906 1
		sprintf(buf, "ANDB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d11911 1
a11911 1
		sprintf(buf, "ANDB   [DP], #%03xh", op[2]);
d11931 1
a11931 1
		sprintf(buf, "CMPB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d11936 1
a11936 1
		sprintf(buf, "CMPB   [DP], #%03xh", op[2]);
d12052 1
a12052 1
		sprintf(buf, "MOVB   off(%05xh), [DP]", ((D->lrb>>5)<<8)|op[2]);
d12057 1
a12057 1
		sprintf(buf, "MOVB   [DP], #%03xh", op[2]);
d12122 1
a12122 1
		sprintf(buf, "ORB    [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d12127 1
a12127 1
		sprintf(buf, "ORB    [DP], #%03xh", op[2]);
d12237 1
a12237 1
		sprintf(buf, "SBCB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d12242 1
a12242 1
		sprintf(buf, "SBCB   [DP], #%03xh", op[2]);
d12277 1
a12277 1
		sprintf(buf, "SUBB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d12282 1
a12282 1
		sprintf(buf, "SUBB   [DP], #%03xh", op[2]);
d12307 1
a12307 1
		sprintf(buf, "XORB   [DP], off(%05xh)", ((D->lrb>>5)<<8)|op[2]);
d12312 1
a12312 1
		sprintf(buf, "XORB   [DP], #%03xh", op[2]);
d12322 1
a12322 1
		sprintf(buf, "ADCB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12327 1
a12327 1
		sprintf(buf, "ADCB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12332 1
a12332 1
		sprintf(buf, "ADCB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12337 1
a12337 1
		sprintf(buf, "ADCB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12342 1
a12342 1
		sprintf(buf, "ADDB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12347 1
a12347 1
		sprintf(buf, "ADDB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12352 1
a12352 1
		sprintf(buf, "ADDB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12357 1
a12357 1
		sprintf(buf, "ADDB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12362 1
a12362 1
		sprintf(buf, "ANDB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12367 1
a12367 1
		sprintf(buf, "ANDB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12372 1
a12372 1
		sprintf(buf, "ANDB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12377 1
a12377 1
		sprintf(buf, "ANDB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12382 1
a12382 1
		sprintf(buf, "CLRB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12387 1
a12387 1
		sprintf(buf, "CMPB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12392 1
a12392 1
		sprintf(buf, "CMPB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12397 1
a12397 1
		sprintf(buf, "CMPB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12402 1
a12402 1
		sprintf(buf, "CMPB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12407 1
a12407 1
		sprintf(buf, "DECB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12412 1
a12412 1
		sprintf(buf, "INCB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12417 1
a12417 1
		sprintf(buf, "MB     C, %s%03xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12422 1
a12422 1
		sprintf(buf, "MB     C, %s%03xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12427 1
a12427 1
		sprintf(buf, "MB     C, %s%03xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12432 1
a12432 1
		sprintf(buf, "MB     C, %s%03xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12437 1
a12437 1
		sprintf(buf, "MB     C, %s%03xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12442 1
a12442 1
		sprintf(buf, "MB     C, %s%03xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12447 1
a12447 1
		sprintf(buf, "MB     C, %s%03xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12452 1
a12452 1
		sprintf(buf, "MB     C, %s%03xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12457 1
a12457 1
		sprintf(buf, "MB     %s%03xh[USP].0, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12462 1
a12462 1
		sprintf(buf, "MB     %s%03xh[USP].1, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12467 1
a12467 1
		sprintf(buf, "MB     %s%03xh[USP].2, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12472 1
a12472 1
		sprintf(buf, "MB     %s%03xh[USP].3, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12477 1
a12477 1
		sprintf(buf, "MB     %s%03xh[USP].4, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12482 1
a12482 1
		sprintf(buf, "MB     %s%03xh[USP].5, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12487 1
a12487 1
		sprintf(buf, "MB     %s%03xh[USP].6, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12492 1
a12492 1
		sprintf(buf, "MB     %s%03xh[USP].7, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12497 1
a12497 1
		sprintf(buf, "MBR    C, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12502 1
a12502 1
		sprintf(buf, "MBR    %s%03xh[USP], C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12507 1
a12507 1
		sprintf(buf, "MOVB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12513 1
a12513 1
		sprintf(buf, "MOVB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12518 1
a12518 1
		sprintf(buf, "MOVB   off(%05xh), %s%03xh[USP]", ((D->lrb>>5)<<8)|op[3], ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12523 1
a12523 1
		sprintf(buf, "MOVB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12528 1
a12528 1
		sprintf(buf, "MOVB   PSWH, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12533 1
a12533 1
		sprintf(buf, "MOVB   PSWL, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12538 1
a12538 1
		sprintf(buf, "MOVB   r0, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12543 1
a12543 1
		sprintf(buf, "MOVB   r1, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12548 1
a12548 1
		sprintf(buf, "MOVB   r2, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12553 1
a12553 1
		sprintf(buf, "MOVB   r3, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12558 1
a12558 1
		sprintf(buf, "MOVB   r4, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12563 1
a12563 1
		sprintf(buf, "MOVB   r5, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12568 1
a12568 1
		sprintf(buf, "MOVB   r6, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12573 1
a12573 1
		sprintf(buf, "MOVB   r7, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12578 1
a12578 1
		sprintf(buf, "ORB    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12583 1
a12583 1
		sprintf(buf, "ORB    %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12588 1
a12588 1
		sprintf(buf, "ORB    %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12593 1
a12593 1
		sprintf(buf, "ORB    %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12598 1
a12598 1
		sprintf(buf, "RB     %s%03xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12603 1
a12603 1
		sprintf(buf, "RB     %s%03xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12608 1
a12608 1
		sprintf(buf, "RB     %s%03xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12613 1
a12613 1
		sprintf(buf, "RB     %s%03xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12618 1
a12618 1
		sprintf(buf, "RB     %s%03xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12623 1
a12623 1
		sprintf(buf, "RB     %s%03xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12628 1
a12628 1
		sprintf(buf, "RB     %s%03xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12633 1
a12633 1
		sprintf(buf, "RB     %s%03xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12638 1
a12638 1
		sprintf(buf, "RBR    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12643 1
a12643 1
		sprintf(buf, "ROLB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12648 1
a12648 1
		sprintf(buf, "RORB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12653 1
a12653 1
		sprintf(buf, "SB     %s%03xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12658 1
a12658 1
		sprintf(buf, "SB     %s%03xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12663 1
a12663 1
		sprintf(buf, "SB     %s%03xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12668 1
a12668 1
		sprintf(buf, "SB     %s%03xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12673 1
a12673 1
		sprintf(buf, "SB     %s%03xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12678 1
a12678 1
		sprintf(buf, "SB     %s%03xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12683 1
a12683 1
		sprintf(buf, "SB     %s%03xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12688 1
a12688 1
		sprintf(buf, "SB     %s%03xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12693 1
a12693 1
		sprintf(buf, "SBCB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12698 1
a12698 1
		sprintf(buf, "SBCB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12703 1
a12703 1
		sprintf(buf, "SBCB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12708 1
a12708 1
		sprintf(buf, "SBCB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12713 1
a12713 1
		sprintf(buf, "SBR    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12718 1
a12718 1
		sprintf(buf, "SLLB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12723 1
a12723 1
		sprintf(buf, "SRAB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12728 1
a12728 1
		sprintf(buf, "SRLB   %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12733 1
a12733 1
		sprintf(buf, "SUBB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12738 1
a12738 1
		sprintf(buf, "SUBB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12743 1
a12743 1
		sprintf(buf, "SUBB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12748 1
a12748 1
		sprintf(buf, "SUBB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12753 1
a12753 1
		sprintf(buf, "TRB    %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12758 1
a12758 1
		sprintf(buf, "XCHGB  A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12763 1
a12763 1
		sprintf(buf, "XORB   A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12768 1
a12768 1
		sprintf(buf, "XORB   %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12773 1
a12773 1
		sprintf(buf, "XORB   %s%03xh[USP], off(%05xh)", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), ((D->lrb>>5)<<8)|op[3]);
d12778 1
a12778 1
		sprintf(buf, "XORB   %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12788 1
a12788 1
		sprintf(buf, "ADCB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d12793 1
a12793 1
		sprintf(buf, "ADCB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d12798 1
a12798 1
		sprintf(buf, "ADCB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d12803 1
a12803 1
		sprintf(buf, "ADDB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d12808 1
a12808 1
		sprintf(buf, "ADDB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d12813 1
a12813 1
		sprintf(buf, "ADDB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d12818 1
a12818 1
		sprintf(buf, "ANDB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d12823 1
a12823 1
		sprintf(buf, "ANDB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d12828 1
a12828 1
		sprintf(buf, "ANDB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d12833 1
a12833 1
		sprintf(buf, "CLRB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12838 1
a12838 1
		sprintf(buf, "CMPB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d12843 1
a12843 1
		sprintf(buf, "CMPB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d12848 1
a12848 1
		sprintf(buf, "CMPB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d12853 1
a12853 1
		sprintf(buf, "DECB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12858 1
a12858 1
		sprintf(buf, "INCB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12863 1
a12863 1
		sprintf(buf, "MB     C, off(%05xh).0", ((D->lrb>>5)<<8)|op[1]);
d12868 1
a12868 1
		sprintf(buf, "MB     C, off(%05xh).1", ((D->lrb>>5)<<8)|op[1]);
d12873 1
a12873 1
		sprintf(buf, "MB     C, off(%05xh).2", ((D->lrb>>5)<<8)|op[1]);
d12878 1
a12878 1
		sprintf(buf, "MB     C, off(%05xh).3", ((D->lrb>>5)<<8)|op[1]);
d12883 1
a12883 1
		sprintf(buf, "MB     C, off(%05xh).4", ((D->lrb>>5)<<8)|op[1]);
d12888 1
a12888 1
		sprintf(buf, "MB     C, off(%05xh).5", ((D->lrb>>5)<<8)|op[1]);
d12893 1
a12893 1
		sprintf(buf, "MB     C, off(%05xh).6", ((D->lrb>>5)<<8)|op[1]);
d12898 1
a12898 1
		sprintf(buf, "MB     C, off(%05xh).7", ((D->lrb>>5)<<8)|op[1]);
d12903 1
a12903 1
		sprintf(buf, "MB     off(%05xh).0, C", ((D->lrb>>5)<<8)|op[1]);
d12908 1
a12908 1
		sprintf(buf, "MB     off(%05xh).1, C", ((D->lrb>>5)<<8)|op[1]);
d12913 1
a12913 1
		sprintf(buf, "MB     off(%05xh).2, C", ((D->lrb>>5)<<8)|op[1]);
d12918 1
a12918 1
		sprintf(buf, "MB     off(%05xh).3, C", ((D->lrb>>5)<<8)|op[1]);
d12923 1
a12923 1
		sprintf(buf, "MB     off(%05xh).4, C", ((D->lrb>>5)<<8)|op[1]);
d12928 1
a12928 1
		sprintf(buf, "MB     off(%05xh).5, C", ((D->lrb>>5)<<8)|op[1]);
d12933 1
a12933 1
		sprintf(buf, "MB     off(%05xh).6, C", ((D->lrb>>5)<<8)|op[1]);
d12938 1
a12938 1
		sprintf(buf, "MB     off(%05xh).7, C", ((D->lrb>>5)<<8)|op[1]);
d12943 1
a12943 1
		sprintf(buf, "MBR    C, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12948 1
a12948 1
		sprintf(buf, "MOVB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12954 1
a12954 1
		sprintf(buf, "MOVB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d12959 1
a12959 1
		sprintf(buf, "MOVB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[3], ((D->lrb>>5)<<8)|op[1]);
d12964 1
a12964 1
		sprintf(buf, "MOVB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d12969 1
a12969 1
		sprintf(buf, "MOVB   PSWH, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12974 1
a12974 1
		sprintf(buf, "MOVB   PSWL, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12979 1
a12979 1
		sprintf(buf, "MOVB   r0, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12984 1
a12984 1
		sprintf(buf, "MOVB   r1, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12989 1
a12989 1
		sprintf(buf, "MOVB   r2, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12994 1
a12994 1
		sprintf(buf, "MOVB   r3, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d12999 1
a12999 1
		sprintf(buf, "MOVB   r4, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13004 1
a13004 1
		sprintf(buf, "MOVB   r5, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13009 1
a13009 1
		sprintf(buf, "MOVB   r6, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13014 1
a13014 1
		sprintf(buf, "MOVB   r7, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13019 1
a13019 1
		sprintf(buf, "ORB    off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d13024 1
a13024 1
		sprintf(buf, "ORB    off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d13029 1
a13029 1
		sprintf(buf, "ORB    off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d13034 1
a13034 1
		sprintf(buf, "RB     off(%05xh).0", ((D->lrb>>5)<<8)|op[1]);
d13039 1
a13039 1
		sprintf(buf, "RB     off(%05xh).1", ((D->lrb>>5)<<8)|op[1]);
d13044 1
a13044 1
		sprintf(buf, "RB     off(%05xh).2", ((D->lrb>>5)<<8)|op[1]);
d13049 1
a13049 1
		sprintf(buf, "RB     off(%05xh).3", ((D->lrb>>5)<<8)|op[1]);
d13054 1
a13054 1
		sprintf(buf, "RB     off(%05xh).4", ((D->lrb>>5)<<8)|op[1]);
d13059 1
a13059 1
		sprintf(buf, "RB     off(%05xh).5", ((D->lrb>>5)<<8)|op[1]);
d13064 1
a13064 1
		sprintf(buf, "RB     off(%05xh).6", ((D->lrb>>5)<<8)|op[1]);
d13069 1
a13069 1
		sprintf(buf, "RB     off(%05xh).7", ((D->lrb>>5)<<8)|op[1]);
d13074 1
a13074 1
		sprintf(buf, "RBR    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13079 1
a13079 1
		sprintf(buf, "ROLB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13084 1
a13084 1
		sprintf(buf, "RORB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13089 1
a13089 1
		sprintf(buf, "SB     off(%05xh).0", ((D->lrb>>5)<<8)|op[1]);
d13094 1
a13094 1
		sprintf(buf, "SB     off(%05xh).1", ((D->lrb>>5)<<8)|op[1]);
d13099 1
a13099 1
		sprintf(buf, "SB     off(%05xh).2", ((D->lrb>>5)<<8)|op[1]);
d13104 1
a13104 1
		sprintf(buf, "SB     off(%05xh).3", ((D->lrb>>5)<<8)|op[1]);
d13109 1
a13109 1
		sprintf(buf, "SB     off(%05xh).4", ((D->lrb>>5)<<8)|op[1]);
d13114 1
a13114 1
		sprintf(buf, "SB     off(%05xh).5", ((D->lrb>>5)<<8)|op[1]);
d13119 1
a13119 1
		sprintf(buf, "SB     off(%05xh).6", ((D->lrb>>5)<<8)|op[1]);
d13124 1
a13124 1
		sprintf(buf, "SB     off(%05xh).7", ((D->lrb>>5)<<8)|op[1]);
d13129 1
a13129 1
		sprintf(buf, "SBCB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d13134 1
a13134 1
		sprintf(buf, "SBCB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d13139 1
a13139 1
		sprintf(buf, "SBCB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d13144 1
a13144 1
		sprintf(buf, "SBR    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13149 1
a13149 1
		sprintf(buf, "SLLB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13154 1
a13154 1
		sprintf(buf, "SRAB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13159 1
a13159 1
		sprintf(buf, "SRLB   off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13164 1
a13164 1
		sprintf(buf, "SUBB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d13169 1
a13169 1
		sprintf(buf, "SUBB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d13174 1
a13174 1
		sprintf(buf, "SUBB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d13179 1
a13179 1
		sprintf(buf, "TRB    off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13184 1
a13184 1
		sprintf(buf, "XCHGB  A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13189 1
a13189 1
		sprintf(buf, "XORB   off(%05xh), A", ((D->lrb>>5)<<8)|op[1]);
d13194 1
a13194 1
		sprintf(buf, "XORB   off(%05xh), off(%05xh)", ((D->lrb>>5)<<8)|op[1], ((D->lrb>>5)<<8)|op[3]);
d13199 1
a13199 1
		sprintf(buf, "XORB   off(%05xh), #%03xh", ((D->lrb>>5)<<8)|op[1], op[3]);
d13209 1
a13209 1
		sprintf(buf, "ADCB   A, %s", get_zp_label(op[1]));
d13214 1
a13214 1
		sprintf(buf, "ADCB   %s, A", get_zp_label(op[1]));
d13219 1
a13219 1
		sprintf(buf, "ADCB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13224 1
a13224 1
		sprintf(buf, "ADCB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13229 1
a13229 1
		sprintf(buf, "ADDB   A, %s", get_zp_label(op[1]));
d13234 1
a13234 1
		sprintf(buf, "ADDB   %s, A", get_zp_label(op[1]));
d13239 1
a13239 1
		sprintf(buf, "ADDB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13244 1
a13244 1
		sprintf(buf, "ADDB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13249 1
a13249 1
		sprintf(buf, "ANDB   A, %s", get_zp_label(op[1]));
d13254 1
a13254 1
		sprintf(buf, "ANDB   %s, A", get_zp_label(op[1]));
d13259 1
a13259 1
		sprintf(buf, "ANDB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13264 1
a13264 1
		sprintf(buf, "ANDB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13269 1
a13269 1
		sprintf(buf, "CLRB   %s", get_zp_label(op[1]));
d13274 1
a13274 1
		sprintf(buf, "CMPB   A, %s", get_zp_label(op[1]));
d13279 1
a13279 1
		sprintf(buf, "CMPB   %s, A", get_zp_label(op[1]));
d13284 1
a13284 1
		sprintf(buf, "CMPB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13289 1
a13289 1
		sprintf(buf, "CMPB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13294 1
a13294 1
		sprintf(buf, "DECB   %s", get_zp_label(op[1]));
d13299 1
a13299 1
		sprintf(buf, "INCB   %s", get_zp_label(op[1]));
d13304 1
a13304 1
		sprintf(buf, "MB     C, %s.0", get_zp_label(op[1]));
d13309 1
a13309 1
		sprintf(buf, "MB     C, %s.1", get_zp_label(op[1]));
d13314 1
a13314 1
		sprintf(buf, "MB     C, %s.2", get_zp_label(op[1]));
d13319 1
a13319 1
		sprintf(buf, "MB     C, %s.3", get_zp_label(op[1]));
d13324 1
a13324 1
		sprintf(buf, "MB     C, %s.4", get_zp_label(op[1]));
d13329 1
a13329 1
		sprintf(buf, "MB     C, %s.5", get_zp_label(op[1]));
d13334 1
a13334 1
		sprintf(buf, "MB     C, %s.6", get_zp_label(op[1]));
d13339 1
a13339 1
		sprintf(buf, "MB     C, %s.7", get_zp_label(op[1]));
d13344 1
a13344 1
		sprintf(buf, "MB     %s.0, C", get_zp_label(op[1]));
d13349 1
a13349 1
		sprintf(buf, "MB     %s.1, C", get_zp_label(op[1]));
d13354 1
a13354 1
		sprintf(buf, "MB     %s.2, C", get_zp_label(op[1]));
d13359 1
a13359 1
		sprintf(buf, "MB     %s.3, C", get_zp_label(op[1]));
d13364 1
a13364 1
		sprintf(buf, "MB     %s.4, C", get_zp_label(op[1]));
d13369 1
a13369 1
		sprintf(buf, "MB     %s.5, C", get_zp_label(op[1]));
d13374 1
a13374 1
		sprintf(buf, "MB     %s.6, C", get_zp_label(op[1]));
d13379 1
a13379 1
		sprintf(buf, "MB     %s.7, C", get_zp_label(op[1]));
d13384 1
a13384 1
		sprintf(buf, "MBR    C, %s", get_zp_label(op[1]));
d13389 1
a13389 1
		sprintf(buf, "MBR    off(%05xh), C", ((D->lrb>>5)<<8)|op[1]);
d13394 1
a13394 1
		sprintf(buf, "MBR    %s, C", get_zp_label(op[1]));
d13399 1
a13399 1
		sprintf(buf, "MOVB   A, %s", get_zp_label(op[1]));
d13405 1
a13405 1
		sprintf(buf, "MOVB   %s, A", get_zp_label(op[1]));
d13410 1
a13410 1
		sprintf(buf, "MOVB   off(%05xh), %s", ((D->lrb>>5)<<8)|op[3], get_zp_label(op[1]));
d13415 1
a13415 1
		sprintf(buf, "MOVB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13420 1
a13420 1
		sprintf(buf, "MOVB   PSWH, %s", get_zp_label(op[1]));
d13425 1
a13425 1
		sprintf(buf, "MOVB   PSWL, %s", get_zp_label(op[1]));
d13430 1
a13430 1
		sprintf(buf, "MOVB   r0, %s", get_zp_label(op[1]));
d13435 1
a13435 1
		sprintf(buf, "MOVB   r1, %s", get_zp_label(op[1]));
d13440 1
a13440 1
		sprintf(buf, "MOVB   r2, %s", get_zp_label(op[1]));
d13445 1
a13445 1
		sprintf(buf, "MOVB   r3, %s", get_zp_label(op[1]));
d13450 1
a13450 1
		sprintf(buf, "MOVB   r4, %s", get_zp_label(op[1]));
d13455 1
a13455 1
		sprintf(buf, "MOVB   r5, %s", get_zp_label(op[1]));
d13460 1
a13460 1
		sprintf(buf, "MOVB   r6, %s", get_zp_label(op[1]));
d13465 1
a13465 1
		sprintf(buf, "MOVB   r7, %s", get_zp_label(op[1]));
d13470 1
a13470 1
		sprintf(buf, "ORB    A, %s", get_zp_label(op[1]));
d13475 1
a13475 1
		sprintf(buf, "ORB    %s, A", get_zp_label(op[1]));
d13480 1
a13480 1
		sprintf(buf, "ORB    %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13485 1
a13485 1
		sprintf(buf, "ORB    %s, #%03xh", get_zp_label(op[1]), op[3]);
d13490 1
a13490 1
		sprintf(buf, "RB     %s.0", get_zp_label(op[1]));
d13495 1
a13495 1
		sprintf(buf, "RB     %s.1", get_zp_label(op[1]));
d13500 1
a13500 1
		sprintf(buf, "RB     %s.2", get_zp_label(op[1]));
d13505 1
a13505 1
		sprintf(buf, "RB     %s.3", get_zp_label(op[1]));
d13510 1
a13510 1
		sprintf(buf, "RB     %s.4", get_zp_label(op[1]));
d13515 1
a13515 1
		sprintf(buf, "RB     %s.5", get_zp_label(op[1]));
d13520 1
a13520 1
		sprintf(buf, "RB     %s.6", get_zp_label(op[1]));
d13525 1
a13525 1
		sprintf(buf, "RB     %s.7", get_zp_label(op[1]));
d13530 1
a13530 1
		sprintf(buf, "RBR    %s", get_zp_label(op[1]));
d13535 1
a13535 1
		sprintf(buf, "ROLB   %s", get_zp_label(op[1]));
d13540 1
a13540 1
		sprintf(buf, "RORB   %s", get_zp_label(op[1]));
d13545 1
a13545 1
		sprintf(buf, "SB     %s.0", get_zp_label(op[1]));
d13550 1
a13550 1
		sprintf(buf, "SB     %s.1", get_zp_label(op[1]));
d13555 1
a13555 1
		sprintf(buf, "SB     %s.2", get_zp_label(op[1]));
d13560 1
a13560 1
		sprintf(buf, "SB     %s.3", get_zp_label(op[1]));
d13565 1
a13565 1
		sprintf(buf, "SB     %s.4", get_zp_label(op[1]));
d13570 1
a13570 1
		sprintf(buf, "SB     %s.5", get_zp_label(op[1]));
d13575 1
a13575 1
		sprintf(buf, "SB     %s.6", get_zp_label(op[1]));
d13580 1
a13580 1
		sprintf(buf, "SB     %s.7", get_zp_label(op[1]));
d13585 1
a13585 1
		sprintf(buf, "SBCB   A, %s", get_zp_label(op[1]));
d13590 1
a13590 1
		sprintf(buf, "SBCB   %s, A", get_zp_label(op[1]));
d13595 1
a13595 1
		sprintf(buf, "SBCB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13600 1
a13600 1
		sprintf(buf, "SBCB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13605 1
a13605 1
		sprintf(buf, "SBR    %s", get_zp_label(op[1]));
d13610 1
a13610 1
		sprintf(buf, "SLLB   %s", get_zp_label(op[1]));
d13615 1
a13615 1
		sprintf(buf, "SRAB   %s", get_zp_label(op[1]));
d13620 1
a13620 1
		sprintf(buf, "SRLB   %s", get_zp_label(op[1]));
d13625 1
a13625 1
		sprintf(buf, "SUBB   A, %s", get_zp_label(op[1]));
d13630 1
a13630 1
		sprintf(buf, "SUBB   %s, A", get_zp_label(op[1]));
d13635 1
a13635 1
		sprintf(buf, "SUBB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13640 1
a13640 1
		sprintf(buf, "SUBB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13645 1
a13645 1
		sprintf(buf, "TRB    %s", get_zp_label(op[1]));
d13650 1
a13650 1
		sprintf(buf, "XCHGB  A, %s", get_zp_label(op[1]));
d13655 1
a13655 1
		sprintf(buf, "XORB   A, %s", get_zp_label(op[1]));
d13660 1
a13660 1
		sprintf(buf, "XORB   %s, A", get_zp_label(op[1]));
d13665 1
a13665 1
		sprintf(buf, "XORB   %s, off(%05xh)", get_zp_label(op[1]), ((D->lrb>>5)<<8)|op[3]);
d13670 1
a13670 1
		sprintf(buf, "XORB   %s, #%03xh", get_zp_label(op[1]), op[3]);
d13680 1
a13680 1
		sprintf(buf, "CMP    A, #%05xh", (op[2]<<8)|op[1]);
d13685 1
a13685 1
		sprintf(buf, "CMPB   A, #%03xh", op[1]);
d13695 1
a13695 1
		sprintf(buf, "CMP    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13700 1
a13700 1
		sprintf(buf, "CMPB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13710 1
a13710 1
		sprintf(buf, "JGT    %s", get_label(D->pc+((signed char)op[1])+2));
d13720 1
a13720 1
		sprintf(buf, "JEQ    %s", get_label(D->pc+((signed char)op[1])+2));
d13730 1
a13730 1
		sprintf(buf, "JLT    %s", get_label(D->pc+((signed char)op[1])+2));
d13740 1
a13740 1
		sprintf(buf, "SJ     %s", get_label(D->pc+((signed char)op[1])+2));
d13749 1
a13749 1
		sprintf(buf, "JGE    %s", get_label(D->pc+((signed char)op[1])+2));
d13759 1
a13759 1
		sprintf(buf, "JNE    %s", get_label(D->pc+((signed char)op[1])+2));
d13769 1
a13769 1
		sprintf(buf, "JLE    %s", get_label(D->pc+((signed char)op[1])+2));
d13779 1
a13779 1
		sprintf(buf, "ST     A, %05xh[X1]", (op[2]<<8)|op[1]);
d13784 1
a13784 1
		sprintf(buf, "STB    A, %05xh[X1]", (op[2]<<8)|op[1]);
d13794 1
a13794 1
		sprintf(buf, "ST     A, %05xh[X2]", (op[2]<<8)|op[1]);
d13799 1
a13799 1
		sprintf(buf, "STB    A, %05xh[X2]", (op[2]<<8)|op[1]);
d13824 1
a13824 1
		sprintf(buf, "ST     A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d13829 1
a13829 1
		sprintf(buf, "STB    A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d13839 1
a13839 1
		sprintf(buf, "ST     A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13844 1
a13844 1
		sprintf(buf, "STB    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13854 1
a13854 1
		sprintf(buf, "ST     A, %s", get_zp_label(op[1]));
d13859 1
a13859 1
		sprintf(buf, "STB    A, %s", get_zp_label(op[1]));
d13869 1
a13869 1
		sprintf(buf, "AND    A, #%05xh", (op[2]<<8)|op[1]);
d13874 1
a13874 1
		sprintf(buf, "ANDB   A, #%03xh", op[1]);
d13884 1
a13884 1
		sprintf(buf, "AND    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13889 1
a13889 1
		sprintf(buf, "ANDB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d13899 1
a13899 1
		sprintf(buf, "JBR    off(%05xh).0, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13909 1
a13909 1
		sprintf(buf, "JBR    off(%05xh).1, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13919 1
a13919 1
		sprintf(buf, "JBR    off(%05xh).2, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13929 1
a13929 1
		sprintf(buf, "JBR    off(%05xh).3, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13939 1
a13939 1
		sprintf(buf, "JBR    off(%05xh).4, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13949 1
a13949 1
		sprintf(buf, "JBR    off(%05xh).5, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13959 1
a13959 1
		sprintf(buf, "JBR    off(%05xh).6, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13969 1
a13969 1
		sprintf(buf, "JBR    off(%05xh).7, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d13979 1
a13979 1
		sprintf(buf, "L      A, %05xh[X1]", (op[2]<<8)|op[1]);
d13990 1
a13990 1
		sprintf(buf, "L      A, %05xh[X2]", (op[2]<<8)|op[1]);
d14012 1
a14012 1
		sprintf(buf, "L      A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d14023 1
a14023 1
		sprintf(buf, "L      A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d14034 1
a14034 1
		sprintf(buf, "L      A, %s", get_zp_label(op[1]));
d14045 1
a14045 1
		sprintf(buf, "OR     A, #%05xh", (op[2]<<8)|op[1]);
d14050 1
a14050 1
		sprintf(buf, "ORB    A, #%03xh", op[1]);
d14060 1
a14060 1
		sprintf(buf, "ORB    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d14070 1
a14070 1
		sprintf(buf, "JBS    off(%05xh).0, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14080 1
a14080 1
		sprintf(buf, "JBS    off(%05xh).1, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14090 1
a14090 1
		sprintf(buf, "JBS    off(%05xh).2, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14100 1
a14100 1
		sprintf(buf, "JBS    off(%05xh).3, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14110 1
a14110 1
		sprintf(buf, "JBS    off(%05xh).4, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14120 1
a14120 1
		sprintf(buf, "JBS    off(%05xh).5, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14130 1
a14130 1
		sprintf(buf, "JBS    off(%05xh).6, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14140 1
a14140 1
		sprintf(buf, "JBS    off(%05xh).7, %s", ((D->lrb>>5)<<8)|op[1], get_label(D->pc+((signed char)op[2])+3));
d14150 1
a14150 1
		sprintf(buf, "LB     A, %05xh[X1]", (op[2]<<8)|op[1]);
d14161 1
a14161 1
		sprintf(buf, "LB     A, %05xh[X2]", (op[2]<<8)|op[1]);
d14183 1
a14183 1
		sprintf(buf, "LB     A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d14194 1
a14194 1
		sprintf(buf, "LB     A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d14205 1
a14205 1
		sprintf(buf, "LB     A, %s", get_zp_label(op[1]));
d14216 1
a14216 1
		sprintf(buf, "XOR    A, #%05xh", (op[2]<<8)|op[1]);
d14221 1
a14221 1
		sprintf(buf, "XORB   A, #%03xh", op[1]);
d14231 1
a14231 1
		sprintf(buf, "XOR    A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
d14236 1
a14236 1
		sprintf(buf, "XORB   A, off(%05xh)", ((D->lrb>>5)<<8)|op[1]);
@


1.6
log
@the "off N8" addressing mode now disassembles as "off(N16)" where N16 is N8
with the guessed LRB page address as the upper eight bits.
@
text
@d10484 1
a10484 1
		sprintf(buf, "ADC    A, %03xh", op[1]);
d10489 1
a10489 1
		sprintf(buf, "ADC    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10494 1
a10494 1
		sprintf(buf, "ADC    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10499 1
a10499 1
		sprintf(buf, "ADD    A, %03xh", op[1]);
d10504 1
a10504 1
		sprintf(buf, "ADD    %03xh, A", op[1]);
d10509 1
a10509 1
		sprintf(buf, "ADD    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10514 1
a10514 1
		sprintf(buf, "ADD    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10519 1
a10519 1
		sprintf(buf, "AND    %03xh, A", op[1]);
d10524 1
a10524 1
		sprintf(buf, "AND    A, %03xh", op[1]);
d10529 1
a10529 1
		sprintf(buf, "AND    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10534 1
a10534 1
		sprintf(buf, "AND    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10539 1
a10539 1
		sprintf(buf, "CAL    [%03xh]", op[1]);
d10544 1
a10544 1
		sprintf(buf, "CLR    %03xh", op[1]);
d10549 1
a10549 1
		sprintf(buf, "CMP    A, %03xh", op[1]);
d10554 1
a10554 1
		sprintf(buf, "CMP    %03xh, A", op[1]);
d10559 1
a10559 1
		sprintf(buf, "CMP    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10564 1
a10564 1
		sprintf(buf, "CMP    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10569 1
a10569 1
		sprintf(buf, "CMPC   A, [%03xh]", op[1]);
d10574 1
a10574 1
		sprintf(buf, "CMPC   A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10579 1
a10579 1
		sprintf(buf, "CMPCB  A, [%03xh]", op[1]);
d10584 1
a10584 1
		sprintf(buf, "CMPCB  A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10589 1
a10589 1
		sprintf(buf, "DEC    %03xh", op[1]);
d10594 1
a10594 1
		sprintf(buf, "INC    %03xh", op[1]);
d10599 1
a10599 1
		sprintf(buf, "J      [%03xh]", op[1]);
d10603 1
a10603 1
		sprintf(buf, "LC     A, [%03xh]", op[1]);
d10608 1
a10608 1
		sprintf(buf, "LC     A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10613 1
a10613 1
		sprintf(buf, "LCB    A, [%03xh]", op[1]);
d10618 1
a10618 1
		sprintf(buf, "LCB    A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10623 1
a10623 1
		sprintf(buf, "MOV    A, %03xh", op[1]);
d10629 1
a10629 1
		sprintf(buf, "MOV    DP, %03xh", op[1]);
d10634 1
a10634 1
		sprintf(buf, "MOV    er0, %03xh", op[1]);
d10639 1
a10639 1
		sprintf(buf, "MOV    er1, %03xh", op[1]);
d10644 1
a10644 1
		sprintf(buf, "MOV    er2, %03xh", op[1]);
d10649 1
a10649 1
		sprintf(buf, "MOV    er3, %03xh", op[1]);
d10654 1
a10654 1
		sprintf(buf, "MOV    LRB, %03xh", op[1]);
d10659 1
a10659 1
		sprintf(buf, "MOV    %03xh, A", op[1]);
d10664 1
a10664 1
		sprintf(buf, "MOV    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10669 1
a10669 1
		sprintf(buf, "MOV    off(%05xh), %03xh", ((D->lrb>>5)<<8)|op[3], op[1]);
d10674 1
a10674 1
		sprintf(buf, "MOV    PSW, %03xh", op[1]);
d10679 1
a10679 1
		sprintf(buf, "MOV    SSP, %03xh", op[1]);
d10684 1
a10684 1
		sprintf(buf, "MOV    USP, %03xh", op[1]);
d10689 1
a10689 1
		sprintf(buf, "MOV    X1, %03xh", op[1]);
d10694 1
a10694 1
		sprintf(buf, "MOV    X2, %03xh", op[1]);
d10699 1
a10699 1
		sprintf(buf, "OR     A, %03xh", op[1]);
d10704 1
a10704 1
		sprintf(buf, "OR     %03xh, A", op[1]);
d10709 1
a10709 1
		sprintf(buf, "OR     %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10714 1
a10714 1
		sprintf(buf, "OR     %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10719 1
a10719 1
		sprintf(buf, "ROL    %03xh", op[1]);
d10724 1
a10724 1
		sprintf(buf, "ROR    %03xh", op[1]);
d10729 1
a10729 1
		sprintf(buf, "SBC    A, %03xh", op[1]);
d10734 1
a10734 1
		sprintf(buf, "SBC    %03xh, A", op[1]);
d10739 1
a10739 1
		sprintf(buf, "SBC    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10744 1
a10744 1
		sprintf(buf, "SBC    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10749 1
a10749 1
		sprintf(buf, "SLL    %03xh", op[1]);
d10754 1
a10754 1
		sprintf(buf, "SRA    %03xh", op[1]);
d10759 1
a10759 1
		sprintf(buf, "SRL    %03xh", op[1]);
d10764 1
a10764 1
		sprintf(buf, "SUB    A, %03xh", op[1]);
d10769 1
a10769 1
		sprintf(buf, "SUB    %03xh, A", op[1]);
d10774 1
a10774 1
		sprintf(buf, "SUB    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10779 1
a10779 1
		sprintf(buf, "SUB    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10784 1
a10784 1
		sprintf(buf, "XCHG   A, %03xh", op[1]);
d10789 1
a10789 1
		sprintf(buf, "XOR    A, %03xh", op[1]);
d10794 1
a10794 1
		sprintf(buf, "XOR    %03xh, A", op[1]);
d10799 1
a10799 1
		sprintf(buf, "XOR    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d10804 1
a10804 1
		sprintf(buf, "XOR    %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d13209 1
a13209 1
		sprintf(buf, "ADCB   A, %03xh", op[1]);
d13214 1
a13214 1
		sprintf(buf, "ADCB   %03xh, A", op[1]);
d13219 1
a13219 1
		sprintf(buf, "ADCB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13224 1
a13224 1
		sprintf(buf, "ADCB   %03xh, #%03xh", op[1], op[3]);
d13229 1
a13229 1
		sprintf(buf, "ADDB   A, %03xh", op[1]);
d13234 1
a13234 1
		sprintf(buf, "ADDB   %03xh, A", op[1]);
d13239 1
a13239 1
		sprintf(buf, "ADDB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13244 1
a13244 1
		sprintf(buf, "ADDB   %03xh, #%03xh", op[1], op[3]);
d13249 1
a13249 1
		sprintf(buf, "ANDB   A, %03xh", op[1]);
d13254 1
a13254 1
		sprintf(buf, "ANDB   %03xh, A", op[1]);
d13259 1
a13259 1
		sprintf(buf, "ANDB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13264 1
a13264 1
		sprintf(buf, "ANDB   %03xh, #%03xh", op[1], op[3]);
d13269 1
a13269 1
		sprintf(buf, "CLRB   %03xh", op[1]);
d13274 1
a13274 1
		sprintf(buf, "CMPB   A, %03xh", op[1]);
d13279 1
a13279 1
		sprintf(buf, "CMPB   %03xh, A", op[1]);
d13284 1
a13284 1
		sprintf(buf, "CMPB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13289 1
a13289 1
		sprintf(buf, "CMPB   %03xh, #%03xh", op[1], op[3]);
d13294 1
a13294 1
		sprintf(buf, "DECB   %03xh", op[1]);
d13299 1
a13299 1
		sprintf(buf, "INCB   %03xh", op[1]);
d13304 1
a13304 1
		sprintf(buf, "MB     C, %03xh.0", op[1]);
d13309 1
a13309 1
		sprintf(buf, "MB     C, %03xh.1", op[1]);
d13314 1
a13314 1
		sprintf(buf, "MB     C, %03xh.2", op[1]);
d13319 1
a13319 1
		sprintf(buf, "MB     C, %03xh.3", op[1]);
d13324 1
a13324 1
		sprintf(buf, "MB     C, %03xh.4", op[1]);
d13329 1
a13329 1
		sprintf(buf, "MB     C, %03xh.5", op[1]);
d13334 1
a13334 1
		sprintf(buf, "MB     C, %03xh.6", op[1]);
d13339 1
a13339 1
		sprintf(buf, "MB     C, %03xh.7", op[1]);
d13344 1
a13344 1
		sprintf(buf, "MB     %03xh.0, C", op[1]);
d13349 1
a13349 1
		sprintf(buf, "MB     %03xh.1, C", op[1]);
d13354 1
a13354 1
		sprintf(buf, "MB     %03xh.2, C", op[1]);
d13359 1
a13359 1
		sprintf(buf, "MB     %03xh.3, C", op[1]);
d13364 1
a13364 1
		sprintf(buf, "MB     %03xh.4, C", op[1]);
d13369 1
a13369 1
		sprintf(buf, "MB     %03xh.5, C", op[1]);
d13374 1
a13374 1
		sprintf(buf, "MB     %03xh.6, C", op[1]);
d13379 1
a13379 1
		sprintf(buf, "MB     %03xh.7, C", op[1]);
d13384 1
a13384 1
		sprintf(buf, "MBR    C, %03xh", op[1]);
d13394 1
a13394 1
		sprintf(buf, "MBR    %03xh, C", op[1]);
d13399 1
a13399 1
		sprintf(buf, "MOVB   A, %03xh", op[1]);
d13405 1
a13405 1
		sprintf(buf, "MOVB   %03xh, A", op[1]);
d13410 1
a13410 1
		sprintf(buf, "MOVB   off(%05xh), %03xh", ((D->lrb>>5)<<8)|op[3], op[1]);
d13415 1
a13415 1
		sprintf(buf, "MOVB   %03xh, #%03xh", op[1], op[3]);
d13420 1
a13420 1
		sprintf(buf, "MOVB   PSWH, %03xh", op[1]);
d13425 1
a13425 1
		sprintf(buf, "MOVB   PSWL, %03xh", op[1]);
d13430 1
a13430 1
		sprintf(buf, "MOVB   r0, %03xh", op[1]);
d13435 1
a13435 1
		sprintf(buf, "MOVB   r1, %03xh", op[1]);
d13440 1
a13440 1
		sprintf(buf, "MOVB   r2, %03xh", op[1]);
d13445 1
a13445 1
		sprintf(buf, "MOVB   r3, %03xh", op[1]);
d13450 1
a13450 1
		sprintf(buf, "MOVB   r4, %03xh", op[1]);
d13455 1
a13455 1
		sprintf(buf, "MOVB   r5, %03xh", op[1]);
d13460 1
a13460 1
		sprintf(buf, "MOVB   r6, %03xh", op[1]);
d13465 1
a13465 1
		sprintf(buf, "MOVB   r7, %03xh", op[1]);
d13470 1
a13470 1
		sprintf(buf, "ORB    A, %03xh", op[1]);
d13475 1
a13475 1
		sprintf(buf, "ORB    %03xh, A", op[1]);
d13480 1
a13480 1
		sprintf(buf, "ORB    %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13485 1
a13485 1
		sprintf(buf, "ORB    %03xh, #%03xh", op[1], op[3]);
d13490 1
a13490 1
		sprintf(buf, "RB     %03xh.0", op[1]);
d13495 1
a13495 1
		sprintf(buf, "RB     %03xh.1", op[1]);
d13500 1
a13500 1
		sprintf(buf, "RB     %03xh.2", op[1]);
d13505 1
a13505 1
		sprintf(buf, "RB     %03xh.3", op[1]);
d13510 1
a13510 1
		sprintf(buf, "RB     %03xh.4", op[1]);
d13515 1
a13515 1
		sprintf(buf, "RB     %03xh.5", op[1]);
d13520 1
a13520 1
		sprintf(buf, "RB     %03xh.6", op[1]);
d13525 1
a13525 1
		sprintf(buf, "RB     %03xh.7", op[1]);
d13530 1
a13530 1
		sprintf(buf, "RBR    %03xh", op[1]);
d13535 1
a13535 1
		sprintf(buf, "ROLB   %03xh", op[1]);
d13540 1
a13540 1
		sprintf(buf, "RORB   %03xh", op[1]);
d13545 1
a13545 1
		sprintf(buf, "SB     %03xh.0", op[1]);
d13550 1
a13550 1
		sprintf(buf, "SB     %03xh.1", op[1]);
d13555 1
a13555 1
		sprintf(buf, "SB     %03xh.2", op[1]);
d13560 1
a13560 1
		sprintf(buf, "SB     %03xh.3", op[1]);
d13565 1
a13565 1
		sprintf(buf, "SB     %03xh.4", op[1]);
d13570 1
a13570 1
		sprintf(buf, "SB     %03xh.5", op[1]);
d13575 1
a13575 1
		sprintf(buf, "SB     %03xh.6", op[1]);
d13580 1
a13580 1
		sprintf(buf, "SB     %03xh.7", op[1]);
d13585 1
a13585 1
		sprintf(buf, "SBCB   A, %03xh", op[1]);
d13590 1
a13590 1
		sprintf(buf, "SBCB   %03xh, A", op[1]);
d13595 1
a13595 1
		sprintf(buf, "SBCB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13600 1
a13600 1
		sprintf(buf, "SBCB   %03xh, #%03xh", op[1], op[3]);
d13605 1
a13605 1
		sprintf(buf, "SBR    %03xh", op[1]);
d13610 1
a13610 1
		sprintf(buf, "SLLB   %03xh", op[1]);
d13615 1
a13615 1
		sprintf(buf, "SRAB   %03xh", op[1]);
d13620 1
a13620 1
		sprintf(buf, "SRLB   %03xh", op[1]);
d13625 1
a13625 1
		sprintf(buf, "SUBB   A, %03xh", op[1]);
d13630 1
a13630 1
		sprintf(buf, "SUBB   %03xh, A", op[1]);
d13635 1
a13635 1
		sprintf(buf, "SUBB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13640 1
a13640 1
		sprintf(buf, "SUBB   %03xh, #%03xh", op[1], op[3]);
d13645 1
a13645 1
		sprintf(buf, "TRB    %03xh", op[1]);
d13650 1
a13650 1
		sprintf(buf, "XCHGB  A, %03xh", op[1]);
d13655 1
a13655 1
		sprintf(buf, "XORB   A, %03xh", op[1]);
d13660 1
a13660 1
		sprintf(buf, "XORB   %03xh, A", op[1]);
d13665 1
a13665 1
		sprintf(buf, "XORB   %03xh, off(%05xh)", op[1], ((D->lrb>>5)<<8)|op[3]);
d13670 1
a13670 1
		sprintf(buf, "XORB   %03xh, #%03xh", op[1], op[3]);
d13854 1
a13854 1
		sprintf(buf, "ST     A, %03xh", op[1]);
d13859 1
a13859 1
		sprintf(buf, "STB    A, %03xh", op[1]);
d14034 1
a14034 1
		sprintf(buf, "L      A, %03xh", op[1]);
d14205 1
a14205 1
		sprintf(buf, "LB     A, %03xh", op[1]);
@


1.5
log
@Wow, that looks much nicer.
@
text
@d144 1
d156 1
d168 1
d180 1
d192 1
d204 1
d216 1
d228 1
d343 1
a343 1
		sprintf(buf, "ADCB   r0, off %03xh", op[2]);
d358 1
a358 1
		sprintf(buf, "ADDB   r0, off %03xh", op[2]);
d373 1
a373 1
		sprintf(buf, "ANDB   r0, off %03xh", op[2]);
d393 1
a393 1
		sprintf(buf, "CMPB   r0, off %03xh", op[2]);
d504 1
a504 1
		sprintf(buf, "MOVB   off %03xh, r0", op[2]);
d564 1
a564 1
		sprintf(buf, "ORB    r0, off %03xh", op[2]);
d674 1
a674 1
		sprintf(buf, "SBCB   r0, off %03xh", op[2]);
d709 1
a709 1
		sprintf(buf, "SUBB   r0, off %03xh", op[2]);
d739 1
a739 1
		sprintf(buf, "XORB   r0, off %03xh", op[2]);
d759 1
a759 1
		sprintf(buf, "ADCB   r1, off %03xh", op[2]);
d774 1
a774 1
		sprintf(buf, "ADDB   r1, off %03xh", op[2]);
d789 1
a789 1
		sprintf(buf, "ANDB   r1, off %03xh", op[2]);
d809 1
a809 1
		sprintf(buf, "CMPB   r1, off %03xh", op[2]);
d920 1
a920 1
		sprintf(buf, "MOVB   off %03xh, r1", op[2]);
d980 1
a980 1
		sprintf(buf, "ORB    r1, off %03xh", op[2]);
d1090 1
a1090 1
		sprintf(buf, "SBCB   r1, off %03xh", op[2]);
d1125 1
a1125 1
		sprintf(buf, "SUBB   r1, off %03xh", op[2]);
d1155 1
a1155 1
		sprintf(buf, "XORB   r1, off %03xh", op[2]);
d1175 1
a1175 1
		sprintf(buf, "ADCB   r2, off %03xh", op[2]);
d1190 1
a1190 1
		sprintf(buf, "ADDB   r2, off %03xh", op[2]);
d1205 1
a1205 1
		sprintf(buf, "ANDB   r2, off %03xh", op[2]);
d1225 1
a1225 1
		sprintf(buf, "CMPB   r2, off %03xh", op[2]);
d1336 1
a1336 1
		sprintf(buf, "MOVB   off %03xh, r2", op[2]);
d1396 1
a1396 1
		sprintf(buf, "ORB    r2, off %03xh", op[2]);
d1506 1
a1506 1
		sprintf(buf, "SBCB   r2, off %03xh", op[2]);
d1541 1
a1541 1
		sprintf(buf, "SUBB   r2, off %03xh", op[2]);
d1571 1
a1571 1
		sprintf(buf, "XORB   r2, off %03xh", op[2]);
d1591 1
a1591 1
		sprintf(buf, "ADCB   r3, off %03xh", op[2]);
d1606 1
a1606 1
		sprintf(buf, "ADDB   r3, off %03xh", op[2]);
d1621 1
a1621 1
		sprintf(buf, "ANDB   r3, off %03xh", op[2]);
d1641 1
a1641 1
		sprintf(buf, "CMPB   r3, off %03xh", op[2]);
d1752 1
a1752 1
		sprintf(buf, "MOVB   off %03xh, r3", op[2]);
d1812 1
a1812 1
		sprintf(buf, "ORB    r3, off %03xh", op[2]);
d1922 1
a1922 1
		sprintf(buf, "SBCB   r3, off %03xh", op[2]);
d1957 1
a1957 1
		sprintf(buf, "SUBB   r3, off %03xh", op[2]);
d1987 1
a1987 1
		sprintf(buf, "XORB   r3, off %03xh", op[2]);
d2007 1
a2007 1
		sprintf(buf, "ADCB   r4, off %03xh", op[2]);
d2022 1
a2022 1
		sprintf(buf, "ADDB   r4, off %03xh", op[2]);
d2037 1
a2037 1
		sprintf(buf, "ANDB   r4, off %03xh", op[2]);
d2057 1
a2057 1
		sprintf(buf, "CMPB   r4, off %03xh", op[2]);
d2168 1
a2168 1
		sprintf(buf, "MOVB   off %03xh, r4", op[2]);
d2228 1
a2228 1
		sprintf(buf, "ORB    r4, off %03xh", op[2]);
d2338 1
a2338 1
		sprintf(buf, "SBCB   r4, off %03xh", op[2]);
d2373 1
a2373 1
		sprintf(buf, "SUBB   r4, off %03xh", op[2]);
d2403 1
a2403 1
		sprintf(buf, "XORB   r4, off %03xh", op[2]);
d2423 1
a2423 1
		sprintf(buf, "ADCB   r5, off %03xh", op[2]);
d2438 1
a2438 1
		sprintf(buf, "ADDB   r5, off %03xh", op[2]);
d2453 1
a2453 1
		sprintf(buf, "ANDB   r5, off %03xh", op[2]);
d2473 1
a2473 1
		sprintf(buf, "CMPB   r5, off %03xh", op[2]);
d2584 1
a2584 1
		sprintf(buf, "MOVB   off %03xh, r5", op[2]);
d2644 1
a2644 1
		sprintf(buf, "ORB    r5, off %03xh", op[2]);
d2754 1
a2754 1
		sprintf(buf, "SBCB   r5, off %03xh", op[2]);
d2789 1
a2789 1
		sprintf(buf, "SUBB   r5, off %03xh", op[2]);
d2819 1
a2819 1
		sprintf(buf, "XORB   r5, off %03xh", op[2]);
d2839 1
a2839 1
		sprintf(buf, "ADCB   r6, off %03xh", op[2]);
d2854 1
a2854 1
		sprintf(buf, "ADDB   r6, off %03xh", op[2]);
d2869 1
a2869 1
		sprintf(buf, "ANDB   r6, off %03xh", op[2]);
d2889 1
a2889 1
		sprintf(buf, "CMPB   r6, off %03xh", op[2]);
d3000 1
a3000 1
		sprintf(buf, "MOVB   off %03xh, r6", op[2]);
d3060 1
a3060 1
		sprintf(buf, "ORB    r6, off %03xh", op[2]);
d3170 1
a3170 1
		sprintf(buf, "SBCB   r6, off %03xh", op[2]);
d3205 1
a3205 1
		sprintf(buf, "SUBB   r6, off %03xh", op[2]);
d3235 1
a3235 1
		sprintf(buf, "XORB   r6, off %03xh", op[2]);
d3255 1
a3255 1
		sprintf(buf, "ADCB   r7, off %03xh", op[2]);
d3270 1
a3270 1
		sprintf(buf, "ADDB   r7, off %03xh", op[2]);
d3285 1
a3285 1
		sprintf(buf, "ANDB   r7, off %03xh", op[2]);
d3305 1
a3305 1
		sprintf(buf, "CMPB   r7, off %03xh", op[2]);
d3416 1
a3416 1
		sprintf(buf, "MOVB   off %03xh, r7", op[2]);
d3476 1
a3476 1
		sprintf(buf, "ORB    r7, off %03xh", op[2]);
d3586 1
a3586 1
		sprintf(buf, "SBCB   r7, off %03xh", op[2]);
d3621 1
a3621 1
		sprintf(buf, "SUBB   r7, off %03xh", op[2]);
d3651 1
a3651 1
		sprintf(buf, "XORB   r7, off %03xh", op[2]);
d4003 1
a4003 1
		sprintf(buf, "ADC    er0, off %03xh", op[2]);
d4018 1
a4018 1
		sprintf(buf, "ADD    er0, off %03xh", op[2]);
d4033 1
a4033 1
		sprintf(buf, "AND    er0, off %03xh", op[2]);
d4058 1
a4058 1
		sprintf(buf, "CMP    er0, off %03xh", op[2]);
d4148 1
a4148 1
		sprintf(buf, "MOV    off %03xh, er0", op[2]);
d4183 1
a4183 1
		sprintf(buf, "OR     er0, off %03xh", op[2]);
d4208 1
a4208 1
		sprintf(buf, "SBC    er0, off %03xh", op[2]);
d4238 1
a4238 1
		sprintf(buf, "SUB    er0, off %03xh", op[2]);
d4258 1
a4258 1
		sprintf(buf, "XOR    er0, off %03xh", op[2]);
d4273 1
a4273 1
		sprintf(buf, "ADC    er1, off %03xh", op[2]);
d4288 1
a4288 1
		sprintf(buf, "ADD    er1, off %03xh", op[2]);
d4303 1
a4303 1
		sprintf(buf, "AND    er1, off %03xh", op[2]);
d4328 1
a4328 1
		sprintf(buf, "CMP    er1, off %03xh", op[2]);
d4418 1
a4418 1
		sprintf(buf, "MOV    off %03xh, er1", op[2]);
d4453 1
a4453 1
		sprintf(buf, "OR     er1, off %03xh", op[2]);
d4478 1
a4478 1
		sprintf(buf, "SBC    er1, off %03xh", op[2]);
d4508 1
a4508 1
		sprintf(buf, "SUB    er1, off %03xh", op[2]);
d4528 1
a4528 1
		sprintf(buf, "XOR    er1, off %03xh", op[2]);
d4543 1
a4543 1
		sprintf(buf, "ADC    er2, off %03xh", op[2]);
d4558 1
a4558 1
		sprintf(buf, "ADD    er2, off %03xh", op[2]);
d4573 1
a4573 1
		sprintf(buf, "AND    er2, off %03xh", op[2]);
d4598 1
a4598 1
		sprintf(buf, "CMP    er2, off %03xh", op[2]);
d4688 1
a4688 1
		sprintf(buf, "MOV    off %03xh, er2", op[2]);
d4723 1
a4723 1
		sprintf(buf, "OR     er2, off %03xh", op[2]);
d4748 1
a4748 1
		sprintf(buf, "SBC    er2, off %03xh", op[2]);
d4778 1
a4778 1
		sprintf(buf, "SUB    er2, off %03xh", op[2]);
d4798 1
a4798 1
		sprintf(buf, "XOR    er2, off %03xh", op[2]);
d4813 1
a4813 1
		sprintf(buf, "ADC    er3, off %03xh", op[2]);
d4828 1
a4828 1
		sprintf(buf, "ADD    er3, off %03xh", op[2]);
d4843 1
a4843 1
		sprintf(buf, "AND    er3, off %03xh", op[2]);
d4868 1
a4868 1
		sprintf(buf, "CMP    er3, off %03xh", op[2]);
d4958 1
a4958 1
		sprintf(buf, "MOV    off %03xh, er3", op[2]);
d4993 1
a4993 1
		sprintf(buf, "OR     er3, off %03xh", op[2]);
d5018 1
a5018 1
		sprintf(buf, "SBC    er3, off %03xh", op[2]);
d5048 1
a5048 1
		sprintf(buf, "SUB    er3, off %03xh", op[2]);
d5068 1
a5068 1
		sprintf(buf, "XOR    er3, off %03xh", op[2]);
d5725 1
a5725 1
		sprintf(buf, "XNBL   A, off %03xh", op[1]);
d5760 1
a5760 1
		sprintf(buf, "ADD    A, off %03xh", op[1]);
d5765 1
a5765 1
		sprintf(buf, "ADDB   A, off %03xh", op[1]);
d5880 1
a5880 1
		sprintf(buf, "ADC    X1, off %03xh", op[2]);
d5900 1
a5900 1
		sprintf(buf, "ADD    X1, off %03xh", op[2]);
d5920 1
a5920 1
		sprintf(buf, "AND    X1, off %03xh", op[2]);
d5950 1
a5950 1
		sprintf(buf, "CMP    X1, off %03xh", op[2]);
d6065 1
a6065 1
		sprintf(buf, "MOV    off %03xh, X1", op[2]);
d6110 1
a6110 1
		sprintf(buf, "OR     X1, off %03xh", op[2]);
d6140 1
a6140 1
		sprintf(buf, "SBC    X1, off %03xh", op[2]);
d6175 1
a6175 1
		sprintf(buf, "SUB    X1, off %03xh", op[2]);
d6200 1
a6200 1
		sprintf(buf, "XOR    X1, off %03xh", op[2]);
d6220 1
a6220 1
		sprintf(buf, "ADC    X2, off %03xh", op[2]);
d6240 1
a6240 1
		sprintf(buf, "ADD    X2, off %03xh", op[2]);
d6260 1
a6260 1
		sprintf(buf, "AND    X2, off %03xh", op[2]);
d6290 1
a6290 1
		sprintf(buf, "CMP    X2, off %03xh", op[2]);
d6380 1
a6380 1
		sprintf(buf, "MOV    off %03xh, X2", op[2]);
d6420 1
a6420 1
		sprintf(buf, "OR     X2, off %03xh", op[2]);
d6450 1
a6450 1
		sprintf(buf, "SBC    X2, off %03xh", op[2]);
d6485 1
a6485 1
		sprintf(buf, "SUB    X2, off %03xh", op[2]);
d6510 1
a6510 1
		sprintf(buf, "XOR    X2, off %03xh", op[2]);
d6530 1
a6530 1
		sprintf(buf, "ADC    DP, off %03xh", op[2]);
d6550 1
a6550 1
		sprintf(buf, "ADD    DP, off %03xh", op[2]);
d6570 1
a6570 1
		sprintf(buf, "AND    DP, off %03xh", op[2]);
d6600 1
a6600 1
		sprintf(buf, "CMP    DP, off %03xh", op[2]);
d6690 1
a6690 1
		sprintf(buf, "MOV    off %03xh, DP", op[2]);
d6730 1
a6730 1
		sprintf(buf, "OR     DP, off %03xh", op[2]);
d6760 1
a6760 1
		sprintf(buf, "SBC    DP, off %03xh", op[2]);
d6795 1
a6795 1
		sprintf(buf, "SUB    DP, off %03xh", op[2]);
d6820 1
a6820 1
		sprintf(buf, "XOR    DP, off %03xh", op[2]);
d6880 1
a6880 1
		sprintf(buf, "ADC    A, off %03xh", op[1]);
d6885 1
a6885 1
		sprintf(buf, "ADCB   A, off %03xh", op[1]);
d6980 1
a6980 1
		sprintf(buf, "ADC    SSP, off %03xh", op[2]);
d7000 1
a7000 1
		sprintf(buf, "ADD    SSP, off %03xh", op[2]);
d7020 1
a7020 1
		sprintf(buf, "AND    SSP, off %03xh", op[2]);
d7050 1
a7050 1
		sprintf(buf, "CMP    SSP, off %03xh", op[2]);
d7140 1
a7140 1
		sprintf(buf, "MOV    off %03xh, SSP", op[2]);
d7180 1
a7180 1
		sprintf(buf, "OR     SSP, off %03xh", op[2]);
d7210 1
a7210 1
		sprintf(buf, "SBC    SSP, off %03xh", op[2]);
d7245 1
a7245 1
		sprintf(buf, "SUB    SSP, off %03xh", op[2]);
d7270 1
a7270 1
		sprintf(buf, "XOR    SSP, off %03xh", op[2]);
d7290 1
a7290 1
		sprintf(buf, "ADC    USP, off %03xh", op[2]);
d7310 1
a7310 1
		sprintf(buf, "ADD    USP, off %03xh", op[2]);
d7330 1
a7330 1
		sprintf(buf, "AND    USP, off %03xh", op[2]);
d7360 1
a7360 1
		sprintf(buf, "CMP    USP, off %03xh", op[2]);
d7465 1
a7465 1
		sprintf(buf, "MOV    off %03xh, USP", op[2]);
d7505 1
a7505 1
		sprintf(buf, "OR     USP, off %03xh", op[2]);
d7535 1
a7535 1
		sprintf(buf, "SBC    USP, off %03xh", op[2]);
d7570 1
a7570 1
		sprintf(buf, "SUB    USP, off %03xh", op[2]);
d7595 1
a7595 1
		sprintf(buf, "XOR    USP, off %03xh", op[2]);
d7620 1
a7620 1
		sprintf(buf, "ADCB   PSWH, off %03xh", op[2]);
d7640 1
a7640 1
		sprintf(buf, "ADDB   PSWH, off %03xh", op[2]);
d7660 1
a7660 1
		sprintf(buf, "ANDB   PSWH, off %03xh", op[2]);
d7685 1
a7685 1
		sprintf(buf, "CMPB   PSWH, off %03xh", op[2]);
d7816 1
a7816 1
		sprintf(buf, "MOVB   off %03xh, PSWH", op[2]);
d7891 1
a7891 1
		sprintf(buf, "ORB    PSWH, off %03xh", op[2]);
d8008 1
a8008 1
		sprintf(buf, "SBCB   PSWH, off %03xh", op[2]);
d8048 1
a8048 1
		sprintf(buf, "SUBB   PSWH, off %03xh", op[2]);
d8078 1
a8078 1
		sprintf(buf, "XORB   PSWH, off %03xh", op[2]);
d8103 1
a8103 1
		sprintf(buf, "ADCB   PSWL, off %03xh", op[2]);
d8123 1
a8123 1
		sprintf(buf, "ADDB   PSWL, off %03xh", op[2]);
d8143 1
a8143 1
		sprintf(buf, "ANDB   PSWL, off %03xh", op[2]);
d8168 1
a8168 1
		sprintf(buf, "CMPB   PSWL, off %03xh", op[2]);
d8289 1
a8289 1
		sprintf(buf, "MOVB   off %03xh, PSWL", op[2]);
d8359 1
a8359 1
		sprintf(buf, "ORB    PSWL, off %03xh", op[2]);
d8474 1
a8474 1
		sprintf(buf, "SBCB   PSWL, off %03xh", op[2]);
d8514 1
a8514 1
		sprintf(buf, "SUBB   PSWL, off %03xh", op[2]);
d8544 1
a8544 1
		sprintf(buf, "XORB   PSWL, off %03xh", op[2]);
d8619 1
a8619 1
		sprintf(buf, "CMP    LRB, off %03xh", op[2]);
d8694 1
a8694 1
		sprintf(buf, "MOV    off %03xh, LRB", op[2]);
d8734 1
a8734 1
		sprintf(buf, "OR     LRB, off %03xh", op[2]);
d8764 1
a8764 1
		sprintf(buf, "SBC    LRB, off %03xh", op[2]);
d8799 1
a8799 1
		sprintf(buf, "SUB    LRB, off %03xh", op[2]);
d8824 1
a8824 1
		sprintf(buf, "XOR    LRB, off %03xh", op[2]);
d8854 1
a8854 1
		sprintf(buf, "SUB    A, off %03xh", op[1]);
d8859 1
a8859 1
		sprintf(buf, "SUBB   A, off %03xh", op[1]);
d8954 1
a8954 1
		sprintf(buf, "ADC    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d8974 1
a8974 1
		sprintf(buf, "ADD    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d8994 1
a8994 1
		sprintf(buf, "AND    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9024 1
a9024 1
		sprintf(buf, "CMP    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9114 1
a9114 1
		sprintf(buf, "MOV    off %03xh, %05xh[X1]", op[4], (op[2]<<8)|op[1]);
d9154 1
a9154 1
		sprintf(buf, "OR     %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9184 1
a9184 1
		sprintf(buf, "SBC    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9219 1
a9219 1
		sprintf(buf, "SUB    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9244 1
a9244 1
		sprintf(buf, "XOR    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9264 1
a9264 1
		sprintf(buf, "ADC    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9284 1
a9284 1
		sprintf(buf, "ADD    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9304 1
a9304 1
		sprintf(buf, "AND    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9334 1
a9334 1
		sprintf(buf, "CMP    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9424 1
a9424 1
		sprintf(buf, "MOV    off %03xh, %05xh[X2]", op[4], (op[2]<<8)|op[1]);
d9464 1
a9464 1
		sprintf(buf, "OR     %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9494 1
a9494 1
		sprintf(buf, "SBC    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9529 1
a9529 1
		sprintf(buf, "SUB    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9554 1
a9554 1
		sprintf(buf, "XOR    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9574 1
a9574 1
		sprintf(buf, "ADC    [DP], off %03xh", op[2]);
d9594 1
a9594 1
		sprintf(buf, "ADD    [DP], off %03xh", op[2]);
d9614 1
a9614 1
		sprintf(buf, "AND    [DP], off %03xh", op[2]);
d9644 1
a9644 1
		sprintf(buf, "CMP    [DP], off %03xh", op[2]);
d9734 1
a9734 1
		sprintf(buf, "MOV    off %03xh, [DP]", op[2]);
d9774 1
a9774 1
		sprintf(buf, "OR     [DP], off %03xh", op[2]);
d9804 1
a9804 1
		sprintf(buf, "SBC    [DP], off %03xh", op[2]);
d9839 1
a9839 1
		sprintf(buf, "SUB    [DP], off %03xh", op[2]);
d9864 1
a9864 1
		sprintf(buf, "XOR    [DP], off %03xh", op[2]);
d9884 1
a9884 1
		sprintf(buf, "ADC    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9904 1
a9904 1
		sprintf(buf, "ADD    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9924 1
a9924 1
		sprintf(buf, "AND    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9954 1
a9954 1
		sprintf(buf, "CMP    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10044 1
a10044 1
		sprintf(buf, "MOV    off %03xh, %s%03xh[USP]", op[3], ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10084 1
a10084 1
		sprintf(buf, "OR     %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10114 1
a10114 1
		sprintf(buf, "SBC    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10149 1
a10149 1
		sprintf(buf, "SUB    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10174 1
a10174 1
		sprintf(buf, "XOR    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10189 1
a10189 1
		sprintf(buf, "ADC    off %03xh, off %03xh", op[1], op[3]);
d10194 1
a10194 1
		sprintf(buf, "ADC    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10199 1
a10199 1
		sprintf(buf, "ADD    off %03xh, A", op[1]);
d10204 1
a10204 1
		sprintf(buf, "ADD    off %03xh, off %03xh", op[1], op[3]);
d10209 1
a10209 1
		sprintf(buf, "ADD    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10214 1
a10214 1
		sprintf(buf, "AND    off %03xh, A", op[1]);
d10219 1
a10219 1
		sprintf(buf, "AND    off %03xh, off %03xh", op[1], op[3]);
d10224 1
a10224 1
		sprintf(buf, "AND    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10229 1
a10229 1
		sprintf(buf, "CAL    [off %03xh]", op[1]);
d10234 1
a10234 1
		sprintf(buf, "CLR    off %03xh", op[1]);
d10239 1
a10239 1
		sprintf(buf, "CMP    off %03xh, A", op[1]);
d10244 1
a10244 1
		sprintf(buf, "CMP    off %03xh, off %03xh", op[1], op[3]);
d10249 1
a10249 1
		sprintf(buf, "CMP    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10254 1
a10254 1
		sprintf(buf, "CMPC   A, [off %03xh]", op[1]);
d10259 1
a10259 1
		sprintf(buf, "CMPC   A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10264 1
a10264 1
		sprintf(buf, "CMPCB  A, [off %03xh]", op[1]);
d10269 1
a10269 1
		sprintf(buf, "CMPCB  A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10274 1
a10274 1
		sprintf(buf, "DEC    off %03xh", op[1]);
d10279 1
a10279 1
		sprintf(buf, "INC    off %03xh", op[1]);
d10284 1
a10284 1
		sprintf(buf, "J      [off %03xh]", op[1]);
d10288 1
a10288 1
		sprintf(buf, "LC     A, [off %03xh]", op[1]);
d10293 1
a10293 1
		sprintf(buf, "LC     A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10298 1
a10298 1
		sprintf(buf, "LCB    A, [off %03xh]", op[1]);
d10303 1
a10303 1
		sprintf(buf, "LCB    A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10308 1
a10308 1
		sprintf(buf, "MOV    A, off %03xh", op[1]);
d10314 1
a10314 1
		sprintf(buf, "MOV    DP, off %03xh", op[1]);
d10319 1
a10319 1
		sprintf(buf, "MOV    er0, off %03xh", op[1]);
d10324 1
a10324 1
		sprintf(buf, "MOV    er1, off %03xh", op[1]);
d10329 1
a10329 1
		sprintf(buf, "MOV    er2, off %03xh", op[1]);
d10334 1
a10334 1
		sprintf(buf, "MOV    er3, off %03xh", op[1]);
d10339 1
a10339 1
		sprintf(buf, "MOV    LRB, off %03xh", op[1]);
d10344 1
a10344 1
		sprintf(buf, "MOV    off %03xh, A", op[1]);
d10349 1
a10349 1
		sprintf(buf, "MOV    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10354 1
a10354 1
		sprintf(buf, "MOV    off %03xh, off %03xh", op[3], op[1]);
d10359 1
a10359 1
		sprintf(buf, "MOV    PSW, off %03xh", op[1]);
d10364 1
a10364 1
		sprintf(buf, "MOV    SSP, off %03xh", op[1]);
d10369 1
a10369 1
		sprintf(buf, "MOV    USP, off %03xh", op[1]);
d10374 1
a10374 1
		sprintf(buf, "MOV    X1, off %03xh", op[1]);
d10379 1
a10379 1
		sprintf(buf, "MOV    X2, off %03xh", op[1]);
d10384 1
a10384 1
		sprintf(buf, "OR     A, off %03xh", op[1]);
d10389 1
a10389 1
		sprintf(buf, "OR     off %03xh, A", op[1]);
d10394 1
a10394 1
		sprintf(buf, "OR     off %03xh, off %03xh", op[1], op[3]);
d10399 1
a10399 1
		sprintf(buf, "OR     off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10404 1
a10404 1
		sprintf(buf, "ROL    off %03xh", op[1]);
d10409 1
a10409 1
		sprintf(buf, "ROR    off %03xh", op[1]);
d10414 1
a10414 1
		sprintf(buf, "SBC    off %03xh, A", op[1]);
d10419 1
a10419 1
		sprintf(buf, "SBC    off %03xh, off %03xh", op[1], op[3]);
d10424 1
a10424 1
		sprintf(buf, "SBC    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10429 1
a10429 1
		sprintf(buf, "SLL    off %03xh", op[1]);
d10434 1
a10434 1
		sprintf(buf, "SRA    off %03xh", op[1]);
d10439 1
a10439 1
		sprintf(buf, "SRL    off %03xh", op[1]);
d10444 1
a10444 1
		sprintf(buf, "SUB    off %03xh, A", op[1]);
d10449 1
a10449 1
		sprintf(buf, "SUB    off %03xh, off %03xh", op[1], op[3]);
d10454 1
a10454 1
		sprintf(buf, "SUB    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10459 1
a10459 1
		sprintf(buf, "XCHG   A, off %03xh", op[1]);
d10464 1
a10464 1
		sprintf(buf, "XOR    off %03xh, A", op[1]);
d10469 1
a10469 1
		sprintf(buf, "XOR    off %03xh, off %03xh", op[1], op[3]);
d10474 1
a10474 1
		sprintf(buf, "XOR    off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10489 1
a10489 1
		sprintf(buf, "ADC    %03xh, off %03xh", op[1], op[3]);
d10509 1
a10509 1
		sprintf(buf, "ADD    %03xh, off %03xh", op[1], op[3]);
d10529 1
a10529 1
		sprintf(buf, "AND    %03xh, off %03xh", op[1], op[3]);
d10559 1
a10559 1
		sprintf(buf, "CMP    %03xh, off %03xh", op[1], op[3]);
d10669 1
a10669 1
		sprintf(buf, "MOV    off %03xh, %03xh", op[3], op[1]);
d10709 1
a10709 1
		sprintf(buf, "OR     %03xh, off %03xh", op[1], op[3]);
d10739 1
a10739 1
		sprintf(buf, "SBC    %03xh, off %03xh", op[1], op[3]);
d10774 1
a10774 1
		sprintf(buf, "SUB    %03xh, off %03xh", op[1], op[3]);
d10799 1
a10799 1
		sprintf(buf, "XOR    %03xh, off %03xh", op[1], op[3]);
d10829 1
a10829 1
		sprintf(buf, "SBC    A, off %03xh", op[1]);
d10834 1
a10834 1
		sprintf(buf, "SBCB   A, off %03xh", op[1]);
d10934 1
a10934 1
		sprintf(buf, "ADCB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10954 1
a10954 1
		sprintf(buf, "ADDB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10974 1
a10974 1
		sprintf(buf, "ANDB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10999 1
a10999 1
		sprintf(buf, "CMPB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11120 1
a11120 1
		sprintf(buf, "MOVB   off %03xh, %05xh[X1]", op[4], (op[2]<<8)|op[1]);
d11190 1
a11190 1
		sprintf(buf, "ORB    %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11305 1
a11305 1
		sprintf(buf, "SBCB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11345 1
a11345 1
		sprintf(buf, "SUBB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11375 1
a11375 1
		sprintf(buf, "XORB   %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11400 1
a11400 1
		sprintf(buf, "ADCB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11420 1
a11420 1
		sprintf(buf, "ADDB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11440 1
a11440 1
		sprintf(buf, "ANDB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11465 1
a11465 1
		sprintf(buf, "CMPB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11586 1
a11586 1
		sprintf(buf, "MOVB   off %03xh, %05xh[X2]", op[4], (op[2]<<8)|op[1]);
d11656 1
a11656 1
		sprintf(buf, "ORB    %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11771 1
a11771 1
		sprintf(buf, "SBCB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11811 1
a11811 1
		sprintf(buf, "SUBB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11841 1
a11841 1
		sprintf(buf, "XORB   %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11866 1
a11866 1
		sprintf(buf, "ADCB   [DP], off %03xh", op[2]);
d11886 1
a11886 1
		sprintf(buf, "ADDB   [DP], off %03xh", op[2]);
d11906 1
a11906 1
		sprintf(buf, "ANDB   [DP], off %03xh", op[2]);
d11931 1
a11931 1
		sprintf(buf, "CMPB   [DP], off %03xh", op[2]);
d12052 1
a12052 1
		sprintf(buf, "MOVB   off %03xh, [DP]", op[2]);
d12122 1
a12122 1
		sprintf(buf, "ORB    [DP], off %03xh", op[2]);
d12237 1
a12237 1
		sprintf(buf, "SBCB   [DP], off %03xh", op[2]);
d12277 1
a12277 1
		sprintf(buf, "SUBB   [DP], off %03xh", op[2]);
d12307 1
a12307 1
		sprintf(buf, "XORB   [DP], off %03xh", op[2]);
d12332 1
a12332 1
		sprintf(buf, "ADCB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12352 1
a12352 1
		sprintf(buf, "ADDB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12372 1
a12372 1
		sprintf(buf, "ANDB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12397 1
a12397 1
		sprintf(buf, "CMPB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12518 1
a12518 1
		sprintf(buf, "MOVB   off %03xh, %s%03xh[USP]", op[3], ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12588 1
a12588 1
		sprintf(buf, "ORB    %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12703 1
a12703 1
		sprintf(buf, "SBCB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12743 1
a12743 1
		sprintf(buf, "SUBB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12773 1
a12773 1
		sprintf(buf, "XORB   %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12788 1
a12788 1
		sprintf(buf, "ADCB   off %03xh, A", op[1]);
d12793 1
a12793 1
		sprintf(buf, "ADCB   off %03xh, off %03xh", op[1], op[3]);
d12798 1
a12798 1
		sprintf(buf, "ADCB   off %03xh, #%03xh", op[1], op[3]);
d12803 1
a12803 1
		sprintf(buf, "ADDB   off %03xh, A", op[1]);
d12808 1
a12808 1
		sprintf(buf, "ADDB   off %03xh, off %03xh", op[1], op[3]);
d12813 1
a12813 1
		sprintf(buf, "ADDB   off %03xh, #%03xh", op[1], op[3]);
d12818 1
a12818 1
		sprintf(buf, "ANDB   off %03xh, A", op[1]);
d12823 1
a12823 1
		sprintf(buf, "ANDB   off %03xh, off %03xh", op[1], op[3]);
d12828 1
a12828 1
		sprintf(buf, "ANDB   off %03xh, #%03xh", op[1], op[3]);
d12833 1
a12833 1
		sprintf(buf, "CLRB   off %03xh", op[1]);
d12838 1
a12838 1
		sprintf(buf, "CMPB   off %03xh, A", op[1]);
d12843 1
a12843 1
		sprintf(buf, "CMPB   off %03xh, off %03xh", op[1], op[3]);
d12848 1
a12848 1
		sprintf(buf, "CMPB   off %03xh, #%03xh", op[1], op[3]);
d12853 1
a12853 1
		sprintf(buf, "DECB   off %03xh", op[1]);
d12858 1
a12858 1
		sprintf(buf, "INCB   off %03xh", op[1]);
d12863 1
a12863 1
		sprintf(buf, "MB     C, off %03xh.0", op[1]);
d12868 1
a12868 1
		sprintf(buf, "MB     C, off %03xh.1", op[1]);
d12873 1
a12873 1
		sprintf(buf, "MB     C, off %03xh.2", op[1]);
d12878 1
a12878 1
		sprintf(buf, "MB     C, off %03xh.3", op[1]);
d12883 1
a12883 1
		sprintf(buf, "MB     C, off %03xh.4", op[1]);
d12888 1
a12888 1
		sprintf(buf, "MB     C, off %03xh.5", op[1]);
d12893 1
a12893 1
		sprintf(buf, "MB     C, off %03xh.6", op[1]);
d12898 1
a12898 1
		sprintf(buf, "MB     C, off %03xh.7", op[1]);
d12903 1
a12903 1
		sprintf(buf, "MB     off %03xh.0, C", op[1]);
d12908 1
a12908 1
		sprintf(buf, "MB     off %03xh.1, C", op[1]);
d12913 1
a12913 1
		sprintf(buf, "MB     off %03xh.2, C", op[1]);
d12918 1
a12918 1
		sprintf(buf, "MB     off %03xh.3, C", op[1]);
d12923 1
a12923 1
		sprintf(buf, "MB     off %03xh.4, C", op[1]);
d12928 1
a12928 1
		sprintf(buf, "MB     off %03xh.5, C", op[1]);
d12933 1
a12933 1
		sprintf(buf, "MB     off %03xh.6, C", op[1]);
d12938 1
a12938 1
		sprintf(buf, "MB     off %03xh.7, C", op[1]);
d12943 1
a12943 1
		sprintf(buf, "MBR    C, off %03xh", op[1]);
d12948 1
a12948 1
		sprintf(buf, "MOVB   A, off %03xh", op[1]);
d12954 1
a12954 1
		sprintf(buf, "MOVB   off %03xh, A", op[1]);
d12959 1
a12959 1
		sprintf(buf, "MOVB   off %03xh, off %03xh", op[3], op[1]);
d12964 1
a12964 1
		sprintf(buf, "MOVB   off %03xh, #%03xh", op[1], op[3]);
d12969 1
a12969 1
		sprintf(buf, "MOVB   PSWH, off %03xh", op[1]);
d12974 1
a12974 1
		sprintf(buf, "MOVB   PSWL, off %03xh", op[1]);
d12979 1
a12979 1
		sprintf(buf, "MOVB   r0, off %03xh", op[1]);
d12984 1
a12984 1
		sprintf(buf, "MOVB   r1, off %03xh", op[1]);
d12989 1
a12989 1
		sprintf(buf, "MOVB   r2, off %03xh", op[1]);
d12994 1
a12994 1
		sprintf(buf, "MOVB   r3, off %03xh", op[1]);
d12999 1
a12999 1
		sprintf(buf, "MOVB   r4, off %03xh", op[1]);
d13004 1
a13004 1
		sprintf(buf, "MOVB   r5, off %03xh", op[1]);
d13009 1
a13009 1
		sprintf(buf, "MOVB   r6, off %03xh", op[1]);
d13014 1
a13014 1
		sprintf(buf, "MOVB   r7, off %03xh", op[1]);
d13019 1
a13019 1
		sprintf(buf, "ORB    off %03xh, A", op[1]);
d13024 1
a13024 1
		sprintf(buf, "ORB    off %03xh, off %03xh", op[1], op[3]);
d13029 1
a13029 1
		sprintf(buf, "ORB    off %03xh, #%03xh", op[1], op[3]);
d13034 1
a13034 1
		sprintf(buf, "RB     off %03xh.0", op[1]);
d13039 1
a13039 1
		sprintf(buf, "RB     off %03xh.1", op[1]);
d13044 1
a13044 1
		sprintf(buf, "RB     off %03xh.2", op[1]);
d13049 1
a13049 1
		sprintf(buf, "RB     off %03xh.3", op[1]);
d13054 1
a13054 1
		sprintf(buf, "RB     off %03xh.4", op[1]);
d13059 1
a13059 1
		sprintf(buf, "RB     off %03xh.5", op[1]);
d13064 1
a13064 1
		sprintf(buf, "RB     off %03xh.6", op[1]);
d13069 1
a13069 1
		sprintf(buf, "RB     off %03xh.7", op[1]);
d13074 1
a13074 1
		sprintf(buf, "RBR    off %03xh", op[1]);
d13079 1
a13079 1
		sprintf(buf, "ROLB   off %03xh", op[1]);
d13084 1
a13084 1
		sprintf(buf, "RORB   off %03xh", op[1]);
d13089 1
a13089 1
		sprintf(buf, "SB     off %03xh.0", op[1]);
d13094 1
a13094 1
		sprintf(buf, "SB     off %03xh.1", op[1]);
d13099 1
a13099 1
		sprintf(buf, "SB     off %03xh.2", op[1]);
d13104 1
a13104 1
		sprintf(buf, "SB     off %03xh.3", op[1]);
d13109 1
a13109 1
		sprintf(buf, "SB     off %03xh.4", op[1]);
d13114 1
a13114 1
		sprintf(buf, "SB     off %03xh.5", op[1]);
d13119 1
a13119 1
		sprintf(buf, "SB     off %03xh.6", op[1]);
d13124 1
a13124 1
		sprintf(buf, "SB     off %03xh.7", op[1]);
d13129 1
a13129 1
		sprintf(buf, "SBCB   off %03xh, A", op[1]);
d13134 1
a13134 1
		sprintf(buf, "SBCB   off %03xh, off %03xh", op[1], op[3]);
d13139 1
a13139 1
		sprintf(buf, "SBCB   off %03xh, #%03xh", op[1], op[3]);
d13144 1
a13144 1
		sprintf(buf, "SBR    off %03xh", op[1]);
d13149 1
a13149 1
		sprintf(buf, "SLLB   off %03xh", op[1]);
d13154 1
a13154 1
		sprintf(buf, "SRAB   off %03xh", op[1]);
d13159 1
a13159 1
		sprintf(buf, "SRLB   off %03xh", op[1]);
d13164 1
a13164 1
		sprintf(buf, "SUBB   off %03xh, A", op[1]);
d13169 1
a13169 1
		sprintf(buf, "SUBB   off %03xh, off %03xh", op[1], op[3]);
d13174 1
a13174 1
		sprintf(buf, "SUBB   off %03xh, #%03xh", op[1], op[3]);
d13179 1
a13179 1
		sprintf(buf, "TRB    off %03xh", op[1]);
d13184 1
a13184 1
		sprintf(buf, "XCHGB  A, off %03xh", op[1]);
d13189 1
a13189 1
		sprintf(buf, "XORB   off %03xh, A", op[1]);
d13194 1
a13194 1
		sprintf(buf, "XORB   off %03xh, off %03xh", op[1], op[3]);
d13199 1
a13199 1
		sprintf(buf, "XORB   off %03xh, #%03xh", op[1], op[3]);
d13219 1
a13219 1
		sprintf(buf, "ADCB   %03xh, off %03xh", op[1], op[3]);
d13239 1
a13239 1
		sprintf(buf, "ADDB   %03xh, off %03xh", op[1], op[3]);
d13259 1
a13259 1
		sprintf(buf, "ANDB   %03xh, off %03xh", op[1], op[3]);
d13284 1
a13284 1
		sprintf(buf, "CMPB   %03xh, off %03xh", op[1], op[3]);
d13389 1
a13389 1
		sprintf(buf, "MBR    off %03xh, C", op[1]);
d13410 1
a13410 1
		sprintf(buf, "MOVB   off %03xh, %03xh", op[3], op[1]);
d13480 1
a13480 1
		sprintf(buf, "ORB    %03xh, off %03xh", op[1], op[3]);
d13595 1
a13595 1
		sprintf(buf, "SBCB   %03xh, off %03xh", op[1], op[3]);
d13635 1
a13635 1
		sprintf(buf, "SUBB   %03xh, off %03xh", op[1], op[3]);
d13665 1
a13665 1
		sprintf(buf, "XORB   %03xh, off %03xh", op[1], op[3]);
d13695 1
a13695 1
		sprintf(buf, "CMP    A, off %03xh", op[1]);
d13700 1
a13700 1
		sprintf(buf, "CMPB   A, off %03xh", op[1]);
d13839 1
a13839 1
		sprintf(buf, "ST     A, off %03xh", op[1]);
d13844 1
a13844 1
		sprintf(buf, "STB    A, off %03xh", op[1]);
d13884 1
a13884 1
		sprintf(buf, "AND    A, off %03xh", op[1]);
d13889 1
a13889 1
		sprintf(buf, "ANDB   A, off %03xh", op[1]);
d13899 1
a13899 1
		sprintf(buf, "JBR    off %03xh.0, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13909 1
a13909 1
		sprintf(buf, "JBR    off %03xh.1, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13919 1
a13919 1
		sprintf(buf, "JBR    off %03xh.2, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13929 1
a13929 1
		sprintf(buf, "JBR    off %03xh.3, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13939 1
a13939 1
		sprintf(buf, "JBR    off %03xh.4, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13949 1
a13949 1
		sprintf(buf, "JBR    off %03xh.5, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13959 1
a13959 1
		sprintf(buf, "JBR    off %03xh.6, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13969 1
a13969 1
		sprintf(buf, "JBR    off %03xh.7, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14023 1
a14023 1
		sprintf(buf, "L      A, off %03xh", op[1]);
d14060 1
a14060 1
		sprintf(buf, "ORB    A, off %03xh", op[1]);
d14070 1
a14070 1
		sprintf(buf, "JBS    off %03xh.0, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14080 1
a14080 1
		sprintf(buf, "JBS    off %03xh.1, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14090 1
a14090 1
		sprintf(buf, "JBS    off %03xh.2, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14100 1
a14100 1
		sprintf(buf, "JBS    off %03xh.3, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14110 1
a14110 1
		sprintf(buf, "JBS    off %03xh.4, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14120 1
a14120 1
		sprintf(buf, "JBS    off %03xh.5, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14130 1
a14130 1
		sprintf(buf, "JBS    off %03xh.6, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14140 1
a14140 1
		sprintf(buf, "JBS    off %03xh.7, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14194 1
a14194 1
		sprintf(buf, "LB     A, off %03xh", op[1]);
d14231 1
a14231 1
		sprintf(buf, "XOR    A, off %03xh", op[1]);
d14236 1
a14236 1
		sprintf(buf, "XORB   A, off %03xh", op[1]);
@


1.4
log
@-nn[USP] addressing mode fixes
@
text
@d33 1
a33 1
		sprintf(buf, "J %s", get_label((op[2]<<8)|op[1]));
d42 1
a42 1
		sprintf(buf, "ADD A, er0");
d47 1
a47 1
		sprintf(buf, "ADDB A, r0");
d57 1
a57 1
		sprintf(buf, "ADD A, er1");
d62 1
a62 1
		sprintf(buf, "ADDB A, r1");
d72 1
a72 1
		sprintf(buf, "ADD A, er2");
d77 1
a77 1
		sprintf(buf, "ADDB A, r2");
d87 1
a87 1
		sprintf(buf, "ADD A, er3");
d92 1
a92 1
		sprintf(buf, "ADDB A, r3");
d102 1
a102 1
		sprintf(buf, "ADDB A, r4");
d112 1
a112 1
		sprintf(buf, "ADDB A, r5");
d122 1
a122 1
		sprintf(buf, "ADDB A, r6");
d132 1
a132 1
		sprintf(buf, "ADDB A, r7");
d142 1
a142 1
		sprintf(buf, "VCAL 0");
d153 1
a153 1
		sprintf(buf, "VCAL 1");
d164 1
a164 1
		sprintf(buf, "VCAL 2");
d175 1
a175 1
		sprintf(buf, "VCAL 3");
d186 1
a186 1
		sprintf(buf, "VCAL 4");
d197 1
a197 1
		sprintf(buf, "VCAL 5");
d208 1
a208 1
		sprintf(buf, "VCAL 6");
d219 1
a219 1
		sprintf(buf, "VCAL 7");
d230 1
a230 1
		sprintf(buf, "ADC A, er0");
d235 1
a235 1
		sprintf(buf, "ADCB A, r0");
d245 1
a245 1
		sprintf(buf, "ADC A, er1");
d250 1
a250 1
		sprintf(buf, "ADCB A, r1");
d260 1
a260 1
		sprintf(buf, "ADC A, er2");
d265 1
a265 1
		sprintf(buf, "ADCB A, r2");
d275 1
a275 1
		sprintf(buf, "ADC A, er3");
d280 1
a280 1
		sprintf(buf, "ADCB A, r3");
d290 1
a290 1
		sprintf(buf, "ADCB A, r4");
d300 1
a300 1
		sprintf(buf, "ADCB A, r5");
d310 1
a310 1
		sprintf(buf, "ADCB A, r6");
d320 1
a320 1
		sprintf(buf, "ADCB A, r7");
d330 1
a330 1
		sprintf(buf, "ADCB r0, A");
d335 1
a335 1
		sprintf(buf, "ADCB r0, off %03xh", op[2]);
d340 1
a340 1
		sprintf(buf, "ADCB r0, #%03xh", op[2]);
d345 1
a345 1
		sprintf(buf, "ADDB r0, A");
d350 1
a350 1
		sprintf(buf, "ADDB r0, off %03xh", op[2]);
d355 1
a355 1
		sprintf(buf, "ADDB r0, #%03xh", op[2]);
d360 1
a360 1
		sprintf(buf, "ANDB r0, A");
d365 1
a365 1
		sprintf(buf, "ANDB r0, off %03xh", op[2]);
d370 1
a370 1
		sprintf(buf, "ANDB r0, #%03xh", op[2]);
d375 1
a375 1
		sprintf(buf, "CLRB r0");
d380 1
a380 1
		sprintf(buf, "CMPB r0, A");
d385 1
a385 1
		sprintf(buf, "CMPB r0, off %03xh", op[2]);
d390 1
a390 1
		sprintf(buf, "CMPB r0, #%03xh", op[2]);
d395 1
a395 1
		sprintf(buf, "MB C, r0.0");
d400 1
a400 1
		sprintf(buf, "MB C, r0.1");
d405 1
a405 1
		sprintf(buf, "MB C, r0.2");
d410 1
a410 1
		sprintf(buf, "MB C, r0.3");
d415 1
a415 1
		sprintf(buf, "MB C, r0.4");
d420 1
a420 1
		sprintf(buf, "MB C, r0.5");
d425 1
a425 1
		sprintf(buf, "MB C, r0.6");
d430 1
a430 1
		sprintf(buf, "MB C, r0.7");
d435 1
a435 1
		sprintf(buf, "MB r0.0, C");
d440 1
a440 1
		sprintf(buf, "MB r0.1, C");
d445 1
a445 1
		sprintf(buf, "MB r0.2, C");
d450 1
a450 1
		sprintf(buf, "MB r0.3, C");
d455 1
a455 1
		sprintf(buf, "MB r0.4, C");
d460 1
a460 1
		sprintf(buf, "MB r0.5, C");
d465 1
a465 1
		sprintf(buf, "MB r0.6, C");
d470 1
a470 1
		sprintf(buf, "MB r0.7, C");
d475 1
a475 1
		sprintf(buf, "MBR C, r0");
d480 1
a480 1
		sprintf(buf, "MBR r0, C");
d485 1
a485 1
		sprintf(buf, "MOVB A, r0");
d491 1
a491 1
		sprintf(buf, "MOVB r0, A");
d496 1
a496 1
		sprintf(buf, "MOVB off %03xh, r0", op[2]);
d501 1
a501 1
		sprintf(buf, "MOVB PSWH, r0");
d506 1
a506 1
		sprintf(buf, "MOVB PSWL, r0");
d511 1
a511 1
		sprintf(buf, "MOVB r0, r0");
d516 1
a516 1
		sprintf(buf, "MOVB r1, r0");
d521 1
a521 1
		sprintf(buf, "MOVB r2, r0");
d526 1
a526 1
		sprintf(buf, "MOVB r3, r0");
d531 1
a531 1
		sprintf(buf, "MOVB r4, r0");
d536 1
a536 1
		sprintf(buf, "MOVB r5, r0");
d541 1
a541 1
		sprintf(buf, "MOVB r6, r0");
d546 1
a546 1
		sprintf(buf, "MOVB r7, r0");
d551 1
a551 1
		sprintf(buf, "ORB r0, A");
d556 1
a556 1
		sprintf(buf, "ORB r0, off %03xh", op[2]);
d561 1
a561 1
		sprintf(buf, "ORB r0, #%03xh", op[2]);
d566 1
a566 1
		sprintf(buf, "RB r0.0");
d571 1
a571 1
		sprintf(buf, "RB r0.1");
d576 1
a576 1
		sprintf(buf, "RB r0.2");
d581 1
a581 1
		sprintf(buf, "RB r0.3");
d586 1
a586 1
		sprintf(buf, "RB r0.4");
d591 1
a591 1
		sprintf(buf, "RB r0.5");
d596 1
a596 1
		sprintf(buf, "RB r0.6");
d601 1
a601 1
		sprintf(buf, "RB r0.7");
d606 1
a606 1
		sprintf(buf, "RBR r0");
d611 1
a611 1
		sprintf(buf, "ROLB r0");
d616 1
a616 1
		sprintf(buf, "RORB r0");
d621 1
a621 1
		sprintf(buf, "SB r0.0");
d626 1
a626 1
		sprintf(buf, "SB r0.1");
d631 1
a631 1
		sprintf(buf, "SB r0.2");
d636 1
a636 1
		sprintf(buf, "SB r0.3");
d641 1
a641 1
		sprintf(buf, "SB r0.4");
d646 1
a646 1
		sprintf(buf, "SB r0.5");
d651 1
a651 1
		sprintf(buf, "SB r0.6");
d656 1
a656 1
		sprintf(buf, "SB r0.7");
d661 1
a661 1
		sprintf(buf, "SBCB r0, A");
d666 1
a666 1
		sprintf(buf, "SBCB r0, off %03xh", op[2]);
d671 1
a671 1
		sprintf(buf, "SBCB r0, #%03xh", op[2]);
d676 1
a676 1
		sprintf(buf, "SBR r0");
d681 1
a681 1
		sprintf(buf, "SLLB r0");
d686 1
a686 1
		sprintf(buf, "SRAB r0");
d691 1
a691 1
		sprintf(buf, "SRLB r0");
d696 1
a696 1
		sprintf(buf, "SUBB r0, A");
d701 1
a701 1
		sprintf(buf, "SUBB r0, off %03xh", op[2]);
d706 1
a706 1
		sprintf(buf, "SUBB r0, #%03xh", op[2]);
d711 1
a711 1
		sprintf(buf, "TRB r0");
d716 1
a716 1
		sprintf(buf, "XCHGB A, r0");
d721 1
a721 1
		sprintf(buf, "XORB A, r0");
d726 1
a726 1
		sprintf(buf, "XORB r0, A");
d731 1
a731 1
		sprintf(buf, "XORB r0, off %03xh", op[2]);
d736 1
a736 1
		sprintf(buf, "XORB r0, #%03xh", op[2]);
d746 1
a746 1
		sprintf(buf, "ADCB r1, A");
d751 1
a751 1
		sprintf(buf, "ADCB r1, off %03xh", op[2]);
d756 1
a756 1
		sprintf(buf, "ADCB r1, #%03xh", op[2]);
d761 1
a761 1
		sprintf(buf, "ADDB r1, A");
d766 1
a766 1
		sprintf(buf, "ADDB r1, off %03xh", op[2]);
d771 1
a771 1
		sprintf(buf, "ADDB r1, #%03xh", op[2]);
d776 1
a776 1
		sprintf(buf, "ANDB r1, A");
d781 1
a781 1
		sprintf(buf, "ANDB r1, off %03xh", op[2]);
d786 1
a786 1
		sprintf(buf, "ANDB r1, #%03xh", op[2]);
d791 1
a791 1
		sprintf(buf, "CLRB r1");
d796 1
a796 1
		sprintf(buf, "CMPB r1, A");
d801 1
a801 1
		sprintf(buf, "CMPB r1, off %03xh", op[2]);
d806 1
a806 1
		sprintf(buf, "CMPB r1, #%03xh", op[2]);
d811 1
a811 1
		sprintf(buf, "MB C, r1.0");
d816 1
a816 1
		sprintf(buf, "MB C, r1.1");
d821 1
a821 1
		sprintf(buf, "MB C, r1.2");
d826 1
a826 1
		sprintf(buf, "MB C, r1.3");
d831 1
a831 1
		sprintf(buf, "MB C, r1.4");
d836 1
a836 1
		sprintf(buf, "MB C, r1.5");
d841 1
a841 1
		sprintf(buf, "MB C, r1.6");
d846 1
a846 1
		sprintf(buf, "MB C, r1.7");
d851 1
a851 1
		sprintf(buf, "MB r1.0, C");
d856 1
a856 1
		sprintf(buf, "MB r1.1, C");
d861 1
a861 1
		sprintf(buf, "MB r1.2, C");
d866 1
a866 1
		sprintf(buf, "MB r1.3, C");
d871 1
a871 1
		sprintf(buf, "MB r1.4, C");
d876 1
a876 1
		sprintf(buf, "MB r1.5, C");
d881 1
a881 1
		sprintf(buf, "MB r1.6, C");
d886 1
a886 1
		sprintf(buf, "MB r1.7, C");
d891 1
a891 1
		sprintf(buf, "MBR C, r1");
d896 1
a896 1
		sprintf(buf, "MBR r1, C");
d901 1
a901 1
		sprintf(buf, "MOVB A, r1");
d907 1
a907 1
		sprintf(buf, "MOVB r1, A");
d912 1
a912 1
		sprintf(buf, "MOVB off %03xh, r1", op[2]);
d917 1
a917 1
		sprintf(buf, "MOVB PSWH, r1");
d922 1
a922 1
		sprintf(buf, "MOVB PSWL, r1");
d927 1
a927 1
		sprintf(buf, "MOVB r0, r1");
d932 1
a932 1
		sprintf(buf, "MOVB r1, r1");
d937 1
a937 1
		sprintf(buf, "MOVB r2, r1");
d942 1
a942 1
		sprintf(buf, "MOVB r3, r1");
d947 1
a947 1
		sprintf(buf, "MOVB r4, r1");
d952 1
a952 1
		sprintf(buf, "MOVB r5, r1");
d957 1
a957 1
		sprintf(buf, "MOVB r6, r1");
d962 1
a962 1
		sprintf(buf, "MOVB r7, r1");
d967 1
a967 1
		sprintf(buf, "ORB r1, A");
d972 1
a972 1
		sprintf(buf, "ORB r1, off %03xh", op[2]);
d977 1
a977 1
		sprintf(buf, "ORB r1, #%03xh", op[2]);
d982 1
a982 1
		sprintf(buf, "RB r1.0");
d987 1
a987 1
		sprintf(buf, "RB r1.1");
d992 1
a992 1
		sprintf(buf, "RB r1.2");
d997 1
a997 1
		sprintf(buf, "RB r1.3");
d1002 1
a1002 1
		sprintf(buf, "RB r1.4");
d1007 1
a1007 1
		sprintf(buf, "RB r1.5");
d1012 1
a1012 1
		sprintf(buf, "RB r1.6");
d1017 1
a1017 1
		sprintf(buf, "RB r1.7");
d1022 1
a1022 1
		sprintf(buf, "RBR r1");
d1027 1
a1027 1
		sprintf(buf, "ROLB r1");
d1032 1
a1032 1
		sprintf(buf, "RORB r1");
d1037 1
a1037 1
		sprintf(buf, "SB r1.0");
d1042 1
a1042 1
		sprintf(buf, "SB r1.1");
d1047 1
a1047 1
		sprintf(buf, "SB r1.2");
d1052 1
a1052 1
		sprintf(buf, "SB r1.3");
d1057 1
a1057 1
		sprintf(buf, "SB r1.4");
d1062 1
a1062 1
		sprintf(buf, "SB r1.5");
d1067 1
a1067 1
		sprintf(buf, "SB r1.6");
d1072 1
a1072 1
		sprintf(buf, "SB r1.7");
d1077 1
a1077 1
		sprintf(buf, "SBCB r1, A");
d1082 1
a1082 1
		sprintf(buf, "SBCB r1, off %03xh", op[2]);
d1087 1
a1087 1
		sprintf(buf, "SBCB r1, #%03xh", op[2]);
d1092 1
a1092 1
		sprintf(buf, "SBR r1");
d1097 1
a1097 1
		sprintf(buf, "SLLB r1");
d1102 1
a1102 1
		sprintf(buf, "SRAB r1");
d1107 1
a1107 1
		sprintf(buf, "SRLB r1");
d1112 1
a1112 1
		sprintf(buf, "SUBB r1, A");
d1117 1
a1117 1
		sprintf(buf, "SUBB r1, off %03xh", op[2]);
d1122 1
a1122 1
		sprintf(buf, "SUBB r1, #%03xh", op[2]);
d1127 1
a1127 1
		sprintf(buf, "TRB r1");
d1132 1
a1132 1
		sprintf(buf, "XCHGB A, r1");
d1137 1
a1137 1
		sprintf(buf, "XORB A, r1");
d1142 1
a1142 1
		sprintf(buf, "XORB r1, A");
d1147 1
a1147 1
		sprintf(buf, "XORB r1, off %03xh", op[2]);
d1152 1
a1152 1
		sprintf(buf, "XORB r1, #%03xh", op[2]);
d1162 1
a1162 1
		sprintf(buf, "ADCB r2, A");
d1167 1
a1167 1
		sprintf(buf, "ADCB r2, off %03xh", op[2]);
d1172 1
a1172 1
		sprintf(buf, "ADCB r2, #%03xh", op[2]);
d1177 1
a1177 1
		sprintf(buf, "ADDB r2, A");
d1182 1
a1182 1
		sprintf(buf, "ADDB r2, off %03xh", op[2]);
d1187 1
a1187 1
		sprintf(buf, "ADDB r2, #%03xh", op[2]);
d1192 1
a1192 1
		sprintf(buf, "ANDB r2, A");
d1197 1
a1197 1
		sprintf(buf, "ANDB r2, off %03xh", op[2]);
d1202 1
a1202 1
		sprintf(buf, "ANDB r2, #%03xh", op[2]);
d1207 1
a1207 1
		sprintf(buf, "CLRB r2");
d1212 1
a1212 1
		sprintf(buf, "CMPB r2, A");
d1217 1
a1217 1
		sprintf(buf, "CMPB r2, off %03xh", op[2]);
d1222 1
a1222 1
		sprintf(buf, "CMPB r2, #%03xh", op[2]);
d1227 1
a1227 1
		sprintf(buf, "MB C, r2.0");
d1232 1
a1232 1
		sprintf(buf, "MB C, r2.1");
d1237 1
a1237 1
		sprintf(buf, "MB C, r2.2");
d1242 1
a1242 1
		sprintf(buf, "MB C, r2.3");
d1247 1
a1247 1
		sprintf(buf, "MB C, r2.4");
d1252 1
a1252 1
		sprintf(buf, "MB C, r2.5");
d1257 1
a1257 1
		sprintf(buf, "MB C, r2.6");
d1262 1
a1262 1
		sprintf(buf, "MB C, r2.7");
d1267 1
a1267 1
		sprintf(buf, "MB r2.0, C");
d1272 1
a1272 1
		sprintf(buf, "MB r2.1, C");
d1277 1
a1277 1
		sprintf(buf, "MB r2.2, C");
d1282 1
a1282 1
		sprintf(buf, "MB r2.3, C");
d1287 1
a1287 1
		sprintf(buf, "MB r2.4, C");
d1292 1
a1292 1
		sprintf(buf, "MB r2.5, C");
d1297 1
a1297 1
		sprintf(buf, "MB r2.6, C");
d1302 1
a1302 1
		sprintf(buf, "MB r2.7, C");
d1307 1
a1307 1
		sprintf(buf, "MBR C, r2");
d1312 1
a1312 1
		sprintf(buf, "MBR r2, C");
d1317 1
a1317 1
		sprintf(buf, "MOVB A, r2");
d1323 1
a1323 1
		sprintf(buf, "MOVB r2, A");
d1328 1
a1328 1
		sprintf(buf, "MOVB off %03xh, r2", op[2]);
d1333 1
a1333 1
		sprintf(buf, "MOVB PSWH, r2");
d1338 1
a1338 1
		sprintf(buf, "MOVB PSWL, r2");
d1343 1
a1343 1
		sprintf(buf, "MOVB r0, r2");
d1348 1
a1348 1
		sprintf(buf, "MOVB r1, r2");
d1353 1
a1353 1
		sprintf(buf, "MOVB r2, r2");
d1358 1
a1358 1
		sprintf(buf, "MOVB r3, r2");
d1363 1
a1363 1
		sprintf(buf, "MOVB r4, r2");
d1368 1
a1368 1
		sprintf(buf, "MOVB r5, r2");
d1373 1
a1373 1
		sprintf(buf, "MOVB r6, r2");
d1378 1
a1378 1
		sprintf(buf, "MOVB r7, r2");
d1383 1
a1383 1
		sprintf(buf, "ORB r2, A");
d1388 1
a1388 1
		sprintf(buf, "ORB r2, off %03xh", op[2]);
d1393 1
a1393 1
		sprintf(buf, "ORB r2, #%03xh", op[2]);
d1398 1
a1398 1
		sprintf(buf, "RB r2.0");
d1403 1
a1403 1
		sprintf(buf, "RB r2.1");
d1408 1
a1408 1
		sprintf(buf, "RB r2.2");
d1413 1
a1413 1
		sprintf(buf, "RB r2.3");
d1418 1
a1418 1
		sprintf(buf, "RB r2.4");
d1423 1
a1423 1
		sprintf(buf, "RB r2.5");
d1428 1
a1428 1
		sprintf(buf, "RB r2.6");
d1433 1
a1433 1
		sprintf(buf, "RB r2.7");
d1438 1
a1438 1
		sprintf(buf, "RBR r2");
d1443 1
a1443 1
		sprintf(buf, "ROLB r2");
d1448 1
a1448 1
		sprintf(buf, "RORB r2");
d1453 1
a1453 1
		sprintf(buf, "SB r2.0");
d1458 1
a1458 1
		sprintf(buf, "SB r2.1");
d1463 1
a1463 1
		sprintf(buf, "SB r2.2");
d1468 1
a1468 1
		sprintf(buf, "SB r2.3");
d1473 1
a1473 1
		sprintf(buf, "SB r2.4");
d1478 1
a1478 1
		sprintf(buf, "SB r2.5");
d1483 1
a1483 1
		sprintf(buf, "SB r2.6");
d1488 1
a1488 1
		sprintf(buf, "SB r2.7");
d1493 1
a1493 1
		sprintf(buf, "SBCB r2, A");
d1498 1
a1498 1
		sprintf(buf, "SBCB r2, off %03xh", op[2]);
d1503 1
a1503 1
		sprintf(buf, "SBCB r2, #%03xh", op[2]);
d1508 1
a1508 1
		sprintf(buf, "SBR r2");
d1513 1
a1513 1
		sprintf(buf, "SLLB r2");
d1518 1
a1518 1
		sprintf(buf, "SRAB r2");
d1523 1
a1523 1
		sprintf(buf, "SRLB r2");
d1528 1
a1528 1
		sprintf(buf, "SUBB r2, A");
d1533 1
a1533 1
		sprintf(buf, "SUBB r2, off %03xh", op[2]);
d1538 1
a1538 1
		sprintf(buf, "SUBB r2, #%03xh", op[2]);
d1543 1
a1543 1
		sprintf(buf, "TRB r2");
d1548 1
a1548 1
		sprintf(buf, "XCHGB A, r2");
d1553 1
a1553 1
		sprintf(buf, "XORB A, r2");
d1558 1
a1558 1
		sprintf(buf, "XORB r2, A");
d1563 1
a1563 1
		sprintf(buf, "XORB r2, off %03xh", op[2]);
d1568 1
a1568 1
		sprintf(buf, "XORB r2, #%03xh", op[2]);
d1578 1
a1578 1
		sprintf(buf, "ADCB r3, A");
d1583 1
a1583 1
		sprintf(buf, "ADCB r3, off %03xh", op[2]);
d1588 1
a1588 1
		sprintf(buf, "ADCB r3, #%03xh", op[2]);
d1593 1
a1593 1
		sprintf(buf, "ADDB r3, A");
d1598 1
a1598 1
		sprintf(buf, "ADDB r3, off %03xh", op[2]);
d1603 1
a1603 1
		sprintf(buf, "ADDB r3, #%03xh", op[2]);
d1608 1
a1608 1
		sprintf(buf, "ANDB r3, A");
d1613 1
a1613 1
		sprintf(buf, "ANDB r3, off %03xh", op[2]);
d1618 1
a1618 1
		sprintf(buf, "ANDB r3, #%03xh", op[2]);
d1623 1
a1623 1
		sprintf(buf, "CLRB r3");
d1628 1
a1628 1
		sprintf(buf, "CMPB r3, A");
d1633 1
a1633 1
		sprintf(buf, "CMPB r3, off %03xh", op[2]);
d1638 1
a1638 1
		sprintf(buf, "CMPB r3, #%03xh", op[2]);
d1643 1
a1643 1
		sprintf(buf, "MB C, r3.0");
d1648 1
a1648 1
		sprintf(buf, "MB C, r3.1");
d1653 1
a1653 1
		sprintf(buf, "MB C, r3.2");
d1658 1
a1658 1
		sprintf(buf, "MB C, r3.3");
d1663 1
a1663 1
		sprintf(buf, "MB C, r3.4");
d1668 1
a1668 1
		sprintf(buf, "MB C, r3.5");
d1673 1
a1673 1
		sprintf(buf, "MB C, r3.6");
d1678 1
a1678 1
		sprintf(buf, "MB C, r3.7");
d1683 1
a1683 1
		sprintf(buf, "MB r3.0, C");
d1688 1
a1688 1
		sprintf(buf, "MB r3.1, C");
d1693 1
a1693 1
		sprintf(buf, "MB r3.2, C");
d1698 1
a1698 1
		sprintf(buf, "MB r3.3, C");
d1703 1
a1703 1
		sprintf(buf, "MB r3.4, C");
d1708 1
a1708 1
		sprintf(buf, "MB r3.5, C");
d1713 1
a1713 1
		sprintf(buf, "MB r3.6, C");
d1718 1
a1718 1
		sprintf(buf, "MB r3.7, C");
d1723 1
a1723 1
		sprintf(buf, "MBR C, r3");
d1728 1
a1728 1
		sprintf(buf, "MBR r3, C");
d1733 1
a1733 1
		sprintf(buf, "MOVB A, r3");
d1739 1
a1739 1
		sprintf(buf, "MOVB r3, A");
d1744 1
a1744 1
		sprintf(buf, "MOVB off %03xh, r3", op[2]);
d1749 1
a1749 1
		sprintf(buf, "MOVB PSWH, r3");
d1754 1
a1754 1
		sprintf(buf, "MOVB PSWL, r3");
d1759 1
a1759 1
		sprintf(buf, "MOVB r0, r3");
d1764 1
a1764 1
		sprintf(buf, "MOVB r1, r3");
d1769 1
a1769 1
		sprintf(buf, "MOVB r2, r3");
d1774 1
a1774 1
		sprintf(buf, "MOVB r3, r3");
d1779 1
a1779 1
		sprintf(buf, "MOVB r4, r3");
d1784 1
a1784 1
		sprintf(buf, "MOVB r5, r3");
d1789 1
a1789 1
		sprintf(buf, "MOVB r6, r3");
d1794 1
a1794 1
		sprintf(buf, "MOVB r7, r3");
d1799 1
a1799 1
		sprintf(buf, "ORB r3, A");
d1804 1
a1804 1
		sprintf(buf, "ORB r3, off %03xh", op[2]);
d1809 1
a1809 1
		sprintf(buf, "ORB r3, #%03xh", op[2]);
d1814 1
a1814 1
		sprintf(buf, "RB r3.0");
d1819 1
a1819 1
		sprintf(buf, "RB r3.1");
d1824 1
a1824 1
		sprintf(buf, "RB r3.2");
d1829 1
a1829 1
		sprintf(buf, "RB r3.3");
d1834 1
a1834 1
		sprintf(buf, "RB r3.4");
d1839 1
a1839 1
		sprintf(buf, "RB r3.5");
d1844 1
a1844 1
		sprintf(buf, "RB r3.6");
d1849 1
a1849 1
		sprintf(buf, "RB r3.7");
d1854 1
a1854 1
		sprintf(buf, "RBR r3");
d1859 1
a1859 1
		sprintf(buf, "ROLB r3");
d1864 1
a1864 1
		sprintf(buf, "RORB r3");
d1869 1
a1869 1
		sprintf(buf, "SB r3.0");
d1874 1
a1874 1
		sprintf(buf, "SB r3.1");
d1879 1
a1879 1
		sprintf(buf, "SB r3.2");
d1884 1
a1884 1
		sprintf(buf, "SB r3.3");
d1889 1
a1889 1
		sprintf(buf, "SB r3.4");
d1894 1
a1894 1
		sprintf(buf, "SB r3.5");
d1899 1
a1899 1
		sprintf(buf, "SB r3.6");
d1904 1
a1904 1
		sprintf(buf, "SB r3.7");
d1909 1
a1909 1
		sprintf(buf, "SBCB r3, A");
d1914 1
a1914 1
		sprintf(buf, "SBCB r3, off %03xh", op[2]);
d1919 1
a1919 1
		sprintf(buf, "SBCB r3, #%03xh", op[2]);
d1924 1
a1924 1
		sprintf(buf, "SBR r3");
d1929 1
a1929 1
		sprintf(buf, "SLLB r3");
d1934 1
a1934 1
		sprintf(buf, "SRAB r3");
d1939 1
a1939 1
		sprintf(buf, "SRLB r3");
d1944 1
a1944 1
		sprintf(buf, "SUBB r3, A");
d1949 1
a1949 1
		sprintf(buf, "SUBB r3, off %03xh", op[2]);
d1954 1
a1954 1
		sprintf(buf, "SUBB r3, #%03xh", op[2]);
d1959 1
a1959 1
		sprintf(buf, "TRB r3");
d1964 1
a1964 1
		sprintf(buf, "XCHGB A, r3");
d1969 1
a1969 1
		sprintf(buf, "XORB A, r3");
d1974 1
a1974 1
		sprintf(buf, "XORB r3, A");
d1979 1
a1979 1
		sprintf(buf, "XORB r3, off %03xh", op[2]);
d1984 1
a1984 1
		sprintf(buf, "XORB r3, #%03xh", op[2]);
d1994 1
a1994 1
		sprintf(buf, "ADCB r4, A");
d1999 1
a1999 1
		sprintf(buf, "ADCB r4, off %03xh", op[2]);
d2004 1
a2004 1
		sprintf(buf, "ADCB r4, #%03xh", op[2]);
d2009 1
a2009 1
		sprintf(buf, "ADDB r4, A");
d2014 1
a2014 1
		sprintf(buf, "ADDB r4, off %03xh", op[2]);
d2019 1
a2019 1
		sprintf(buf, "ADDB r4, #%03xh", op[2]);
d2024 1
a2024 1
		sprintf(buf, "ANDB r4, A");
d2029 1
a2029 1
		sprintf(buf, "ANDB r4, off %03xh", op[2]);
d2034 1
a2034 1
		sprintf(buf, "ANDB r4, #%03xh", op[2]);
d2039 1
a2039 1
		sprintf(buf, "CLRB r4");
d2044 1
a2044 1
		sprintf(buf, "CMPB r4, A");
d2049 1
a2049 1
		sprintf(buf, "CMPB r4, off %03xh", op[2]);
d2054 1
a2054 1
		sprintf(buf, "CMPB r4, #%03xh", op[2]);
d2059 1
a2059 1
		sprintf(buf, "MB C, r4.0");
d2064 1
a2064 1
		sprintf(buf, "MB C, r4.1");
d2069 1
a2069 1
		sprintf(buf, "MB C, r4.2");
d2074 1
a2074 1
		sprintf(buf, "MB C, r4.3");
d2079 1
a2079 1
		sprintf(buf, "MB C, r4.4");
d2084 1
a2084 1
		sprintf(buf, "MB C, r4.5");
d2089 1
a2089 1
		sprintf(buf, "MB C, r4.6");
d2094 1
a2094 1
		sprintf(buf, "MB C, r4.7");
d2099 1
a2099 1
		sprintf(buf, "MB r4.0, C");
d2104 1
a2104 1
		sprintf(buf, "MB r4.1, C");
d2109 1
a2109 1
		sprintf(buf, "MB r4.2, C");
d2114 1
a2114 1
		sprintf(buf, "MB r4.3, C");
d2119 1
a2119 1
		sprintf(buf, "MB r4.4, C");
d2124 1
a2124 1
		sprintf(buf, "MB r4.5, C");
d2129 1
a2129 1
		sprintf(buf, "MB r4.6, C");
d2134 1
a2134 1
		sprintf(buf, "MB r4.7, C");
d2139 1
a2139 1
		sprintf(buf, "MBR C, r4");
d2144 1
a2144 1
		sprintf(buf, "MBR r4, C");
d2149 1
a2149 1
		sprintf(buf, "MOVB A, r4");
d2155 1
a2155 1
		sprintf(buf, "MOVB r4, A");
d2160 1
a2160 1
		sprintf(buf, "MOVB off %03xh, r4", op[2]);
d2165 1
a2165 1
		sprintf(buf, "MOVB PSWH, r4");
d2170 1
a2170 1
		sprintf(buf, "MOVB PSWL, r4");
d2175 1
a2175 1
		sprintf(buf, "MOVB r0, r4");
d2180 1
a2180 1
		sprintf(buf, "MOVB r1, r4");
d2185 1
a2185 1
		sprintf(buf, "MOVB r2, r4");
d2190 1
a2190 1
		sprintf(buf, "MOVB r3, r4");
d2195 1
a2195 1
		sprintf(buf, "MOVB r4, r4");
d2200 1
a2200 1
		sprintf(buf, "MOVB r5, r4");
d2205 1
a2205 1
		sprintf(buf, "MOVB r6, r4");
d2210 1
a2210 1
		sprintf(buf, "MOVB r7, r4");
d2215 1
a2215 1
		sprintf(buf, "ORB r4, A");
d2220 1
a2220 1
		sprintf(buf, "ORB r4, off %03xh", op[2]);
d2225 1
a2225 1
		sprintf(buf, "ORB r4, #%03xh", op[2]);
d2230 1
a2230 1
		sprintf(buf, "RB r4.0");
d2235 1
a2235 1
		sprintf(buf, "RB r4.1");
d2240 1
a2240 1
		sprintf(buf, "RB r4.2");
d2245 1
a2245 1
		sprintf(buf, "RB r4.3");
d2250 1
a2250 1
		sprintf(buf, "RB r4.4");
d2255 1
a2255 1
		sprintf(buf, "RB r4.5");
d2260 1
a2260 1
		sprintf(buf, "RB r4.6");
d2265 1
a2265 1
		sprintf(buf, "RB r4.7");
d2270 1
a2270 1
		sprintf(buf, "RBR r4");
d2275 1
a2275 1
		sprintf(buf, "ROLB r4");
d2280 1
a2280 1
		sprintf(buf, "RORB r4");
d2285 1
a2285 1
		sprintf(buf, "SB r4.0");
d2290 1
a2290 1
		sprintf(buf, "SB r4.1");
d2295 1
a2295 1
		sprintf(buf, "SB r4.2");
d2300 1
a2300 1
		sprintf(buf, "SB r4.3");
d2305 1
a2305 1
		sprintf(buf, "SB r4.4");
d2310 1
a2310 1
		sprintf(buf, "SB r4.5");
d2315 1
a2315 1
		sprintf(buf, "SB r4.6");
d2320 1
a2320 1
		sprintf(buf, "SB r4.7");
d2325 1
a2325 1
		sprintf(buf, "SBCB r4, A");
d2330 1
a2330 1
		sprintf(buf, "SBCB r4, off %03xh", op[2]);
d2335 1
a2335 1
		sprintf(buf, "SBCB r4, #%03xh", op[2]);
d2340 1
a2340 1
		sprintf(buf, "SBR r4");
d2345 1
a2345 1
		sprintf(buf, "SLLB r4");
d2350 1
a2350 1
		sprintf(buf, "SRAB r4");
d2355 1
a2355 1
		sprintf(buf, "SRLB r4");
d2360 1
a2360 1
		sprintf(buf, "SUBB r4, A");
d2365 1
a2365 1
		sprintf(buf, "SUBB r4, off %03xh", op[2]);
d2370 1
a2370 1
		sprintf(buf, "SUBB r4, #%03xh", op[2]);
d2375 1
a2375 1
		sprintf(buf, "TRB r4");
d2380 1
a2380 1
		sprintf(buf, "XCHGB A, r4");
d2385 1
a2385 1
		sprintf(buf, "XORB A, r4");
d2390 1
a2390 1
		sprintf(buf, "XORB r4, A");
d2395 1
a2395 1
		sprintf(buf, "XORB r4, off %03xh", op[2]);
d2400 1
a2400 1
		sprintf(buf, "XORB r4, #%03xh", op[2]);
d2410 1
a2410 1
		sprintf(buf, "ADCB r5, A");
d2415 1
a2415 1
		sprintf(buf, "ADCB r5, off %03xh", op[2]);
d2420 1
a2420 1
		sprintf(buf, "ADCB r5, #%03xh", op[2]);
d2425 1
a2425 1
		sprintf(buf, "ADDB r5, A");
d2430 1
a2430 1
		sprintf(buf, "ADDB r5, off %03xh", op[2]);
d2435 1
a2435 1
		sprintf(buf, "ADDB r5, #%03xh", op[2]);
d2440 1
a2440 1
		sprintf(buf, "ANDB r5, A");
d2445 1
a2445 1
		sprintf(buf, "ANDB r5, off %03xh", op[2]);
d2450 1
a2450 1
		sprintf(buf, "ANDB r5, #%03xh", op[2]);
d2455 1
a2455 1
		sprintf(buf, "CLRB r5");
d2460 1
a2460 1
		sprintf(buf, "CMPB r5, A");
d2465 1
a2465 1
		sprintf(buf, "CMPB r5, off %03xh", op[2]);
d2470 1
a2470 1
		sprintf(buf, "CMPB r5, #%03xh", op[2]);
d2475 1
a2475 1
		sprintf(buf, "MB C, r5.0");
d2480 1
a2480 1
		sprintf(buf, "MB C, r5.1");
d2485 1
a2485 1
		sprintf(buf, "MB C, r5.2");
d2490 1
a2490 1
		sprintf(buf, "MB C, r5.3");
d2495 1
a2495 1
		sprintf(buf, "MB C, r5.4");
d2500 1
a2500 1
		sprintf(buf, "MB C, r5.5");
d2505 1
a2505 1
		sprintf(buf, "MB C, r5.6");
d2510 1
a2510 1
		sprintf(buf, "MB C, r5.7");
d2515 1
a2515 1
		sprintf(buf, "MB r5.0, C");
d2520 1
a2520 1
		sprintf(buf, "MB r5.1, C");
d2525 1
a2525 1
		sprintf(buf, "MB r5.2, C");
d2530 1
a2530 1
		sprintf(buf, "MB r5.3, C");
d2535 1
a2535 1
		sprintf(buf, "MB r5.4, C");
d2540 1
a2540 1
		sprintf(buf, "MB r5.5, C");
d2545 1
a2545 1
		sprintf(buf, "MB r5.6, C");
d2550 1
a2550 1
		sprintf(buf, "MB r5.7, C");
d2555 1
a2555 1
		sprintf(buf, "MBR C, r5");
d2560 1
a2560 1
		sprintf(buf, "MBR r5, C");
d2565 1
a2565 1
		sprintf(buf, "MOVB A, r5");
d2571 1
a2571 1
		sprintf(buf, "MOVB r5, A");
d2576 1
a2576 1
		sprintf(buf, "MOVB off %03xh, r5", op[2]);
d2581 1
a2581 1
		sprintf(buf, "MOVB PSWH, r5");
d2586 1
a2586 1
		sprintf(buf, "MOVB PSWL, r5");
d2591 1
a2591 1
		sprintf(buf, "MOVB r0, r5");
d2596 1
a2596 1
		sprintf(buf, "MOVB r1, r5");
d2601 1
a2601 1
		sprintf(buf, "MOVB r2, r5");
d2606 1
a2606 1
		sprintf(buf, "MOVB r3, r5");
d2611 1
a2611 1
		sprintf(buf, "MOVB r4, r5");
d2616 1
a2616 1
		sprintf(buf, "MOVB r5, r5");
d2621 1
a2621 1
		sprintf(buf, "MOVB r6, r5");
d2626 1
a2626 1
		sprintf(buf, "MOVB r7, r5");
d2631 1
a2631 1
		sprintf(buf, "ORB r5, A");
d2636 1
a2636 1
		sprintf(buf, "ORB r5, off %03xh", op[2]);
d2641 1
a2641 1
		sprintf(buf, "ORB r5, #%03xh", op[2]);
d2646 1
a2646 1
		sprintf(buf, "RB r5.0");
d2651 1
a2651 1
		sprintf(buf, "RB r5.1");
d2656 1
a2656 1
		sprintf(buf, "RB r5.2");
d2661 1
a2661 1
		sprintf(buf, "RB r5.3");
d2666 1
a2666 1
		sprintf(buf, "RB r5.4");
d2671 1
a2671 1
		sprintf(buf, "RB r5.5");
d2676 1
a2676 1
		sprintf(buf, "RB r5.6");
d2681 1
a2681 1
		sprintf(buf, "RB r5.7");
d2686 1
a2686 1
		sprintf(buf, "RBR r5");
d2691 1
a2691 1
		sprintf(buf, "ROLB r5");
d2696 1
a2696 1
		sprintf(buf, "RORB r5");
d2701 1
a2701 1
		sprintf(buf, "SB r5.0");
d2706 1
a2706 1
		sprintf(buf, "SB r5.1");
d2711 1
a2711 1
		sprintf(buf, "SB r5.2");
d2716 1
a2716 1
		sprintf(buf, "SB r5.3");
d2721 1
a2721 1
		sprintf(buf, "SB r5.4");
d2726 1
a2726 1
		sprintf(buf, "SB r5.5");
d2731 1
a2731 1
		sprintf(buf, "SB r5.6");
d2736 1
a2736 1
		sprintf(buf, "SB r5.7");
d2741 1
a2741 1
		sprintf(buf, "SBCB r5, A");
d2746 1
a2746 1
		sprintf(buf, "SBCB r5, off %03xh", op[2]);
d2751 1
a2751 1
		sprintf(buf, "SBCB r5, #%03xh", op[2]);
d2756 1
a2756 1
		sprintf(buf, "SBR r5");
d2761 1
a2761 1
		sprintf(buf, "SLLB r5");
d2766 1
a2766 1
		sprintf(buf, "SRAB r5");
d2771 1
a2771 1
		sprintf(buf, "SRLB r5");
d2776 1
a2776 1
		sprintf(buf, "SUBB r5, A");
d2781 1
a2781 1
		sprintf(buf, "SUBB r5, off %03xh", op[2]);
d2786 1
a2786 1
		sprintf(buf, "SUBB r5, #%03xh", op[2]);
d2791 1
a2791 1
		sprintf(buf, "TRB r5");
d2796 1
a2796 1
		sprintf(buf, "XCHGB A, r5");
d2801 1
a2801 1
		sprintf(buf, "XORB A, r5");
d2806 1
a2806 1
		sprintf(buf, "XORB r5, A");
d2811 1
a2811 1
		sprintf(buf, "XORB r5, off %03xh", op[2]);
d2816 1
a2816 1
		sprintf(buf, "XORB r5, #%03xh", op[2]);
d2826 1
a2826 1
		sprintf(buf, "ADCB r6, A");
d2831 1
a2831 1
		sprintf(buf, "ADCB r6, off %03xh", op[2]);
d2836 1
a2836 1
		sprintf(buf, "ADCB r6, #%03xh", op[2]);
d2841 1
a2841 1
		sprintf(buf, "ADDB r6, A");
d2846 1
a2846 1
		sprintf(buf, "ADDB r6, off %03xh", op[2]);
d2851 1
a2851 1
		sprintf(buf, "ADDB r6, #%03xh", op[2]);
d2856 1
a2856 1
		sprintf(buf, "ANDB r6, A");
d2861 1
a2861 1
		sprintf(buf, "ANDB r6, off %03xh", op[2]);
d2866 1
a2866 1
		sprintf(buf, "ANDB r6, #%03xh", op[2]);
d2871 1
a2871 1
		sprintf(buf, "CLRB r6");
d2876 1
a2876 1
		sprintf(buf, "CMPB r6, A");
d2881 1
a2881 1
		sprintf(buf, "CMPB r6, off %03xh", op[2]);
d2886 1
a2886 1
		sprintf(buf, "CMPB r6, #%03xh", op[2]);
d2891 1
a2891 1
		sprintf(buf, "MB C, r6.0");
d2896 1
a2896 1
		sprintf(buf, "MB C, r6.1");
d2901 1
a2901 1
		sprintf(buf, "MB C, r6.2");
d2906 1
a2906 1
		sprintf(buf, "MB C, r6.3");
d2911 1
a2911 1
		sprintf(buf, "MB C, r6.4");
d2916 1
a2916 1
		sprintf(buf, "MB C, r6.5");
d2921 1
a2921 1
		sprintf(buf, "MB C, r6.6");
d2926 1
a2926 1
		sprintf(buf, "MB C, r6.7");
d2931 1
a2931 1
		sprintf(buf, "MB r6.0, C");
d2936 1
a2936 1
		sprintf(buf, "MB r6.1, C");
d2941 1
a2941 1
		sprintf(buf, "MB r6.2, C");
d2946 1
a2946 1
		sprintf(buf, "MB r6.3, C");
d2951 1
a2951 1
		sprintf(buf, "MB r6.4, C");
d2956 1
a2956 1
		sprintf(buf, "MB r6.5, C");
d2961 1
a2961 1
		sprintf(buf, "MB r6.6, C");
d2966 1
a2966 1
		sprintf(buf, "MB r6.7, C");
d2971 1
a2971 1
		sprintf(buf, "MBR C, r6");
d2976 1
a2976 1
		sprintf(buf, "MBR r6, C");
d2981 1
a2981 1
		sprintf(buf, "MOVB A, r6");
d2987 1
a2987 1
		sprintf(buf, "MOVB r6, A");
d2992 1
a2992 1
		sprintf(buf, "MOVB off %03xh, r6", op[2]);
d2997 1
a2997 1
		sprintf(buf, "MOVB PSWH, r6");
d3002 1
a3002 1
		sprintf(buf, "MOVB PSWL, r6");
d3007 1
a3007 1
		sprintf(buf, "MOVB r0, r6");
d3012 1
a3012 1
		sprintf(buf, "MOVB r1, r6");
d3017 1
a3017 1
		sprintf(buf, "MOVB r2, r6");
d3022 1
a3022 1
		sprintf(buf, "MOVB r3, r6");
d3027 1
a3027 1
		sprintf(buf, "MOVB r4, r6");
d3032 1
a3032 1
		sprintf(buf, "MOVB r5, r6");
d3037 1
a3037 1
		sprintf(buf, "MOVB r6, r6");
d3042 1
a3042 1
		sprintf(buf, "MOVB r7, r6");
d3047 1
a3047 1
		sprintf(buf, "ORB r6, A");
d3052 1
a3052 1
		sprintf(buf, "ORB r6, off %03xh", op[2]);
d3057 1
a3057 1
		sprintf(buf, "ORB r6, #%03xh", op[2]);
d3062 1
a3062 1
		sprintf(buf, "RB r6.0");
d3067 1
a3067 1
		sprintf(buf, "RB r6.1");
d3072 1
a3072 1
		sprintf(buf, "RB r6.2");
d3077 1
a3077 1
		sprintf(buf, "RB r6.3");
d3082 1
a3082 1
		sprintf(buf, "RB r6.4");
d3087 1
a3087 1
		sprintf(buf, "RB r6.5");
d3092 1
a3092 1
		sprintf(buf, "RB r6.6");
d3097 1
a3097 1
		sprintf(buf, "RB r6.7");
d3102 1
a3102 1
		sprintf(buf, "RBR r6");
d3107 1
a3107 1
		sprintf(buf, "ROLB r6");
d3112 1
a3112 1
		sprintf(buf, "RORB r6");
d3117 1
a3117 1
		sprintf(buf, "SB r6.0");
d3122 1
a3122 1
		sprintf(buf, "SB r6.1");
d3127 1
a3127 1
		sprintf(buf, "SB r6.2");
d3132 1
a3132 1
		sprintf(buf, "SB r6.3");
d3137 1
a3137 1
		sprintf(buf, "SB r6.4");
d3142 1
a3142 1
		sprintf(buf, "SB r6.5");
d3147 1
a3147 1
		sprintf(buf, "SB r6.6");
d3152 1
a3152 1
		sprintf(buf, "SB r6.7");
d3157 1
a3157 1
		sprintf(buf, "SBCB r6, A");
d3162 1
a3162 1
		sprintf(buf, "SBCB r6, off %03xh", op[2]);
d3167 1
a3167 1
		sprintf(buf, "SBCB r6, #%03xh", op[2]);
d3172 1
a3172 1
		sprintf(buf, "SBR r6");
d3177 1
a3177 1
		sprintf(buf, "SLLB r6");
d3182 1
a3182 1
		sprintf(buf, "SRAB r6");
d3187 1
a3187 1
		sprintf(buf, "SRLB r6");
d3192 1
a3192 1
		sprintf(buf, "SUBB r6, A");
d3197 1
a3197 1
		sprintf(buf, "SUBB r6, off %03xh", op[2]);
d3202 1
a3202 1
		sprintf(buf, "SUBB r6, #%03xh", op[2]);
d3207 1
a3207 1
		sprintf(buf, "TRB r6");
d3212 1
a3212 1
		sprintf(buf, "XCHGB A, r6");
d3217 1
a3217 1
		sprintf(buf, "XORB A, r6");
d3222 1
a3222 1
		sprintf(buf, "XORB r6, A");
d3227 1
a3227 1
		sprintf(buf, "XORB r6, off %03xh", op[2]);
d3232 1
a3232 1
		sprintf(buf, "XORB r6, #%03xh", op[2]);
d3242 1
a3242 1
		sprintf(buf, "ADCB r7, A");
d3247 1
a3247 1
		sprintf(buf, "ADCB r7, off %03xh", op[2]);
d3252 1
a3252 1
		sprintf(buf, "ADCB r7, #%03xh", op[2]);
d3257 1
a3257 1
		sprintf(buf, "ADDB r7, A");
d3262 1
a3262 1
		sprintf(buf, "ADDB r7, off %03xh", op[2]);
d3267 1
a3267 1
		sprintf(buf, "ADDB r7, #%03xh", op[2]);
d3272 1
a3272 1
		sprintf(buf, "ANDB r7, A");
d3277 1
a3277 1
		sprintf(buf, "ANDB r7, off %03xh", op[2]);
d3282 1
a3282 1
		sprintf(buf, "ANDB r7, #%03xh", op[2]);
d3287 1
a3287 1
		sprintf(buf, "CLRB r7");
d3292 1
a3292 1
		sprintf(buf, "CMPB r7, A");
d3297 1
a3297 1
		sprintf(buf, "CMPB r7, off %03xh", op[2]);
d3302 1
a3302 1
		sprintf(buf, "CMPB r7, #%03xh", op[2]);
d3307 1
a3307 1
		sprintf(buf, "MB C, r7.0");
d3312 1
a3312 1
		sprintf(buf, "MB C, r7.1");
d3317 1
a3317 1
		sprintf(buf, "MB C, r7.2");
d3322 1
a3322 1
		sprintf(buf, "MB C, r7.3");
d3327 1
a3327 1
		sprintf(buf, "MB C, r7.4");
d3332 1
a3332 1
		sprintf(buf, "MB C, r7.5");
d3337 1
a3337 1
		sprintf(buf, "MB C, r7.6");
d3342 1
a3342 1
		sprintf(buf, "MB C, r7.7");
d3347 1
a3347 1
		sprintf(buf, "MB r7.0, C");
d3352 1
a3352 1
		sprintf(buf, "MB r7.1, C");
d3357 1
a3357 1
		sprintf(buf, "MB r7.2, C");
d3362 1
a3362 1
		sprintf(buf, "MB r7.3, C");
d3367 1
a3367 1
		sprintf(buf, "MB r7.4, C");
d3372 1
a3372 1
		sprintf(buf, "MB r7.5, C");
d3377 1
a3377 1
		sprintf(buf, "MB r7.6, C");
d3382 1
a3382 1
		sprintf(buf, "MB r7.7, C");
d3387 1
a3387 1
		sprintf(buf, "MBR C, r7");
d3392 1
a3392 1
		sprintf(buf, "MBR r7, C");
d3397 1
a3397 1
		sprintf(buf, "MOVB A, r7");
d3403 1
a3403 1
		sprintf(buf, "MOVB r7, A");
d3408 1
a3408 1
		sprintf(buf, "MOVB off %03xh, r7", op[2]);
d3413 1
a3413 1
		sprintf(buf, "MOVB PSWH, r7");
d3418 1
a3418 1
		sprintf(buf, "MOVB PSWL, r7");
d3423 1
a3423 1
		sprintf(buf, "MOVB r0, r7");
d3428 1
a3428 1
		sprintf(buf, "MOVB r1, r7");
d3433 1
a3433 1
		sprintf(buf, "MOVB r2, r7");
d3438 1
a3438 1
		sprintf(buf, "MOVB r3, r7");
d3443 1
a3443 1
		sprintf(buf, "MOVB r4, r7");
d3448 1
a3448 1
		sprintf(buf, "MOVB r5, r7");
d3453 1
a3453 1
		sprintf(buf, "MOVB r6, r7");
d3458 1
a3458 1
		sprintf(buf, "MOVB r7, r7");
d3463 1
a3463 1
		sprintf(buf, "ORB r7, A");
d3468 1
a3468 1
		sprintf(buf, "ORB r7, off %03xh", op[2]);
d3473 1
a3473 1
		sprintf(buf, "ORB r7, #%03xh", op[2]);
d3478 1
a3478 1
		sprintf(buf, "RB r7.0");
d3483 1
a3483 1
		sprintf(buf, "RB r7.1");
d3488 1
a3488 1
		sprintf(buf, "RB r7.2");
d3493 1
a3493 1
		sprintf(buf, "RB r7.3");
d3498 1
a3498 1
		sprintf(buf, "RB r7.4");
d3503 1
a3503 1
		sprintf(buf, "RB r7.5");
d3508 1
a3508 1
		sprintf(buf, "RB r7.6");
d3513 1
a3513 1
		sprintf(buf, "RB r7.7");
d3518 1
a3518 1
		sprintf(buf, "RBR r7");
d3523 1
a3523 1
		sprintf(buf, "ROLB r7");
d3528 1
a3528 1
		sprintf(buf, "RORB r7");
d3533 1
a3533 1
		sprintf(buf, "SB r7.0");
d3538 1
a3538 1
		sprintf(buf, "SB r7.1");
d3543 1
a3543 1
		sprintf(buf, "SB r7.2");
d3548 1
a3548 1
		sprintf(buf, "SB r7.3");
d3553 1
a3553 1
		sprintf(buf, "SB r7.4");
d3558 1
a3558 1
		sprintf(buf, "SB r7.5");
d3563 1
a3563 1
		sprintf(buf, "SB r7.6");
d3568 1
a3568 1
		sprintf(buf, "SB r7.7");
d3573 1
a3573 1
		sprintf(buf, "SBCB r7, A");
d3578 1
a3578 1
		sprintf(buf, "SBCB r7, off %03xh", op[2]);
d3583 1
a3583 1
		sprintf(buf, "SBCB r7, #%03xh", op[2]);
d3588 1
a3588 1
		sprintf(buf, "SBR r7");
d3593 1
a3593 1
		sprintf(buf, "SLLB r7");
d3598 1
a3598 1
		sprintf(buf, "SRAB r7");
d3603 1
a3603 1
		sprintf(buf, "SRLB r7");
d3608 1
a3608 1
		sprintf(buf, "SUBB r7, A");
d3613 1
a3613 1
		sprintf(buf, "SUBB r7, off %03xh", op[2]);
d3618 1
a3618 1
		sprintf(buf, "SUBB r7, #%03xh", op[2]);
d3623 1
a3623 1
		sprintf(buf, "TRB r7");
d3628 1
a3628 1
		sprintf(buf, "XCHGB A, r7");
d3633 1
a3633 1
		sprintf(buf, "XORB A, r7");
d3638 1
a3638 1
		sprintf(buf, "XORB r7, A");
d3643 1
a3643 1
		sprintf(buf, "XORB r7, off %03xh", op[2]);
d3648 1
a3648 1
		sprintf(buf, "XORB r7, #%03xh", op[2]);
d3658 1
a3658 1
		sprintf(buf, "SUB A, er0");
d3663 1
a3663 1
		sprintf(buf, "SUBB A, r0");
d3673 1
a3673 1
		sprintf(buf, "SUB A, er1");
d3678 1
a3678 1
		sprintf(buf, "SUBB A, r1");
d3688 1
a3688 1
		sprintf(buf, "SUB A, er2");
d3693 1
a3693 1
		sprintf(buf, "SUBB A, r2");
d3703 1
a3703 1
		sprintf(buf, "SUB A, er3");
d3708 1
a3708 1
		sprintf(buf, "SUBB A, r3");
d3718 1
a3718 1
		sprintf(buf, "SUBB A, r4");
d3728 1
a3728 1
		sprintf(buf, "SUBB A, r5");
d3738 1
a3738 1
		sprintf(buf, "SUBB A, r6");
d3748 1
a3748 1
		sprintf(buf, "SUBB A, r7");
d3758 1
a3758 1
		sprintf(buf, "JRNZ DP, %s", get_label(D->pc+((signed char)op[1])+2));
d3768 1
a3768 1
		sprintf(buf, "SCAL %s", get_label(D->pc+((signed char)op[1])+2));
d3778 1
a3778 1
		sprintf(buf, "CAL %s", get_label((op[2]<<8)|op[1]));
d3788 1
a3788 1
		sprintf(buf, "ROL A");
d3793 1
a3793 1
		sprintf(buf, "ROLB A");
d3803 1
a3803 1
		sprintf(buf, "L A, er0");
d3814 1
a3814 1
		sprintf(buf, "L A, er1");
d3825 1
a3825 1
		sprintf(buf, "L A, er2");
d3836 1
a3836 1
		sprintf(buf, "L A, er3");
d3847 1
a3847 1
		sprintf(buf, "SBC A, er0");
d3852 1
a3852 1
		sprintf(buf, "SBCB A, r0");
d3862 1
a3862 1
		sprintf(buf, "SBC A, er1");
d3867 1
a3867 1
		sprintf(buf, "SBCB A, r1");
d3877 1
a3877 1
		sprintf(buf, "SBC A, er2");
d3882 1
a3882 1
		sprintf(buf, "SBCB A, r2");
d3892 1
a3892 1
		sprintf(buf, "SBC A, er3");
d3897 1
a3897 1
		sprintf(buf, "SBCB A, r3");
d3907 1
a3907 1
		sprintf(buf, "SBCB A, r4");
d3917 1
a3917 1
		sprintf(buf, "SBCB A, r5");
d3927 1
a3927 1
		sprintf(buf, "SBCB A, r6");
d3937 1
a3937 1
		sprintf(buf, "SBCB A, r7");
d3947 1
a3947 1
		sprintf(buf, "L A, X1");
d3958 1
a3958 1
		sprintf(buf, "L A, X2");
d3969 1
a3969 1
		sprintf(buf, "L A, DP");
d3980 1
a3980 1
		sprintf(buf, "ROR A");
d3985 1
a3985 1
		sprintf(buf, "RORB A");
d3995 1
a3995 1
		sprintf(buf, "ADC er0, off %03xh", op[2]);
d4000 1
a4000 1
		sprintf(buf, "ADC er0, #%05xh", (op[3]<<8)|op[2]);
d4005 1
a4005 1
		sprintf(buf, "ADD er0, A");
d4010 1
a4010 1
		sprintf(buf, "ADD er0, off %03xh", op[2]);
d4015 1
a4015 1
		sprintf(buf, "ADD er0, #%05xh", (op[3]<<8)|op[2]);
d4020 1
a4020 1
		sprintf(buf, "AND er0, A");
d4025 1
a4025 1
		sprintf(buf, "AND er0, off %03xh", op[2]);
d4030 1
a4030 1
		sprintf(buf, "AND er0, #%05xh", (op[3]<<8)|op[2]);
d4035 1
a4035 1
		sprintf(buf, "CAL [er0]");
d4040 1
a4040 1
		sprintf(buf, "CLR er0");
d4045 1
a4045 1
		sprintf(buf, "CMP er0, A");
d4050 1
a4050 1
		sprintf(buf, "CMP er0, off %03xh", op[2]);
d4055 1
a4055 1
		sprintf(buf, "CMP er0, #%05xh", (op[3]<<8)|op[2]);
d4060 1
a4060 1
		sprintf(buf, "CMPC A, [er0]");
d4065 1
a4065 1
		sprintf(buf, "CMPCB A, [er0]");
d4070 1
a4070 1
		sprintf(buf, "DEC er0");
d4075 1
a4075 1
		sprintf(buf, "INC er0");
d4080 1
a4080 1
		sprintf(buf, "J [er0]");
d4084 1
a4084 1
		sprintf(buf, "LC A, [er0]");
d4089 1
a4089 1
		sprintf(buf, "LCB A, [er0]");
d4094 1
a4094 1
		sprintf(buf, "MOV A, er0");
d4100 1
a4100 1
		sprintf(buf, "MOV DP, er0");
d4105 1
a4105 1
		sprintf(buf, "MOV er0, A");
d4110 1
a4110 1
		sprintf(buf, "MOV er0, #%05xh", (op[3]<<8)|op[2]);
d4115 1
a4115 1
		sprintf(buf, "MOV er0, er0");
d4120 1
a4120 1
		sprintf(buf, "MOV er1, er0");
d4125 1
a4125 1
		sprintf(buf, "MOV er2, er0");
d4130 1
a4130 1
		sprintf(buf, "MOV er3, er0");
d4135 1
a4135 1
		sprintf(buf, "MOV LRB, er0");
d4140 1
a4140 1
		sprintf(buf, "MOV off %03xh, er0", op[2]);
d4145 1
a4145 1
		sprintf(buf, "MOV PSW, er0");
d4150 1
a4150 1
		sprintf(buf, "MOV SSP, er0");
d4155 1
a4155 1
		sprintf(buf, "MOV USP, er0");
d4160 1
a4160 1
		sprintf(buf, "MOV X1, er0");
d4165 1
a4165 1
		sprintf(buf, "MOV X2, er0");
d4170 1
a4170 1
		sprintf(buf, "OR er0, A");
d4175 1
a4175 1
		sprintf(buf, "OR er0, off %03xh", op[2]);
d4180 1
a4180 1
		sprintf(buf, "OR er0, #%05xh", (op[3]<<8)|op[2]);
d4185 1
a4185 1
		sprintf(buf, "ROL er0");
d4190 1
a4190 1
		sprintf(buf, "ROR er0");
d4195 1
a4195 1
		sprintf(buf, "SBC er0, A");
d4200 1
a4200 1
		sprintf(buf, "SBC er0, off %03xh", op[2]);
d4205 1
a4205 1
		sprintf(buf, "SBC er0, #%05xh", (op[3]<<8)|op[2]);
d4210 1
a4210 1
		sprintf(buf, "SLL er0");
d4215 1
a4215 1
		sprintf(buf, "SRA er0");
d4220 1
a4220 1
		sprintf(buf, "SRL er0");
d4225 1
a4225 1
		sprintf(buf, "SUB er0, A");
d4230 1
a4230 1
		sprintf(buf, "SUB er0, off %03xh", op[2]);
d4235 1
a4235 1
		sprintf(buf, "SUB er0, #%05xh", (op[3]<<8)|op[2]);
d4240 1
a4240 1
		sprintf(buf, "XCHG A, er0");
d4245 1
a4245 1
		sprintf(buf, "XOR er0, A");
d4250 1
a4250 1
		sprintf(buf, "XOR er0, off %03xh", op[2]);
d4255 1
a4255 1
		sprintf(buf, "XOR er0, #%05xh", (op[3]<<8)|op[2]);
d4265 1
a4265 1
		sprintf(buf, "ADC er1, off %03xh", op[2]);
d4270 1
a4270 1
		sprintf(buf, "ADC er1, #%05xh", (op[3]<<8)|op[2]);
d4275 1
a4275 1
		sprintf(buf, "ADD er1, A");
d4280 1
a4280 1
		sprintf(buf, "ADD er1, off %03xh", op[2]);
d4285 1
a4285 1
		sprintf(buf, "ADD er1, #%05xh", (op[3]<<8)|op[2]);
d4290 1
a4290 1
		sprintf(buf, "AND er1, A");
d4295 1
a4295 1
		sprintf(buf, "AND er1, off %03xh", op[2]);
d4300 1
a4300 1
		sprintf(buf, "AND er1, #%05xh", (op[3]<<8)|op[2]);
d4305 1
a4305 1
		sprintf(buf, "CAL [er1]");
d4310 1
a4310 1
		sprintf(buf, "CLR er1");
d4315 1
a4315 1
		sprintf(buf, "CMP er1, A");
d4320 1
a4320 1
		sprintf(buf, "CMP er1, off %03xh", op[2]);
d4325 1
a4325 1
		sprintf(buf, "CMP er1, #%05xh", (op[3]<<8)|op[2]);
d4330 1
a4330 1
		sprintf(buf, "CMPC A, [er1]");
d4335 1
a4335 1
		sprintf(buf, "CMPCB A, [er1]");
d4340 1
a4340 1
		sprintf(buf, "DEC er1");
d4345 1
a4345 1
		sprintf(buf, "INC er1");
d4350 1
a4350 1
		sprintf(buf, "J [er1]");
d4354 1
a4354 1
		sprintf(buf, "LC A, [er1]");
d4359 1
a4359 1
		sprintf(buf, "LCB A, [er1]");
d4364 1
a4364 1
		sprintf(buf, "MOV A, er1");
d4370 1
a4370 1
		sprintf(buf, "MOV DP, er1");
d4375 1
a4375 1
		sprintf(buf, "MOV er1, A");
d4380 1
a4380 1
		sprintf(buf, "MOV er1, #%05xh", (op[3]<<8)|op[2]);
d4385 1
a4385 1
		sprintf(buf, "MOV er0, er1");
d4390 1
a4390 1
		sprintf(buf, "MOV er1, er1");
d4395 1
a4395 1
		sprintf(buf, "MOV er2, er1");
d4400 1
a4400 1
		sprintf(buf, "MOV er3, er1");
d4405 1
a4405 1
		sprintf(buf, "MOV LRB, er1");
d4410 1
a4410 1
		sprintf(buf, "MOV off %03xh, er1", op[2]);
d4415 1
a4415 1
		sprintf(buf, "MOV PSW, er1");
d4420 1
a4420 1
		sprintf(buf, "MOV SSP, er1");
d4425 1
a4425 1
		sprintf(buf, "MOV USP, er1");
d4430 1
a4430 1
		sprintf(buf, "MOV X1, er1");
d4435 1
a4435 1
		sprintf(buf, "MOV X2, er1");
d4440 1
a4440 1
		sprintf(buf, "OR er1, A");
d4445 1
a4445 1
		sprintf(buf, "OR er1, off %03xh", op[2]);
d4450 1
a4450 1
		sprintf(buf, "OR er1, #%05xh", (op[3]<<8)|op[2]);
d4455 1
a4455 1
		sprintf(buf, "ROL er1");
d4460 1
a4460 1
		sprintf(buf, "ROR er1");
d4465 1
a4465 1
		sprintf(buf, "SBC er1, A");
d4470 1
a4470 1
		sprintf(buf, "SBC er1, off %03xh", op[2]);
d4475 1
a4475 1
		sprintf(buf, "SBC er1, #%05xh", (op[3]<<8)|op[2]);
d4480 1
a4480 1
		sprintf(buf, "SLL er1");
d4485 1
a4485 1
		sprintf(buf, "SRA er1");
d4490 1
a4490 1
		sprintf(buf, "SRL er1");
d4495 1
a4495 1
		sprintf(buf, "SUB er1, A");
d4500 1
a4500 1
		sprintf(buf, "SUB er1, off %03xh", op[2]);
d4505 1
a4505 1
		sprintf(buf, "SUB er1, #%05xh", (op[3]<<8)|op[2]);
d4510 1
a4510 1
		sprintf(buf, "XCHG A, er1");
d4515 1
a4515 1
		sprintf(buf, "XOR er1, A");
d4520 1
a4520 1
		sprintf(buf, "XOR er1, off %03xh", op[2]);
d4525 1
a4525 1
		sprintf(buf, "XOR er1, #%05xh", (op[3]<<8)|op[2]);
d4535 1
a4535 1
		sprintf(buf, "ADC er2, off %03xh", op[2]);
d4540 1
a4540 1
		sprintf(buf, "ADC er2, #%05xh", (op[3]<<8)|op[2]);
d4545 1
a4545 1
		sprintf(buf, "ADD er2, A");
d4550 1
a4550 1
		sprintf(buf, "ADD er2, off %03xh", op[2]);
d4555 1
a4555 1
		sprintf(buf, "ADD er2, #%05xh", (op[3]<<8)|op[2]);
d4560 1
a4560 1
		sprintf(buf, "AND er2, A");
d4565 1
a4565 1
		sprintf(buf, "AND er2, off %03xh", op[2]);
d4570 1
a4570 1
		sprintf(buf, "AND er2, #%05xh", (op[3]<<8)|op[2]);
d4575 1
a4575 1
		sprintf(buf, "CAL [er2]");
d4580 1
a4580 1
		sprintf(buf, "CLR er2");
d4585 1
a4585 1
		sprintf(buf, "CMP er2, A");
d4590 1
a4590 1
		sprintf(buf, "CMP er2, off %03xh", op[2]);
d4595 1
a4595 1
		sprintf(buf, "CMP er2, #%05xh", (op[3]<<8)|op[2]);
d4600 1
a4600 1
		sprintf(buf, "CMPC A, [er2]");
d4605 1
a4605 1
		sprintf(buf, "CMPCB A, [er2]");
d4610 1
a4610 1
		sprintf(buf, "DEC er2");
d4615 1
a4615 1
		sprintf(buf, "INC er2");
d4620 1
a4620 1
		sprintf(buf, "J [er2]");
d4624 1
a4624 1
		sprintf(buf, "LC A, [er2]");
d4629 1
a4629 1
		sprintf(buf, "LCB A, [er2]");
d4634 1
a4634 1
		sprintf(buf, "MOV A, er2");
d4640 1
a4640 1
		sprintf(buf, "MOV DP, er2");
d4645 1
a4645 1
		sprintf(buf, "MOV er2, A");
d4650 1
a4650 1
		sprintf(buf, "MOV er2, #%05xh", (op[3]<<8)|op[2]);
d4655 1
a4655 1
		sprintf(buf, "MOV er0, er2");
d4660 1
a4660 1
		sprintf(buf, "MOV er1, er2");
d4665 1
a4665 1
		sprintf(buf, "MOV er2, er2");
d4670 1
a4670 1
		sprintf(buf, "MOV er3, er2");
d4675 1
a4675 1
		sprintf(buf, "MOV LRB, er2");
d4680 1
a4680 1
		sprintf(buf, "MOV off %03xh, er2", op[2]);
d4685 1
a4685 1
		sprintf(buf, "MOV PSW, er2");
d4690 1
a4690 1
		sprintf(buf, "MOV SSP, er2");
d4695 1
a4695 1
		sprintf(buf, "MOV USP, er2");
d4700 1
a4700 1
		sprintf(buf, "MOV X1, er2");
d4705 1
a4705 1
		sprintf(buf, "MOV X2, er2");
d4710 1
a4710 1
		sprintf(buf, "OR er2, A");
d4715 1
a4715 1
		sprintf(buf, "OR er2, off %03xh", op[2]);
d4720 1
a4720 1
		sprintf(buf, "OR er2, #%05xh", (op[3]<<8)|op[2]);
d4725 1
a4725 1
		sprintf(buf, "ROL er2");
d4730 1
a4730 1
		sprintf(buf, "ROR er2");
d4735 1
a4735 1
		sprintf(buf, "SBC er2, A");
d4740 1
a4740 1
		sprintf(buf, "SBC er2, off %03xh", op[2]);
d4745 1
a4745 1
		sprintf(buf, "SBC er2, #%05xh", (op[3]<<8)|op[2]);
d4750 1
a4750 1
		sprintf(buf, "SLL er2");
d4755 1
a4755 1
		sprintf(buf, "SRA er2");
d4760 1
a4760 1
		sprintf(buf, "SRL er2");
d4765 1
a4765 1
		sprintf(buf, "SUB er2, A");
d4770 1
a4770 1
		sprintf(buf, "SUB er2, off %03xh", op[2]);
d4775 1
a4775 1
		sprintf(buf, "SUB er2, #%05xh", (op[3]<<8)|op[2]);
d4780 1
a4780 1
		sprintf(buf, "XCHG A, er2");
d4785 1
a4785 1
		sprintf(buf, "XOR er2, A");
d4790 1
a4790 1
		sprintf(buf, "XOR er2, off %03xh", op[2]);
d4795 1
a4795 1
		sprintf(buf, "XOR er2, #%05xh", (op[3]<<8)|op[2]);
d4805 1
a4805 1
		sprintf(buf, "ADC er3, off %03xh", op[2]);
d4810 1
a4810 1
		sprintf(buf, "ADC er3, #%05xh", (op[3]<<8)|op[2]);
d4815 1
a4815 1
		sprintf(buf, "ADD er3, A");
d4820 1
a4820 1
		sprintf(buf, "ADD er3, off %03xh", op[2]);
d4825 1
a4825 1
		sprintf(buf, "ADD er3, #%05xh", (op[3]<<8)|op[2]);
d4830 1
a4830 1
		sprintf(buf, "AND er3, A");
d4835 1
a4835 1
		sprintf(buf, "AND er3, off %03xh", op[2]);
d4840 1
a4840 1
		sprintf(buf, "AND er3, #%05xh", (op[3]<<8)|op[2]);
d4845 1
a4845 1
		sprintf(buf, "CAL [er3]");
d4850 1
a4850 1
		sprintf(buf, "CLR er3");
d4855 1
a4855 1
		sprintf(buf, "CMP er3, A");
d4860 1
a4860 1
		sprintf(buf, "CMP er3, off %03xh", op[2]);
d4865 1
a4865 1
		sprintf(buf, "CMP er3, #%05xh", (op[3]<<8)|op[2]);
d4870 1
a4870 1
		sprintf(buf, "CMPC A, [er3]");
d4875 1
a4875 1
		sprintf(buf, "CMPCB A, [er3]");
d4880 1
a4880 1
		sprintf(buf, "DEC er3");
d4885 1
a4885 1
		sprintf(buf, "INC er3");
d4890 1
a4890 1
		sprintf(buf, "J [er3]");
d4894 1
a4894 1
		sprintf(buf, "LC A, [er3]");
d4899 1
a4899 1
		sprintf(buf, "LCB A, [er3]");
d4904 1
a4904 1
		sprintf(buf, "MOV A, er3");
d4910 1
a4910 1
		sprintf(buf, "MOV DP, er3");
d4915 1
a4915 1
		sprintf(buf, "MOV er3, A");
d4920 1
a4920 1
		sprintf(buf, "MOV er3, #%05xh", (op[3]<<8)|op[2]);
d4925 1
a4925 1
		sprintf(buf, "MOV er0, er3");
d4930 1
a4930 1
		sprintf(buf, "MOV er1, er3");
d4935 1
a4935 1
		sprintf(buf, "MOV er2, er3");
d4940 1
a4940 1
		sprintf(buf, "MOV er3, er3");
d4945 1
a4945 1
		sprintf(buf, "MOV LRB, er3");
d4950 1
a4950 1
		sprintf(buf, "MOV off %03xh, er3", op[2]);
d4955 1
a4955 1
		sprintf(buf, "MOV PSW, er3");
d4960 1
a4960 1
		sprintf(buf, "MOV SSP, er3");
d4965 1
a4965 1
		sprintf(buf, "MOV USP, er3");
d4970 1
a4970 1
		sprintf(buf, "MOV X1, er3");
d4975 1
a4975 1
		sprintf(buf, "MOV X2, er3");
d4980 1
a4980 1
		sprintf(buf, "OR er3, A");
d4985 1
a4985 1
		sprintf(buf, "OR er3, off %03xh", op[2]);
d4990 1
a4990 1
		sprintf(buf, "OR er3, #%05xh", (op[3]<<8)|op[2]);
d4995 1
a4995 1
		sprintf(buf, "ROL er3");
d5000 1
a5000 1
		sprintf(buf, "ROR er3");
d5005 1
a5005 1
		sprintf(buf, "SBC er3, A");
d5010 1
a5010 1
		sprintf(buf, "SBC er3, off %03xh", op[2]);
d5015 1
a5015 1
		sprintf(buf, "SBC er3, #%05xh", (op[3]<<8)|op[2]);
d5020 1
a5020 1
		sprintf(buf, "SLL er3");
d5025 1
a5025 1
		sprintf(buf, "SRA er3");
d5030 1
a5030 1
		sprintf(buf, "SRL er3");
d5035 1
a5035 1
		sprintf(buf, "SUB er3, A");
d5040 1
a5040 1
		sprintf(buf, "SUB er3, off %03xh", op[2]);
d5045 1
a5045 1
		sprintf(buf, "SUB er3, #%05xh", (op[3]<<8)|op[2]);
d5050 1
a5050 1
		sprintf(buf, "XCHG A, er3");
d5055 1
a5055 1
		sprintf(buf, "XOR er3, A");
d5060 1
a5060 1
		sprintf(buf, "XOR er3, off %03xh", op[2]);
d5065 1
a5065 1
		sprintf(buf, "XOR er3, #%05xh", (op[3]<<8)|op[2]);
d5075 1
a5075 1
		sprintf(buf, "CMP A, er0");
d5080 1
a5080 1
		sprintf(buf, "CMPB A, r0");
d5090 1
a5090 1
		sprintf(buf, "CMP A, er1");
d5095 1
a5095 1
		sprintf(buf, "CMPB A, r1");
d5105 1
a5105 1
		sprintf(buf, "CMP A, er2");
d5110 1
a5110 1
		sprintf(buf, "CMPB A, r2");
d5120 1
a5120 1
		sprintf(buf, "CMP A, er3");
d5125 1
a5125 1
		sprintf(buf, "CMPB A, r3");
d5135 1
a5135 1
		sprintf(buf, "CMPB A, r4");
d5145 1
a5145 1
		sprintf(buf, "CMPB A, r5");
d5155 1
a5155 1
		sprintf(buf, "CMPB A, r6");
d5165 1
a5165 1
		sprintf(buf, "CMPB A, r7");
d5175 1
a5175 1
		sprintf(buf, "MOV X1, A");
d5185 1
a5185 1
		sprintf(buf, "MOV X2, A");
d5195 1
a5195 1
		sprintf(buf, "MOV DP, A");
d5205 1
a5205 1
		sprintf(buf, "SLL A");
d5210 1
a5210 1
		sprintf(buf, "SLLB A");
d5220 1
a5220 1
		sprintf(buf, "PUSHS LRB");
d5230 1
a5230 1
		sprintf(buf, "PUSHS A");
d5240 1
a5240 1
		sprintf(buf, "MOV LRB, #%05xh", (op[2]<<8)|op[1]);
d5251 1
a5251 1
		sprintf(buf, "AND A, er0");
d5256 1
a5256 1
		sprintf(buf, "ANDB A, r0");
d5266 1
a5266 1
		sprintf(buf, "AND A, er1");
d5271 1
a5271 1
		sprintf(buf, "ANDB A, r1");
d5281 1
a5281 1
		sprintf(buf, "AND A, er2");
d5286 1
a5286 1
		sprintf(buf, "ANDB A, r2");
d5296 1
a5296 1
		sprintf(buf, "AND A, er3");
d5301 1
a5301 1
		sprintf(buf, "ANDB A, r3");
d5311 1
a5311 1
		sprintf(buf, "ANDB A, r4");
d5321 1
a5321 1
		sprintf(buf, "ANDB A, r5");
d5331 1
a5331 1
		sprintf(buf, "ANDB A, r6");
d5341 1
a5341 1
		sprintf(buf, "ANDB A, r7");
d5351 1
a5351 1
		sprintf(buf, "MOV X1, #%05xh", (op[2]<<8)|op[1]);
d5361 1
a5361 1
		sprintf(buf, "MOV X2, #%05xh", (op[2]<<8)|op[1]);
d5371 1
a5371 1
		sprintf(buf, "MOV DP, #%05xh", (op[2]<<8)|op[1]);
d5381 1
a5381 1
		sprintf(buf, "SRL A");
d5386 1
a5386 1
		sprintf(buf, "SRLB A");
d5396 1
a5396 1
		sprintf(buf, "POPS LRB");
d5406 1
a5406 1
		sprintf(buf, "POPS A");
d5417 1
a5417 1
		sprintf(buf, "L A, #%05xh", (op[2]<<8)|op[1]);
d5428 1
a5428 1
		sprintf(buf, "OR A, er0");
d5433 1
a5433 1
		sprintf(buf, "ORB A, r0");
d5443 1
a5443 1
		sprintf(buf, "OR A, er1");
d5448 1
a5448 1
		sprintf(buf, "ORB A, r1");
d5458 1
a5458 1
		sprintf(buf, "OR A, er2");
d5463 1
a5463 1
		sprintf(buf, "ORB A, r2");
d5473 1
a5473 1
		sprintf(buf, "OR A, er3");
d5478 1
a5478 1
		sprintf(buf, "ORB A, r3");
d5488 1
a5488 1
		sprintf(buf, "ORB A, r4");
d5498 1
a5498 1
		sprintf(buf, "ORB A, r5");
d5508 1
a5508 1
		sprintf(buf, "ORB A, r6");
d5518 1
a5518 1
		sprintf(buf, "ORB A, r7");
d5528 1
a5528 1
		sprintf(buf, "INC X1");
d5538 1
a5538 1
		sprintf(buf, "INC X2");
d5548 1
a5548 1
		sprintf(buf, "INC DP");
d5558 1
a5558 1
		sprintf(buf, "SRA A");
d5563 1
a5563 1
		sprintf(buf, "SRAB A");
d5573 1
a5573 1
		sprintf(buf, "LB A, #%03xh", op[1]);
d5584 1
a5584 1
		sprintf(buf, "LB A, r0");
d5595 1
a5595 1
		sprintf(buf, "LB A, r1");
d5606 1
a5606 1
		sprintf(buf, "LB A, r2");
d5617 1
a5617 1
		sprintf(buf, "LB A, r3");
d5628 1
a5628 1
		sprintf(buf, "LB A, r4");
d5639 1
a5639 1
		sprintf(buf, "LB A, r5");
d5650 1
a5650 1
		sprintf(buf, "LB A, r6");
d5661 1
a5661 1
		sprintf(buf, "LB A, r7");
d5672 1
a5672 1
		sprintf(buf, "DEC X1");
d5682 1
a5682 1
		sprintf(buf, "DEC X2");
d5692 1
a5692 1
		sprintf(buf, "DEC DP");
d5717 1
a5717 1
		sprintf(buf, "XNBL A, off %03xh", op[1]);
d5737 1
a5737 1
		sprintf(buf, "ADD A, #%05xh", (op[2]<<8)|op[1]);
d5742 1
a5742 1
		sprintf(buf, "ADDB A, #%03xh", op[1]);
d5752 1
a5752 1
		sprintf(buf, "ADD A, off %03xh", op[1]);
d5757 1
a5757 1
		sprintf(buf, "ADDB A, off %03xh", op[1]);
d5767 1
a5767 1
		sprintf(buf, "ST A, er0");
d5772 1
a5772 1
		sprintf(buf, "STB A, r0");
d5782 1
a5782 1
		sprintf(buf, "ST A, er1");
d5787 1
a5787 1
		sprintf(buf, "STB A, r1");
d5797 1
a5797 1
		sprintf(buf, "ST A, er2");
d5802 1
a5802 1
		sprintf(buf, "STB A, r2");
d5812 1
a5812 1
		sprintf(buf, "ST A, er3");
d5817 1
a5817 1
		sprintf(buf, "STB A, r3");
d5827 1
a5827 1
		sprintf(buf, "STB A, r4");
d5837 1
a5837 1
		sprintf(buf, "STB A, r5");
d5847 1
a5847 1
		sprintf(buf, "STB A, r6");
d5857 1
a5857 1
		sprintf(buf, "STB A, r7");
d5867 1
a5867 1
		sprintf(buf, "ADC A, X1");
d5872 1
a5872 1
		sprintf(buf, "ADC X1, off %03xh", op[2]);
d5877 1
a5877 1
		sprintf(buf, "ADC X1, #%05xh", (op[3]<<8)|op[2]);
d5882 1
a5882 1
		sprintf(buf, "ADD A, X1");
d5887 1
a5887 1
		sprintf(buf, "ADD X1, A");
d5892 1
a5892 1
		sprintf(buf, "ADD X1, off %03xh", op[2]);
d5897 1
a5897 1
		sprintf(buf, "ADD X1, #%05xh", (op[3]<<8)|op[2]);
d5902 1
a5902 1
		sprintf(buf, "AND X1, A");
d5907 1
a5907 1
		sprintf(buf, "AND A, X1");
d5912 1
a5912 1
		sprintf(buf, "AND X1, off %03xh", op[2]);
d5917 1
a5917 1
		sprintf(buf, "AND X1, #%05xh", (op[3]<<8)|op[2]);
d5922 1
a5922 1
		sprintf(buf, "CAL [X1]");
d5927 1
a5927 1
		sprintf(buf, "CLR X1");
d5932 1
a5932 1
		sprintf(buf, "CMP A, X1");
d5937 1
a5937 1
		sprintf(buf, "CMP X1, A");
d5942 1
a5942 1
		sprintf(buf, "CMP X1, off %03xh", op[2]);
d5947 1
a5947 1
		sprintf(buf, "CMP X1, #%05xh", (op[3]<<8)|op[2]);
d5952 1
a5952 1
		sprintf(buf, "CMPC A, %05xh", (op[3]<<8)|op[2]);
d5957 1
a5957 1
		sprintf(buf, "CMPC A, [X1]");
d5962 1
a5962 1
		sprintf(buf, "CMPC A, %05xh[X1]", (op[3]<<8)|op[2]);
d5967 1
a5967 1
		sprintf(buf, "CMPCB A, %05xh", (op[3]<<8)|op[2]);
d5972 1
a5972 1
		sprintf(buf, "CMPCB A, [X1]");
d5977 1
a5977 1
		sprintf(buf, "CMPCB A, %05xh[X1]", (op[3]<<8)|op[2]);
d5987 1
a5987 1
		sprintf(buf, "J [X1]");
d5991 1
a5991 1
		sprintf(buf, "LC A, %05xh", (op[3]<<8)|op[2]);
d5996 1
a5996 1
		sprintf(buf, "LC A, [X1]");
d6001 1
a6001 1
		sprintf(buf, "LC A, %05xh[X1]", (op[3]<<8)|op[2]);
d6006 1
a6006 1
		sprintf(buf, "LCB A, %05xh", (op[3]<<8)|op[2]);
d6011 1
a6011 1
		sprintf(buf, "LCB A, [X1]");
d6016 1
a6016 1
		sprintf(buf, "LCB A, %05xh[X1]", (op[3]<<8)|op[2]);
d6021 1
a6021 1
		sprintf(buf, "MOV A, X1");
d6027 1
a6027 1
		sprintf(buf, "MOV DP, X1");
d6032 1
a6032 1
		sprintf(buf, "MOV er0, X1");
d6037 1
a6037 1
		sprintf(buf, "MOV er1, X1");
d6042 1
a6042 1
		sprintf(buf, "MOV er2, X1");
d6047 1
a6047 1
		sprintf(buf, "MOV er3, X1");
d6052 1
a6052 1
		sprintf(buf, "MOV LRB, X1");
d6057 1
a6057 1
		sprintf(buf, "MOV off %03xh, X1", op[2]);
d6062 1
a6062 1
		sprintf(buf, "MOV PSW, X1");
d6067 1
a6067 1
		sprintf(buf, "MOV SSP, X1");
d6072 1
a6072 1
		sprintf(buf, "MOV USP, X1");
d6077 1
a6077 1
		sprintf(buf, "MOV X1, X1");
d6082 1
a6082 1
		sprintf(buf, "MOV X2, X1");
d6092 1
a6092 1
		sprintf(buf, "OR A, X1");
d6097 1
a6097 1
		sprintf(buf, "OR X1, A");
d6102 1
a6102 1
		sprintf(buf, "OR X1, off %03xh", op[2]);
d6107 1
a6107 1
		sprintf(buf, "OR X1, #%05xh", (op[3]<<8)|op[2]);
d6112 1
a6112 1
		sprintf(buf, "ROL X1");
d6117 1
a6117 1
		sprintf(buf, "ROR X1");
d6122 1
a6122 1
		sprintf(buf, "SBC A, X1");
d6127 1
a6127 1
		sprintf(buf, "SBC X1, A");
d6132 1
a6132 1
		sprintf(buf, "SBC X1, off %03xh", op[2]);
d6137 1
a6137 1
		sprintf(buf, "SBC X1, #%05xh", (op[3]<<8)|op[2]);
d6142 1
a6142 1
		sprintf(buf, "SLL X1");
d6147 1
a6147 1
		sprintf(buf, "SRA X1");
d6152 1
a6152 1
		sprintf(buf, "SRL X1");
d6157 1
a6157 1
		sprintf(buf, "SUB A, X1");
d6162 1
a6162 1
		sprintf(buf, "SUB X1, A");
d6167 1
a6167 1
		sprintf(buf, "SUB X1, off %03xh", op[2]);
d6172 1
a6172 1
		sprintf(buf, "SUB X1, #%05xh", (op[3]<<8)|op[2]);
d6177 1
a6177 1
		sprintf(buf, "XCHG A, X1");
d6182 1
a6182 1
		sprintf(buf, "XOR A, X1");
d6187 1
a6187 1
		sprintf(buf, "XOR X1, A");
d6192 1
a6192 1
		sprintf(buf, "XOR X1, off %03xh", op[2]);
d6197 1
a6197 1
		sprintf(buf, "XOR X1, #%05xh", (op[3]<<8)|op[2]);
d6207 1
a6207 1
		sprintf(buf, "ADC A, X2");
d6212 1
a6212 1
		sprintf(buf, "ADC X2, off %03xh", op[2]);
d6217 1
a6217 1
		sprintf(buf, "ADC X2, #%05xh", (op[3]<<8)|op[2]);
d6222 1
a6222 1
		sprintf(buf, "ADD A, X2");
d6227 1
a6227 1
		sprintf(buf, "ADD X2, A");
d6232 1
a6232 1
		sprintf(buf, "ADD X2, off %03xh", op[2]);
d6237 1
a6237 1
		sprintf(buf, "ADD X2, #%05xh", (op[3]<<8)|op[2]);
d6242 1
a6242 1
		sprintf(buf, "AND X2, A");
d6247 1
a6247 1
		sprintf(buf, "AND A, X2");
d6252 1
a6252 1
		sprintf(buf, "AND X2, off %03xh", op[2]);
d6257 1
a6257 1
		sprintf(buf, "AND X2, #%05xh", (op[3]<<8)|op[2]);
d6262 1
a6262 1
		sprintf(buf, "CAL [X2]");
d6267 1
a6267 1
		sprintf(buf, "CLR X2");
d6272 1
a6272 1
		sprintf(buf, "CMP A, X2");
d6277 1
a6277 1
		sprintf(buf, "CMP X2, A");
d6282 1
a6282 1
		sprintf(buf, "CMP X2, off %03xh", op[2]);
d6287 1
a6287 1
		sprintf(buf, "CMP X2, #%05xh", (op[3]<<8)|op[2]);
d6292 1
a6292 1
		sprintf(buf, "CMPC A, [X2]");
d6297 1
a6297 1
		sprintf(buf, "CMPC A, %05xh[X2]", (op[3]<<8)|op[2]);
d6302 1
a6302 1
		sprintf(buf, "CMPCB A, [X2]");
d6307 1
a6307 1
		sprintf(buf, "CMPCB A, %05xh[X2]", (op[3]<<8)|op[2]);
d6312 1
a6312 1
		sprintf(buf, "J [X2]");
d6316 1
a6316 1
		sprintf(buf, "LC A, [X2]");
d6321 1
a6321 1
		sprintf(buf, "LC A, %05xh[X2]", (op[3]<<8)|op[2]);
d6326 1
a6326 1
		sprintf(buf, "LCB A, [X2]");
d6331 1
a6331 1
		sprintf(buf, "LCB A, %05xh[X2]", (op[3]<<8)|op[2]);
d6336 1
a6336 1
		sprintf(buf, "MOV A, X2");
d6342 1
a6342 1
		sprintf(buf, "MOV DP, X2");
d6347 1
a6347 1
		sprintf(buf, "MOV er0, X2");
d6352 1
a6352 1
		sprintf(buf, "MOV er1, X2");
d6357 1
a6357 1
		sprintf(buf, "MOV er2, X2");
d6362 1
a6362 1
		sprintf(buf, "MOV er3, X2");
d6367 1
a6367 1
		sprintf(buf, "MOV LRB, X2");
d6372 1
a6372 1
		sprintf(buf, "MOV off %03xh, X2", op[2]);
d6377 1
a6377 1
		sprintf(buf, "MOV PSW, X2");
d6382 1
a6382 1
		sprintf(buf, "MOV SSP, X2");
d6387 1
a6387 1
		sprintf(buf, "MOV USP, X2");
d6392 1
a6392 1
		sprintf(buf, "MOV X1, X2");
d6397 1
a6397 1
		sprintf(buf, "MOV X2, X2");
d6402 1
a6402 1
		sprintf(buf, "OR A, X2");
d6407 1
a6407 1
		sprintf(buf, "OR X2, A");
d6412 1
a6412 1
		sprintf(buf, "OR X2, off %03xh", op[2]);
d6417 1
a6417 1
		sprintf(buf, "OR X2, #%05xh", (op[3]<<8)|op[2]);
d6422 1
a6422 1
		sprintf(buf, "ROL X2");
d6427 1
a6427 1
		sprintf(buf, "ROR X2");
d6432 1
a6432 1
		sprintf(buf, "SBC A, X2");
d6437 1
a6437 1
		sprintf(buf, "SBC X2, A");
d6442 1
a6442 1
		sprintf(buf, "SBC X2, off %03xh", op[2]);
d6447 1
a6447 1
		sprintf(buf, "SBC X2, #%05xh", (op[3]<<8)|op[2]);
d6452 1
a6452 1
		sprintf(buf, "SLL X2");
d6457 1
a6457 1
		sprintf(buf, "SRA X2");
d6462 1
a6462 1
		sprintf(buf, "SRL X2");
d6467 1
a6467 1
		sprintf(buf, "SUB A, X2");
d6472 1
a6472 1
		sprintf(buf, "SUB X2, A");
d6477 1
a6477 1
		sprintf(buf, "SUB X2, off %03xh", op[2]);
d6482 1
a6482 1
		sprintf(buf, "SUB X2, #%05xh", (op[3]<<8)|op[2]);
d6487 1
a6487 1
		sprintf(buf, "XCHG A, X2");
d6492 1
a6492 1
		sprintf(buf, "XOR A, X2");
d6497 1
a6497 1
		sprintf(buf, "XOR X2, A");
d6502 1
a6502 1
		sprintf(buf, "XOR X2, off %03xh", op[2]);
d6507 1
a6507 1
		sprintf(buf, "XOR X2, #%05xh", (op[3]<<8)|op[2]);
d6517 1
a6517 1
		sprintf(buf, "ADC A, DP");
d6522 1
a6522 1
		sprintf(buf, "ADC DP, off %03xh", op[2]);
d6527 1
a6527 1
		sprintf(buf, "ADC DP, #%05xh", (op[3]<<8)|op[2]);
d6532 1
a6532 1
		sprintf(buf, "ADD A, DP");
d6537 1
a6537 1
		sprintf(buf, "ADD DP, A");
d6542 1
a6542 1
		sprintf(buf, "ADD DP, off %03xh", op[2]);
d6547 1
a6547 1
		sprintf(buf, "ADD DP, #%05xh", (op[3]<<8)|op[2]);
d6552 1
a6552 1
		sprintf(buf, "AND DP, A");
d6557 1
a6557 1
		sprintf(buf, "AND A, DP");
d6562 1
a6562 1
		sprintf(buf, "AND DP, off %03xh", op[2]);
d6567 1
a6567 1
		sprintf(buf, "AND DP, #%05xh", (op[3]<<8)|op[2]);
d6572 1
a6572 1
		sprintf(buf, "CAL [DP]");
d6577 1
a6577 1
		sprintf(buf, "CLR DP");
d6582 1
a6582 1
		sprintf(buf, "CMP A, DP");
d6587 1
a6587 1
		sprintf(buf, "CMP DP, A");
d6592 1
a6592 1
		sprintf(buf, "CMP DP, off %03xh", op[2]);
d6597 1
a6597 1
		sprintf(buf, "CMP DP, #%05xh", (op[3]<<8)|op[2]);
d6602 1
a6602 1
		sprintf(buf, "CMPC A, [DP]");
d6607 1
a6607 1
		sprintf(buf, "CMPC A, %05xh[DP]", (op[3]<<8)|op[2]);
d6612 1
a6612 1
		sprintf(buf, "CMPCB A, [DP]");
d6617 1
a6617 1
		sprintf(buf, "CMPCB A, %05xh[DP]", (op[3]<<8)|op[2]);
d6622 1
a6622 1
		sprintf(buf, "J [DP]");
d6626 1
a6626 1
		sprintf(buf, "LC A, [DP]");
d6631 1
a6631 1
		sprintf(buf, "LC A, %05xh[DP]", (op[3]<<8)|op[2]);
d6636 1
a6636 1
		sprintf(buf, "LCB A, [DP]");
d6641 1
a6641 1
		sprintf(buf, "LCB A, %05xh[DP]", (op[3]<<8)|op[2]);
d6646 1
a6646 1
		sprintf(buf, "MOV A, DP");
d6652 1
a6652 1
		sprintf(buf, "MOV DP, DP");
d6657 1
a6657 1
		sprintf(buf, "MOV er0, DP");
d6662 1
a6662 1
		sprintf(buf, "MOV er1, DP");
d6667 1
a6667 1
		sprintf(buf, "MOV er2, DP");
d6672 1
a6672 1
		sprintf(buf, "MOV er3, DP");
d6677 1
a6677 1
		sprintf(buf, "MOV LRB, DP");
d6682 1
a6682 1
		sprintf(buf, "MOV off %03xh, DP", op[2]);
d6687 1
a6687 1
		sprintf(buf, "MOV PSW, DP");
d6692 1
a6692 1
		sprintf(buf, "MOV SSP, DP");
d6697 1
a6697 1
		sprintf(buf, "MOV USP, DP");
d6702 1
a6702 1
		sprintf(buf, "MOV X1, DP");
d6707 1
a6707 1
		sprintf(buf, "MOV X2, DP");
d6712 1
a6712 1
		sprintf(buf, "OR A, DP");
d6717 1
a6717 1
		sprintf(buf, "OR DP, A");
d6722 1
a6722 1
		sprintf(buf, "OR DP, off %03xh", op[2]);
d6727 1
a6727 1
		sprintf(buf, "OR DP, #%05xh", (op[3]<<8)|op[2]);
d6732 1
a6732 1
		sprintf(buf, "ROL DP");
d6737 1
a6737 1
		sprintf(buf, "ROR DP");
d6742 1
a6742 1
		sprintf(buf, "SBC A, DP");
d6747 1
a6747 1
		sprintf(buf, "SBC DP, A");
d6752 1
a6752 1
		sprintf(buf, "SBC DP, off %03xh", op[2]);
d6757 1
a6757 1
		sprintf(buf, "SBC DP, #%05xh", (op[3]<<8)|op[2]);
d6762 1
a6762 1
		sprintf(buf, "SLL DP");
d6767 1
a6767 1
		sprintf(buf, "SRA DP");
d6772 1
a6772 1
		sprintf(buf, "SRL DP");
d6777 1
a6777 1
		sprintf(buf, "SUB A, DP");
d6782 1
a6782 1
		sprintf(buf, "SUB DP, A");
d6787 1
a6787 1
		sprintf(buf, "SUB DP, off %03xh", op[2]);
d6792 1
a6792 1
		sprintf(buf, "SUB DP, #%05xh", (op[3]<<8)|op[2]);
d6797 1
a6797 1
		sprintf(buf, "XCHG A, DP");
d6802 1
a6802 1
		sprintf(buf, "XOR A, DP");
d6807 1
a6807 1
		sprintf(buf, "XOR DP, A");
d6812 1
a6812 1
		sprintf(buf, "XOR DP, off %03xh", op[2]);
d6817 1
a6817 1
		sprintf(buf, "XOR DP, #%05xh", (op[3]<<8)|op[2]);
d6857 1
a6857 1
		sprintf(buf, "ADC A, #%05xh", (op[2]<<8)|op[1]);
d6862 1
a6862 1
		sprintf(buf, "ADCB A, #%03xh", op[1]);
d6872 1
a6872 1
		sprintf(buf, "ADC A, off %03xh", op[1]);
d6877 1
a6877 1
		sprintf(buf, "ADCB A, off %03xh", op[1]);
d6887 1
a6887 1
		sprintf(buf, "MOVB r0, #%03xh", op[1]);
d6897 1
a6897 1
		sprintf(buf, "MOVB r1, #%03xh", op[1]);
d6907 1
a6907 1
		sprintf(buf, "MOVB r2, #%03xh", op[1]);
d6917 1
a6917 1
		sprintf(buf, "MOVB r3, #%03xh", op[1]);
d6927 1
a6927 1
		sprintf(buf, "MOVB r4, #%03xh", op[1]);
d6937 1
a6937 1
		sprintf(buf, "MOVB r5, #%03xh", op[1]);
d6947 1
a6947 1
		sprintf(buf, "MOVB r6, #%03xh", op[1]);
d6957 1
a6957 1
		sprintf(buf, "MOVB r7, #%03xh", op[1]);
d6967 1
a6967 1
		sprintf(buf, "ADC A, SSP");
d6972 1
a6972 1
		sprintf(buf, "ADC SSP, off %03xh", op[2]);
d6977 1
a6977 1
		sprintf(buf, "ADC SSP, #%05xh", (op[3]<<8)|op[2]);
d6982 1
a6982 1
		sprintf(buf, "ADD A, SSP");
d6987 1
a6987 1
		sprintf(buf, "ADD SSP, A");
d6992 1
a6992 1
		sprintf(buf, "ADD SSP, off %03xh", op[2]);
d6997 1
a6997 1
		sprintf(buf, "ADD SSP, #%05xh", (op[3]<<8)|op[2]);
d7002 1
a7002 1
		sprintf(buf, "AND SSP, A");
d7007 1
a7007 1
		sprintf(buf, "AND A, SSP");
d7012 1
a7012 1
		sprintf(buf, "AND SSP, off %03xh", op[2]);
d7017 1
a7017 1
		sprintf(buf, "AND SSP, #%05xh", (op[3]<<8)|op[2]);
d7022 1
a7022 1
		sprintf(buf, "CAL [SSP]");
d7027 1
a7027 1
		sprintf(buf, "CLR SSP");
d7032 1
a7032 1
		sprintf(buf, "CMP A, SSP");
d7037 1
a7037 1
		sprintf(buf, "CMP SSP, A");
d7042 1
a7042 1
		sprintf(buf, "CMP SSP, off %03xh", op[2]);
d7047 1
a7047 1
		sprintf(buf, "CMP SSP, #%05xh", (op[3]<<8)|op[2]);
d7052 1
a7052 1
		sprintf(buf, "CMPC A, [SSP]");
d7057 1
a7057 1
		sprintf(buf, "CMPCB A, [SSP]");
d7062 1
a7062 1
		sprintf(buf, "DEC SSP");
d7067 1
a7067 1
		sprintf(buf, "INC SSP");
d7072 1
a7072 1
		sprintf(buf, "J [SSP]");
d7076 1
a7076 1
		sprintf(buf, "LC A, [SSP]");
d7081 1
a7081 1
		sprintf(buf, "LCB A, [SSP]");
d7086 1
a7086 1
		sprintf(buf, "MOV A, SSP");
d7092 1
a7092 1
		sprintf(buf, "MOV DP, SSP");
d7097 1
a7097 1
		sprintf(buf, "MOV er0, SSP");
d7102 1
a7102 1
		sprintf(buf, "MOV er1, SSP");
d7107 1
a7107 1
		sprintf(buf, "MOV er2, SSP");
d7112 1
a7112 1
		sprintf(buf, "MOV er3, SSP");
d7117 1
a7117 1
		sprintf(buf, "MOV LRB, SSP");
d7122 1
a7122 1
		sprintf(buf, "MOV SSP, A");
d7127 1
a7127 1
		sprintf(buf, "MOV SSP, #%05xh", (op[3]<<8)|op[2]);
d7132 1
a7132 1
		sprintf(buf, "MOV off %03xh, SSP", op[2]);
d7137 1
a7137 1
		sprintf(buf, "MOV PSW, SSP");
d7142 1
a7142 1
		sprintf(buf, "MOV SSP, SSP");
d7147 1
a7147 1
		sprintf(buf, "MOV USP, SSP");
d7152 1
a7152 1
		sprintf(buf, "MOV X1, SSP");
d7157 1
a7157 1
		sprintf(buf, "MOV X2, SSP");
d7162 1
a7162 1
		sprintf(buf, "OR A, SSP");
d7167 1
a7167 1
		sprintf(buf, "OR SSP, A");
d7172 1
a7172 1
		sprintf(buf, "OR SSP, off %03xh", op[2]);
d7177 1
a7177 1
		sprintf(buf, "OR SSP, #%05xh", (op[3]<<8)|op[2]);
d7182 1
a7182 1
		sprintf(buf, "ROL SSP");
d7187 1
a7187 1
		sprintf(buf, "ROR SSP");
d7192 1
a7192 1
		sprintf(buf, "SBC A, SSP");
d7197 1
a7197 1
		sprintf(buf, "SBC SSP, A");
d7202 1
a7202 1
		sprintf(buf, "SBC SSP, off %03xh", op[2]);
d7207 1
a7207 1
		sprintf(buf, "SBC SSP, #%05xh", (op[3]<<8)|op[2]);
d7212 1
a7212 1
		sprintf(buf, "SLL SSP");
d7217 1
a7217 1
		sprintf(buf, "SRA SSP");
d7222 1
a7222 1
		sprintf(buf, "SRL SSP");
d7227 1
a7227 1
		sprintf(buf, "SUB A, SSP");
d7232 1
a7232 1
		sprintf(buf, "SUB SSP, A");
d7237 1
a7237 1
		sprintf(buf, "SUB SSP, off %03xh", op[2]);
d7242 1
a7242 1
		sprintf(buf, "SUB SSP, #%05xh", (op[3]<<8)|op[2]);
d7247 1
a7247 1
		sprintf(buf, "XCHG A, SSP");
d7252 1
a7252 1
		sprintf(buf, "XOR A, SSP");
d7257 1
a7257 1
		sprintf(buf, "XOR SSP, A");
d7262 1
a7262 1
		sprintf(buf, "XOR SSP, off %03xh", op[2]);
d7267 1
a7267 1
		sprintf(buf, "XOR SSP, #%05xh", (op[3]<<8)|op[2]);
d7277 1
a7277 1
		sprintf(buf, "ADC A, USP");
d7282 1
a7282 1
		sprintf(buf, "ADC USP, off %03xh", op[2]);
d7287 1
a7287 1
		sprintf(buf, "ADC USP, #%05xh", (op[3]<<8)|op[2]);
d7292 1
a7292 1
		sprintf(buf, "ADD A, USP");
d7297 1
a7297 1
		sprintf(buf, "ADD USP, A");
d7302 1
a7302 1
		sprintf(buf, "ADD USP, off %03xh", op[2]);
d7307 1
a7307 1
		sprintf(buf, "ADD USP, #%05xh", (op[3]<<8)|op[2]);
d7312 1
a7312 1
		sprintf(buf, "AND USP, A");
d7317 1
a7317 1
		sprintf(buf, "AND A, USP");
d7322 1
a7322 1
		sprintf(buf, "AND USP, off %03xh", op[2]);
d7327 1
a7327 1
		sprintf(buf, "AND USP, #%05xh", (op[3]<<8)|op[2]);
d7332 1
a7332 1
		sprintf(buf, "CAL [USP]");
d7337 1
a7337 1
		sprintf(buf, "CLR USP");
d7342 1
a7342 1
		sprintf(buf, "CMP A, USP");
d7347 1
a7347 1
		sprintf(buf, "CMP USP, A");
d7352 1
a7352 1
		sprintf(buf, "CMP USP, off %03xh", op[2]);
d7357 1
a7357 1
		sprintf(buf, "CMP USP, #%05xh", (op[3]<<8)|op[2]);
d7362 1
a7362 1
		sprintf(buf, "CMPC A, [USP]");
d7367 1
a7367 1
		sprintf(buf, "CMPC A, %05xh[USP]", (op[3]<<8)|op[2]);
d7372 1
a7372 1
		sprintf(buf, "CMPCB A, [USP]");
d7377 1
a7377 1
		sprintf(buf, "DEC USP");
d7382 1
a7382 1
		sprintf(buf, "INC USP");
d7387 1
a7387 1
		sprintf(buf, "J [USP]");
d7391 1
a7391 1
		sprintf(buf, "LC A, [USP]");
d7396 1
a7396 1
		sprintf(buf, "LC A, %05xh[USP]", (op[3]<<8)|op[2]);
d7401 1
a7401 1
		sprintf(buf, "LCB A, [USP]");
d7406 1
a7406 1
		sprintf(buf, "LCB A, %05xh[USP]", (op[3]<<8)|op[2]);
d7411 1
a7411 1
		sprintf(buf, "MOV A, USP");
d7417 1
a7417 1
		sprintf(buf, "MOV DP, USP");
d7422 1
a7422 1
		sprintf(buf, "MOV er0, USP");
d7427 1
a7427 1
		sprintf(buf, "MOV er1, USP");
d7432 1
a7432 1
		sprintf(buf, "MOV er2, USP");
d7437 1
a7437 1
		sprintf(buf, "MOV er3, USP");
d7442 1
a7442 1
		sprintf(buf, "MOV LRB, USP");
d7447 1
a7447 1
		sprintf(buf, "MOV USP, A");
d7452 1
a7452 1
		sprintf(buf, "MOV USP, #%05xh", (op[3]<<8)|op[2]);
d7457 1
a7457 1
		sprintf(buf, "MOV off %03xh, USP", op[2]);
d7462 1
a7462 1
		sprintf(buf, "MOV PSW, USP");
d7467 1
a7467 1
		sprintf(buf, "MOV SSP, USP");
d7472 1
a7472 1
		sprintf(buf, "MOV USP, USP");
d7477 1
a7477 1
		sprintf(buf, "MOV X1, USP");
d7482 1
a7482 1
		sprintf(buf, "MOV X2, USP");
d7487 1
a7487 1
		sprintf(buf, "OR A, USP");
d7492 1
a7492 1
		sprintf(buf, "OR USP, A");
d7497 1
a7497 1
		sprintf(buf, "OR USP, off %03xh", op[2]);
d7502 1
a7502 1
		sprintf(buf, "OR USP, #%05xh", (op[3]<<8)|op[2]);
d7507 1
a7507 1
		sprintf(buf, "ROL USP");
d7512 1
a7512 1
		sprintf(buf, "ROR USP");
d7517 1
a7517 1
		sprintf(buf, "SBC A, USP");
d7522 1
a7522 1
		sprintf(buf, "SBC USP, A");
d7527 1
a7527 1
		sprintf(buf, "SBC USP, off %03xh", op[2]);
d7532 1
a7532 1
		sprintf(buf, "SBC USP, #%05xh", (op[3]<<8)|op[2]);
d7537 1
a7537 1
		sprintf(buf, "SLL USP");
d7542 1
a7542 1
		sprintf(buf, "SRA USP");
d7547 1
a7547 1
		sprintf(buf, "SRL USP");
d7552 1
a7552 1
		sprintf(buf, "SUB A, USP");
d7557 1
a7557 1
		sprintf(buf, "SUB USP, A");
d7562 1
a7562 1
		sprintf(buf, "SUB USP, off %03xh", op[2]);
d7567 1
a7567 1
		sprintf(buf, "SUB USP, #%05xh", (op[3]<<8)|op[2]);
d7572 1
a7572 1
		sprintf(buf, "XCHG A, USP");
d7577 1
a7577 1
		sprintf(buf, "XOR A, USP");
d7582 1
a7582 1
		sprintf(buf, "XOR USP, A");
d7587 1
a7587 1
		sprintf(buf, "XOR USP, off %03xh", op[2]);
d7592 1
a7592 1
		sprintf(buf, "XOR USP, #%05xh", (op[3]<<8)|op[2]);
d7602 1
a7602 1
		sprintf(buf, "ADCB A, PSWH");
d7607 1
a7607 1
		sprintf(buf, "ADCB PSWH, A");
d7612 1
a7612 1
		sprintf(buf, "ADCB PSWH, off %03xh", op[2]);
d7617 1
a7617 1
		sprintf(buf, "ADCB PSWH, #%03xh", op[2]);
d7622 1
a7622 1
		sprintf(buf, "ADDB A, PSWH");
d7627 1
a7627 1
		sprintf(buf, "ADDB PSWH, A");
d7632 1
a7632 1
		sprintf(buf, "ADDB PSWH, off %03xh", op[2]);
d7637 1
a7637 1
		sprintf(buf, "ADDB PSWH, #%03xh", op[2]);
d7642 1
a7642 1
		sprintf(buf, "ANDB A, PSWH");
d7647 1
a7647 1
		sprintf(buf, "ANDB PSWH, A");
d7652 1
a7652 1
		sprintf(buf, "ANDB PSWH, off %03xh", op[2]);
d7657 1
a7657 1
		sprintf(buf, "ANDB PSWH, #%03xh", op[2]);
d7662 1
a7662 1
		sprintf(buf, "CLRB PSWH");
d7667 1
a7667 1
		sprintf(buf, "CMPB A, PSWH");
d7672 1
a7672 1
		sprintf(buf, "CMPB PSWH, A");
d7677 1
a7677 1
		sprintf(buf, "CMPB PSWH, off %03xh", op[2]);
d7682 1
a7682 1
		sprintf(buf, "CMPB PSWH, #%03xh", op[2]);
d7687 1
a7687 1
		sprintf(buf, "CMPCB A, %05xh[USP]", (op[3]<<8)|op[2]);
d7692 1
a7692 1
		sprintf(buf, "DECB PSWH");
d7702 1
a7702 1
		sprintf(buf, "INCB PSWH");
d7707 1
a7707 1
		sprintf(buf, "MB C, PSWH.0");
d7712 1
a7712 1
		sprintf(buf, "MB C, PSWH.1");
d7717 1
a7717 1
		sprintf(buf, "MB C, PSWH.2");
d7722 1
a7722 1
		sprintf(buf, "MB C, PSWH.3");
d7727 1
a7727 1
		sprintf(buf, "MB C, PSWH.4");
d7732 1
a7732 1
		sprintf(buf, "MB C, PSWH.5");
d7737 1
a7737 1
		sprintf(buf, "MB C, PSWH.6");
d7742 1
a7742 1
		sprintf(buf, "MB C, PSWH.7");
d7747 1
a7747 1
		sprintf(buf, "MB PSWH.0, C");
d7752 1
a7752 1
		sprintf(buf, "MB PSWH.1, C");
d7757 1
a7757 1
		sprintf(buf, "MB PSWH.2, C");
d7762 1
a7762 1
		sprintf(buf, "MB PSWH.3, C");
d7767 1
a7767 1
		sprintf(buf, "MB PSWH.4, C");
d7772 1
a7772 1
		sprintf(buf, "MB PSWH.5, C");
d7777 1
a7777 1
		sprintf(buf, "MB PSWH.6, C");
d7782 1
a7782 1
		sprintf(buf, "MB PSWH.7, C");
d7787 1
a7787 1
		sprintf(buf, "MBR C, PSWH");
d7792 1
a7792 1
		sprintf(buf, "MBR PSWH, C");
d7797 1
a7797 1
		sprintf(buf, "MOVB A, PSWH");
d7803 1
a7803 1
		sprintf(buf, "MOVB PSWH, A");
d7808 1
a7808 1
		sprintf(buf, "MOVB off %03xh, PSWH", op[2]);
d7813 1
a7813 1
		sprintf(buf, "MOVB PSWH, #%03xh", op[2]);
d7818 1
a7818 1
		sprintf(buf, "MOVB PSWH, PSWH");
d7823 1
a7823 1
		sprintf(buf, "MOVB PSWL, PSWH");
d7828 1
a7828 1
		sprintf(buf, "MOVB r0, PSWH");
d7833 1
a7833 1
		sprintf(buf, "MOVB r1, PSWH");
d7838 1
a7838 1
		sprintf(buf, "MOVB r2, PSWH");
d7843 1
a7843 1
		sprintf(buf, "MOVB r3, PSWH");
d7848 1
a7848 1
		sprintf(buf, "MOVB r4, PSWH");
d7853 1
a7853 1
		sprintf(buf, "MOVB r5, PSWH");
d7858 1
a7858 1
		sprintf(buf, "MOVB r6, PSWH");
d7863 1
a7863 1
		sprintf(buf, "MOVB r7, PSWH");
d7873 1
a7873 1
		sprintf(buf, "ORB A, PSWH");
d7878 1
a7878 1
		sprintf(buf, "ORB PSWH, A");
d7883 1
a7883 1
		sprintf(buf, "ORB PSWH, off %03xh", op[2]);
d7888 1
a7888 1
		sprintf(buf, "ORB PSWH, #%03xh", op[2]);
d7893 1
a7893 1
		sprintf(buf, "RB PSWH.0");
d7898 1
a7898 1
		sprintf(buf, "RB PSWH.1");
d7903 1
a7903 1
		sprintf(buf, "RB PSWH.2");
d7908 1
a7908 1
		sprintf(buf, "RB PSWH.3");
d7913 1
a7913 1
		sprintf(buf, "RB PSWH.4");
d7919 1
a7919 1
		sprintf(buf, "RB PSWH.5");
d7924 1
a7924 1
		sprintf(buf, "RB PSWH.6");
d7929 1
a7929 1
		sprintf(buf, "RB PSWH.7");
d7934 1
a7934 1
		sprintf(buf, "RBR PSWH");
d7939 1
a7939 1
		sprintf(buf, "ROLB PSWH");
d7944 1
a7944 1
		sprintf(buf, "RORB PSWH");
d7949 1
a7949 1
		sprintf(buf, "SB PSWH.0");
d7954 1
a7954 1
		sprintf(buf, "SB PSWH.1");
d7959 1
a7959 1
		sprintf(buf, "SB PSWH.2");
d7964 1
a7964 1
		sprintf(buf, "SB PSWH.3");
d7969 1
a7969 1
		sprintf(buf, "SB PSWH.4");
d7975 1
a7975 1
		sprintf(buf, "SB PSWH.5");
d7980 1
a7980 1
		sprintf(buf, "SB PSWH.6");
d7985 1
a7985 1
		sprintf(buf, "SB PSWH.7");
d7990 1
a7990 1
		sprintf(buf, "SBCB A, PSWH");
d7995 1
a7995 1
		sprintf(buf, "SBCB PSWH, A");
d8000 1
a8000 1
		sprintf(buf, "SBCB PSWH, off %03xh", op[2]);
d8005 1
a8005 1
		sprintf(buf, "SBCB PSWH, #%03xh", op[2]);
d8010 1
a8010 1
		sprintf(buf, "SBR PSWH");
d8015 1
a8015 1
		sprintf(buf, "SLLB PSWH");
d8020 1
a8020 1
		sprintf(buf, "SRAB PSWH");
d8025 1
a8025 1
		sprintf(buf, "SRLB PSWH");
d8030 1
a8030 1
		sprintf(buf, "SUBB A, PSWH");
d8035 1
a8035 1
		sprintf(buf, "SUBB PSWH, A");
d8040 1
a8040 1
		sprintf(buf, "SUBB PSWH, off %03xh", op[2]);
d8045 1
a8045 1
		sprintf(buf, "SUBB PSWH, #%03xh", op[2]);
d8050 1
a8050 1
		sprintf(buf, "TRB PSWH");
d8055 1
a8055 1
		sprintf(buf, "XCHGB A, PSWH");
d8060 1
a8060 1
		sprintf(buf, "XORB A, PSWH");
d8065 1
a8065 1
		sprintf(buf, "XORB PSWH, A");
d8070 1
a8070 1
		sprintf(buf, "XORB PSWH, off %03xh", op[2]);
d8075 1
a8075 1
		sprintf(buf, "XORB PSWH, #%03xh", op[2]);
d8085 1
a8085 1
		sprintf(buf, "ADCB A, PSWL");
d8090 1
a8090 1
		sprintf(buf, "ADCB PSWL, A");
d8095 1
a8095 1
		sprintf(buf, "ADCB PSWL, off %03xh", op[2]);
d8100 1
a8100 1
		sprintf(buf, "ADCB PSWL, #%03xh", op[2]);
d8105 1
a8105 1
		sprintf(buf, "ADDB A, PSWL");
d8110 1
a8110 1
		sprintf(buf, "ADDB PSWL, A");
d8115 1
a8115 1
		sprintf(buf, "ADDB PSWL, off %03xh", op[2]);
d8120 1
a8120 1
		sprintf(buf, "ADDB PSWL, #%03xh", op[2]);
d8125 1
a8125 1
		sprintf(buf, "ANDB A, PSWL");
d8130 1
a8130 1
		sprintf(buf, "ANDB PSWL, A");
d8135 1
a8135 1
		sprintf(buf, "ANDB PSWL, off %03xh", op[2]);
d8140 1
a8140 1
		sprintf(buf, "ANDB PSWL, #%03xh", op[2]);
d8145 1
a8145 1
		sprintf(buf, "CLRB PSWL");
d8150 1
a8150 1
		sprintf(buf, "CMPB A, PSWL");
d8155 1
a8155 1
		sprintf(buf, "CMPB PSWL, A");
d8160 1
a8160 1
		sprintf(buf, "CMPB PSWL, off %03xh", op[2]);
d8165 1
a8165 1
		sprintf(buf, "CMPB PSWL, #%03xh", op[2]);
d8170 1
a8170 1
		sprintf(buf, "DECB PSWL");
d8175 1
a8175 1
		sprintf(buf, "INCB PSWL");
d8180 1
a8180 1
		sprintf(buf, "MB C, PSWL.0");
d8185 1
a8185 1
		sprintf(buf, "MB C, PSWL.1");
d8190 1
a8190 1
		sprintf(buf, "MB C, PSWL.2");
d8195 1
a8195 1
		sprintf(buf, "MB C, PSWL.3");
d8200 1
a8200 1
		sprintf(buf, "MB C, PSWL.4");
d8205 1
a8205 1
		sprintf(buf, "MB C, PSWL.5");
d8210 1
a8210 1
		sprintf(buf, "MB C, PSWL.6");
d8215 1
a8215 1
		sprintf(buf, "MB C, PSWL.7");
d8220 1
a8220 1
		sprintf(buf, "MB PSWL.0, C");
d8225 1
a8225 1
		sprintf(buf, "MB PSWL.1, C");
d8230 1
a8230 1
		sprintf(buf, "MB PSWL.2, C");
d8235 1
a8235 1
		sprintf(buf, "MB PSWL.3, C");
d8240 1
a8240 1
		sprintf(buf, "MB PSWL.4, C");
d8245 1
a8245 1
		sprintf(buf, "MB PSWL.5, C");
d8250 1
a8250 1
		sprintf(buf, "MB PSWL.6, C");
d8255 1
a8255 1
		sprintf(buf, "MB PSWL.7, C");
d8260 1
a8260 1
		sprintf(buf, "MBR C, PSWL");
d8265 1
a8265 1
		sprintf(buf, "MBR PSWL, C");
d8270 1
a8270 1
		sprintf(buf, "MOVB A, PSWL");
d8276 1
a8276 1
		sprintf(buf, "MOVB PSWL, A");
d8281 1
a8281 1
		sprintf(buf, "MOVB off %03xh, PSWL", op[2]);
d8286 1
a8286 1
		sprintf(buf, "MOVB PSWL, #%03xh", op[2]);
d8291 1
a8291 1
		sprintf(buf, "MOVB PSWH, PSWL");
d8296 1
a8296 1
		sprintf(buf, "MOVB PSWL, PSWL");
d8301 1
a8301 1
		sprintf(buf, "MOVB r0, PSWL");
d8306 1
a8306 1
		sprintf(buf, "MOVB r1, PSWL");
d8311 1
a8311 1
		sprintf(buf, "MOVB r2, PSWL");
d8316 1
a8316 1
		sprintf(buf, "MOVB r3, PSWL");
d8321 1
a8321 1
		sprintf(buf, "MOVB r4, PSWL");
d8326 1
a8326 1
		sprintf(buf, "MOVB r5, PSWL");
d8331 1
a8331 1
		sprintf(buf, "MOVB r6, PSWL");
d8336 1
a8336 1
		sprintf(buf, "MOVB r7, PSWL");
d8341 1
a8341 1
		sprintf(buf, "ORB A, PSWL");
d8346 1
a8346 1
		sprintf(buf, "ORB PSWL, A");
d8351 1
a8351 1
		sprintf(buf, "ORB PSWL, off %03xh", op[2]);
d8356 1
a8356 1
		sprintf(buf, "ORB PSWL, #%03xh", op[2]);
d8361 1
a8361 1
		sprintf(buf, "RB PSWL.0");
d8366 1
a8366 1
		sprintf(buf, "RB PSWL.1");
d8371 1
a8371 1
		sprintf(buf, "RB PSWL.2");
d8376 1
a8376 1
		sprintf(buf, "RB PSWL.3");
d8381 1
a8381 1
		sprintf(buf, "RB PSWL.4");
d8386 1
a8386 1
		sprintf(buf, "RB PSWL.5");
d8391 1
a8391 1
		sprintf(buf, "RB PSWL.6");
d8396 1
a8396 1
		sprintf(buf, "RB PSWL.7");
d8401 1
a8401 1
		sprintf(buf, "RBR PSWL");
d8406 1
a8406 1
		sprintf(buf, "ROLB PSWL");
d8411 1
a8411 1
		sprintf(buf, "RORB PSWL");
d8416 1
a8416 1
		sprintf(buf, "SB PSWL.0");
d8421 1
a8421 1
		sprintf(buf, "SB PSWL.1");
d8426 1
a8426 1
		sprintf(buf, "SB PSWL.2");
d8431 1
a8431 1
		sprintf(buf, "SB PSWL.3");
d8436 1
a8436 1
		sprintf(buf, "SB PSWL.4");
d8441 1
a8441 1
		sprintf(buf, "SB PSWL.5");
d8446 1
a8446 1
		sprintf(buf, "SB PSWL.6");
d8451 1
a8451 1
		sprintf(buf, "SB PSWL.7");
d8456 1
a8456 1
		sprintf(buf, "SBCB A, PSWL");
d8461 1
a8461 1
		sprintf(buf, "SBCB PSWL, A");
d8466 1
a8466 1
		sprintf(buf, "SBCB PSWL, off %03xh", op[2]);
d8471 1
a8471 1
		sprintf(buf, "SBCB PSWL, #%03xh", op[2]);
d8476 1
a8476 1
		sprintf(buf, "SBR PSWL");
d8481 1
a8481 1
		sprintf(buf, "SLLB PSWL");
d8486 1
a8486 1
		sprintf(buf, "SRAB PSWL");
d8491 1
a8491 1
		sprintf(buf, "SRLB PSWL");
d8496 1
a8496 1
		sprintf(buf, "SUBB A, PSWL");
d8501 1
a8501 1
		sprintf(buf, "SUBB PSWL, A");
d8506 1
a8506 1
		sprintf(buf, "SUBB PSWL, off %03xh", op[2]);
d8511 1
a8511 1
		sprintf(buf, "SUBB PSWL, #%03xh", op[2]);
d8516 1
a8516 1
		sprintf(buf, "TRB PSWL");
d8521 1
a8521 1
		sprintf(buf, "XCHGB A, PSWL");
d8526 1
a8526 1
		sprintf(buf, "XORB A, PSWL");
d8531 1
a8531 1
		sprintf(buf, "XORB PSWL, A");
d8536 1
a8536 1
		sprintf(buf, "XORB PSWL, off %03xh", op[2]);
d8541 1
a8541 1
		sprintf(buf, "XORB PSWL, #%03xh", op[2]);
d8551 1
a8551 1
		sprintf(buf, "ADC A, LRB");
d8556 1
a8556 1
		sprintf(buf, "ADC LRB, #%05xh", (op[3]<<8)|op[2]);
d8561 1
a8561 1
		sprintf(buf, "ADD A, LRB");
d8566 1
a8566 1
		sprintf(buf, "ADD LRB, A");
d8571 1
a8571 1
		sprintf(buf, "ADD LRB, #%05xh", (op[3]<<8)|op[2]);
d8576 1
a8576 1
		sprintf(buf, "AND LRB, A");
d8581 1
a8581 1
		sprintf(buf, "AND A, LRB");
d8586 1
a8586 1
		sprintf(buf, "AND LRB, #%05xh", (op[3]<<8)|op[2]);
d8591 1
a8591 1
		sprintf(buf, "CAL [LRB]");
d8596 1
a8596 1
		sprintf(buf, "CLR LRB");
d8601 1
a8601 1
		sprintf(buf, "CMP A, LRB");
d8606 1
a8606 1
		sprintf(buf, "CMP LRB, A");
d8611 1
a8611 1
		sprintf(buf, "CMP LRB, off %03xh", op[2]);
d8616 1
a8616 1
		sprintf(buf, "CMP LRB, #%05xh", (op[3]<<8)|op[2]);
d8621 1
a8621 1
		sprintf(buf, "CMPC A, [LRB]");
d8626 1
a8626 1
		sprintf(buf, "CMPCB A, [LRB]");
d8631 1
a8631 1
		sprintf(buf, "J [LRB]");
d8635 1
a8635 1
		sprintf(buf, "LC A, [LRB]");
d8640 1
a8640 1
		sprintf(buf, "LCB A, [LRB]");
d8645 1
a8645 1
		sprintf(buf, "MOV A, LRB");
d8651 1
a8651 1
		sprintf(buf, "MOV DP, LRB");
d8656 1
a8656 1
		sprintf(buf, "MOV er0, LRB");
d8661 1
a8661 1
		sprintf(buf, "MOV er1, LRB");
d8666 1
a8666 1
		sprintf(buf, "MOV er2, LRB");
d8671 1
a8671 1
		sprintf(buf, "MOV er3, LRB");
d8676 1
a8676 1
		sprintf(buf, "MOV LRB, LRB");
d8681 1
a8681 1
		sprintf(buf, "MOV LRB, A");
d8686 1
a8686 1
		sprintf(buf, "MOV off %03xh, LRB", op[2]);
d8691 1
a8691 1
		sprintf(buf, "MOV PSW, LRB");
d8696 1
a8696 1
		sprintf(buf, "MOV SSP, LRB");
d8701 1
a8701 1
		sprintf(buf, "MOV USP, LRB");
d8706 1
a8706 1
		sprintf(buf, "MOV X1, LRB");
d8711 1
a8711 1
		sprintf(buf, "MOV X2, LRB");
d8716 1
a8716 1
		sprintf(buf, "OR A, LRB");
d8721 1
a8721 1
		sprintf(buf, "OR LRB, A");
d8726 1
a8726 1
		sprintf(buf, "OR LRB, off %03xh", op[2]);
d8731 1
a8731 1
		sprintf(buf, "OR LRB, #%05xh", (op[3]<<8)|op[2]);
d8736 1
a8736 1
		sprintf(buf, "ROL LRB");
d8741 1
a8741 1
		sprintf(buf, "ROR LRB");
d8746 1
a8746 1
		sprintf(buf, "SBC A, LRB");
d8751 1
a8751 1
		sprintf(buf, "SBC LRB, A");
d8756 1
a8756 1
		sprintf(buf, "SBC LRB, off %03xh", op[2]);
d8761 1
a8761 1
		sprintf(buf, "SBC LRB, #%05xh", (op[3]<<8)|op[2]);
d8766 1
a8766 1
		sprintf(buf, "SLL LRB");
d8771 1
a8771 1
		sprintf(buf, "SRA LRB");
d8776 1
a8776 1
		sprintf(buf, "SRL LRB");
d8781 1
a8781 1
		sprintf(buf, "SUB A, LRB");
d8786 1
a8786 1
		sprintf(buf, "SUB LRB, A");
d8791 1
a8791 1
		sprintf(buf, "SUB LRB, off %03xh", op[2]);
d8796 1
a8796 1
		sprintf(buf, "SUB LRB, #%05xh", (op[3]<<8)|op[2]);
d8801 1
a8801 1
		sprintf(buf, "XCHG A, LRB");
d8806 1
a8806 1
		sprintf(buf, "XOR A, LRB");
d8811 1
a8811 1
		sprintf(buf, "XOR LRB, A");
d8816 1
a8816 1
		sprintf(buf, "XOR LRB, off %03xh", op[2]);
d8821 1
a8821 1
		sprintf(buf, "XOR LRB, #%05xh", (op[3]<<8)|op[2]);
d8831 1
a8831 1
		sprintf(buf, "SUB A, #%05xh", (op[2]<<8)|op[1]);
d8836 1
a8836 1
		sprintf(buf, "SUBB A, #%03xh", op[1]);
d8846 1
a8846 1
		sprintf(buf, "SUB A, off %03xh", op[1]);
d8851 1
a8851 1
		sprintf(buf, "SUBB A, off %03xh", op[1]);
d8861 1
a8861 1
		sprintf(buf, "INCB r0");
d8871 1
a8871 1
		sprintf(buf, "INCB r1");
d8881 1
a8881 1
		sprintf(buf, "INCB r2");
d8891 1
a8891 1
		sprintf(buf, "INCB r3");
d8901 1
a8901 1
		sprintf(buf, "INCB r4");
d8911 1
a8911 1
		sprintf(buf, "INCB r5");
d8921 1
a8921 1
		sprintf(buf, "INCB r6");
d8931 1
a8931 1
		sprintf(buf, "INCB r7");
d8941 1
a8941 1
		sprintf(buf, "ADC A, %05xh[X1]", (op[2]<<8)|op[1]);
d8946 1
a8946 1
		sprintf(buf, "ADC %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d8951 1
a8951 1
		sprintf(buf, "ADC %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8956 1
a8956 1
		sprintf(buf, "ADD A, %05xh[X1]", (op[2]<<8)|op[1]);
d8961 1
a8961 1
		sprintf(buf, "ADD %05xh[X1], A", (op[2]<<8)|op[1]);
d8966 1
a8966 1
		sprintf(buf, "ADD %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d8971 1
a8971 1
		sprintf(buf, "ADD %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8976 1
a8976 1
		sprintf(buf, "AND %05xh[X1], A", (op[2]<<8)|op[1]);
d8981 1
a8981 1
		sprintf(buf, "AND A, %05xh[X1]", (op[2]<<8)|op[1]);
d8986 1
a8986 1
		sprintf(buf, "AND %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d8991 1
a8991 1
		sprintf(buf, "AND %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8996 1
a8996 1
		sprintf(buf, "CAL [%05xh[X1]]", (op[2]<<8)|op[1]);
d9001 1
a9001 1
		sprintf(buf, "CLR %05xh[X1]", (op[2]<<8)|op[1]);
d9006 1
a9006 1
		sprintf(buf, "CMP A, %05xh[X1]", (op[2]<<8)|op[1]);
d9011 1
a9011 1
		sprintf(buf, "CMP %05xh[X1], A", (op[2]<<8)|op[1]);
d9016 1
a9016 1
		sprintf(buf, "CMP %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9021 1
a9021 1
		sprintf(buf, "CMP %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9026 1
a9026 1
		sprintf(buf, "CMPC A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9031 1
a9031 1
		sprintf(buf, "CMPCB A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9036 1
a9036 1
		sprintf(buf, "DEC %05xh[X1]", (op[2]<<8)|op[1]);
d9041 1
a9041 1
		sprintf(buf, "INC %05xh[X1]", (op[2]<<8)|op[1]);
d9046 1
a9046 1
		sprintf(buf, "J [%05xh[X1]]", (op[2]<<8)|op[1]);
d9050 1
a9050 1
		sprintf(buf, "LC A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9055 1
a9055 1
		sprintf(buf, "LCB A, [%05xh[X1]]", (op[2]<<8)|op[1]);
d9060 1
a9060 1
		sprintf(buf, "MOV A, %05xh[X1]", (op[2]<<8)|op[1]);
d9066 1
a9066 1
		sprintf(buf, "MOV DP, %05xh[X1]", (op[2]<<8)|op[1]);
d9071 1
a9071 1
		sprintf(buf, "MOV er0, %05xh[X1]", (op[2]<<8)|op[1]);
d9076 1
a9076 1
		sprintf(buf, "MOV er1, %05xh[X1]", (op[2]<<8)|op[1]);
d9081 1
a9081 1
		sprintf(buf, "MOV er2, %05xh[X1]", (op[2]<<8)|op[1]);
d9086 1
a9086 1
		sprintf(buf, "MOV er3, %05xh[X1]", (op[2]<<8)|op[1]);
d9091 1
a9091 1
		sprintf(buf, "MOV LRB, %05xh[X1]", (op[2]<<8)|op[1]);
d9096 1
a9096 1
		sprintf(buf, "MOV %05xh[X1], A", (op[2]<<8)|op[1]);
d9101 1
a9101 1
		sprintf(buf, "MOV %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9106 1
a9106 1
		sprintf(buf, "MOV off %03xh, %05xh[X1]", op[4], (op[2]<<8)|op[1]);
d9111 1
a9111 1
		sprintf(buf, "MOV PSW, %05xh[X1]", (op[2]<<8)|op[1]);
d9116 1
a9116 1
		sprintf(buf, "MOV SSP, %05xh[X1]", (op[2]<<8)|op[1]);
d9121 1
a9121 1
		sprintf(buf, "MOV USP, %05xh[X1]", (op[2]<<8)|op[1]);
d9126 1
a9126 1
		sprintf(buf, "MOV X1, %05xh[X1]", (op[2]<<8)|op[1]);
d9131 1
a9131 1
		sprintf(buf, "MOV X2, %05xh[X1]", (op[2]<<8)|op[1]);
d9136 1
a9136 1
		sprintf(buf, "OR A, %05xh[X1]", (op[2]<<8)|op[1]);
d9141 1
a9141 1
		sprintf(buf, "OR %05xh[X1], A", (op[2]<<8)|op[1]);
d9146 1
a9146 1
		sprintf(buf, "OR %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9151 1
a9151 1
		sprintf(buf, "OR %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9156 1
a9156 1
		sprintf(buf, "ROL %05xh[X1]", (op[2]<<8)|op[1]);
d9161 1
a9161 1
		sprintf(buf, "ROR %05xh[X1]", (op[2]<<8)|op[1]);
d9166 1
a9166 1
		sprintf(buf, "SBC A, %05xh[X1]", (op[2]<<8)|op[1]);
d9171 1
a9171 1
		sprintf(buf, "SBC %05xh[X1], A", (op[2]<<8)|op[1]);
d9176 1
a9176 1
		sprintf(buf, "SBC %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9181 1
a9181 1
		sprintf(buf, "SBC %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9186 1
a9186 1
		sprintf(buf, "SLL %05xh[X1]", (op[2]<<8)|op[1]);
d9191 1
a9191 1
		sprintf(buf, "SRA %05xh[X1]", (op[2]<<8)|op[1]);
d9196 1
a9196 1
		sprintf(buf, "SRL %05xh[X1]", (op[2]<<8)|op[1]);
d9201 1
a9201 1
		sprintf(buf, "SUB A, %05xh[X1]", (op[2]<<8)|op[1]);
d9206 1
a9206 1
		sprintf(buf, "SUB %05xh[X1], A", (op[2]<<8)|op[1]);
d9211 1
a9211 1
		sprintf(buf, "SUB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9216 1
a9216 1
		sprintf(buf, "SUB %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9221 1
a9221 1
		sprintf(buf, "XCHG A, %05xh[X1]", (op[2]<<8)|op[1]);
d9226 1
a9226 1
		sprintf(buf, "XOR A, %05xh[X1]", (op[2]<<8)|op[1]);
d9231 1
a9231 1
		sprintf(buf, "XOR %05xh[X1], A", (op[2]<<8)|op[1]);
d9236 1
a9236 1
		sprintf(buf, "XOR %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d9241 1
a9241 1
		sprintf(buf, "XOR %05xh[X1], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9251 1
a9251 1
		sprintf(buf, "ADC A, %05xh[X2]", (op[2]<<8)|op[1]);
d9256 1
a9256 1
		sprintf(buf, "ADC %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9261 1
a9261 1
		sprintf(buf, "ADC %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9266 1
a9266 1
		sprintf(buf, "ADD A, %05xh[X2]", (op[2]<<8)|op[1]);
d9271 1
a9271 1
		sprintf(buf, "ADD %05xh[X2], A", (op[2]<<8)|op[1]);
d9276 1
a9276 1
		sprintf(buf, "ADD %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9281 1
a9281 1
		sprintf(buf, "ADD %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9286 1
a9286 1
		sprintf(buf, "AND %05xh[X2], A", (op[2]<<8)|op[1]);
d9291 1
a9291 1
		sprintf(buf, "AND A, %05xh[X2]", (op[2]<<8)|op[1]);
d9296 1
a9296 1
		sprintf(buf, "AND %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9301 1
a9301 1
		sprintf(buf, "AND %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9306 1
a9306 1
		sprintf(buf, "CAL [%05xh[X2]]", (op[2]<<8)|op[1]);
d9311 1
a9311 1
		sprintf(buf, "CLR %05xh[X2]", (op[2]<<8)|op[1]);
d9316 1
a9316 1
		sprintf(buf, "CMP A, %05xh[X2]", (op[2]<<8)|op[1]);
d9321 1
a9321 1
		sprintf(buf, "CMP %05xh[X2], A", (op[2]<<8)|op[1]);
d9326 1
a9326 1
		sprintf(buf, "CMP %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9331 1
a9331 1
		sprintf(buf, "CMP %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9336 1
a9336 1
		sprintf(buf, "CMPC A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9341 1
a9341 1
		sprintf(buf, "CMPCB A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9346 1
a9346 1
		sprintf(buf, "DEC %05xh[X2]", (op[2]<<8)|op[1]);
d9351 1
a9351 1
		sprintf(buf, "INC %05xh[X2]", (op[2]<<8)|op[1]);
d9356 1
a9356 1
		sprintf(buf, "J [%05xh[X2]]", (op[2]<<8)|op[1]);
d9360 1
a9360 1
		sprintf(buf, "LC A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9365 1
a9365 1
		sprintf(buf, "LCB A, [%05xh[X2]]", (op[2]<<8)|op[1]);
d9370 1
a9370 1
		sprintf(buf, "MOV A, %05xh[X2]", (op[2]<<8)|op[1]);
d9376 1
a9376 1
		sprintf(buf, "MOV DP, %05xh[X2]", (op[2]<<8)|op[1]);
d9381 1
a9381 1
		sprintf(buf, "MOV er0, %05xh[X2]", (op[2]<<8)|op[1]);
d9386 1
a9386 1
		sprintf(buf, "MOV er1, %05xh[X2]", (op[2]<<8)|op[1]);
d9391 1
a9391 1
		sprintf(buf, "MOV er2, %05xh[X2]", (op[2]<<8)|op[1]);
d9396 1
a9396 1
		sprintf(buf, "MOV er3, %05xh[X2]", (op[2]<<8)|op[1]);
d9401 1
a9401 1
		sprintf(buf, "MOV LRB, %05xh[X2]", (op[2]<<8)|op[1]);
d9406 1
a9406 1
		sprintf(buf, "MOV %05xh[X2], A", (op[2]<<8)|op[1]);
d9411 1
a9411 1
		sprintf(buf, "MOV %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9416 1
a9416 1
		sprintf(buf, "MOV off %03xh, %05xh[X2]", op[4], (op[2]<<8)|op[1]);
d9421 1
a9421 1
		sprintf(buf, "MOV PSW, %05xh[X2]", (op[2]<<8)|op[1]);
d9426 1
a9426 1
		sprintf(buf, "MOV SSP, %05xh[X2]", (op[2]<<8)|op[1]);
d9431 1
a9431 1
		sprintf(buf, "MOV USP, %05xh[X2]", (op[2]<<8)|op[1]);
d9436 1
a9436 1
		sprintf(buf, "MOV X1, %05xh[X2]", (op[2]<<8)|op[1]);
d9441 1
a9441 1
		sprintf(buf, "MOV X2, %05xh[X2]", (op[2]<<8)|op[1]);
d9446 1
a9446 1
		sprintf(buf, "OR A, %05xh[X2]", (op[2]<<8)|op[1]);
d9451 1
a9451 1
		sprintf(buf, "OR %05xh[X2], A", (op[2]<<8)|op[1]);
d9456 1
a9456 1
		sprintf(buf, "OR %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9461 1
a9461 1
		sprintf(buf, "OR %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9466 1
a9466 1
		sprintf(buf, "ROL %05xh[X2]", (op[2]<<8)|op[1]);
d9471 1
a9471 1
		sprintf(buf, "ROR %05xh[X2]", (op[2]<<8)|op[1]);
d9476 1
a9476 1
		sprintf(buf, "SBC A, %05xh[X2]", (op[2]<<8)|op[1]);
d9481 1
a9481 1
		sprintf(buf, "SBC %05xh[X2], A", (op[2]<<8)|op[1]);
d9486 1
a9486 1
		sprintf(buf, "SBC %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9491 1
a9491 1
		sprintf(buf, "SBC %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9496 1
a9496 1
		sprintf(buf, "SLL %05xh[X2]", (op[2]<<8)|op[1]);
d9501 1
a9501 1
		sprintf(buf, "SRA %05xh[X2]", (op[2]<<8)|op[1]);
d9506 1
a9506 1
		sprintf(buf, "SRL %05xh[X2]", (op[2]<<8)|op[1]);
d9511 1
a9511 1
		sprintf(buf, "SUB A, %05xh[X2]", (op[2]<<8)|op[1]);
d9516 1
a9516 1
		sprintf(buf, "SUB %05xh[X2], A", (op[2]<<8)|op[1]);
d9521 1
a9521 1
		sprintf(buf, "SUB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9526 1
a9526 1
		sprintf(buf, "SUB %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9531 1
a9531 1
		sprintf(buf, "XCHG A, %05xh[X2]", (op[2]<<8)|op[1]);
d9536 1
a9536 1
		sprintf(buf, "XOR A, %05xh[X2]", (op[2]<<8)|op[1]);
d9541 1
a9541 1
		sprintf(buf, "XOR %05xh[X2], A", (op[2]<<8)|op[1]);
d9546 1
a9546 1
		sprintf(buf, "XOR %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d9551 1
a9551 1
		sprintf(buf, "XOR %05xh[X2], #%05xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9561 1
a9561 1
		sprintf(buf, "ADC A, [DP]");
d9566 1
a9566 1
		sprintf(buf, "ADC [DP], off %03xh", op[2]);
d9571 1
a9571 1
		sprintf(buf, "ADC [DP], #%05xh", (op[3]<<8)|op[2]);
d9576 1
a9576 1
		sprintf(buf, "ADD A, [DP]");
d9581 1
a9581 1
		sprintf(buf, "ADD [DP], A");
d9586 1
a9586 1
		sprintf(buf, "ADD [DP], off %03xh", op[2]);
d9591 1
a9591 1
		sprintf(buf, "ADD [DP], #%05xh", (op[3]<<8)|op[2]);
d9596 1
a9596 1
		sprintf(buf, "AND [DP], A");
d9601 1
a9601 1
		sprintf(buf, "AND A, [DP]");
d9606 1
a9606 1
		sprintf(buf, "AND [DP], off %03xh", op[2]);
d9611 1
a9611 1
		sprintf(buf, "AND [DP], #%05xh", (op[3]<<8)|op[2]);
d9616 1
a9616 1
		sprintf(buf, "CAL [[DP]]");
d9621 1
a9621 1
		sprintf(buf, "CLR [DP]");
d9626 1
a9626 1
		sprintf(buf, "CMP A, [DP]");
d9631 1
a9631 1
		sprintf(buf, "CMP [DP], A");
d9636 1
a9636 1
		sprintf(buf, "CMP [DP], off %03xh", op[2]);
d9641 1
a9641 1
		sprintf(buf, "CMP [DP], #%05xh", (op[3]<<8)|op[2]);
d9646 1
a9646 1
		sprintf(buf, "CMPC A, [[DP]]");
d9651 1
a9651 1
		sprintf(buf, "CMPCB A, [[DP]]");
d9656 1
a9656 1
		sprintf(buf, "DEC [DP]");
d9661 1
a9661 1
		sprintf(buf, "INC [DP]");
d9666 1
a9666 1
		sprintf(buf, "J [[DP]]");
d9670 1
a9670 1
		sprintf(buf, "LC A, [[DP]]");
d9675 1
a9675 1
		sprintf(buf, "LCB A, [[DP]]");
d9680 1
a9680 1
		sprintf(buf, "MOV A, [DP]");
d9686 1
a9686 1
		sprintf(buf, "MOV DP, [DP]");
d9691 1
a9691 1
		sprintf(buf, "MOV er0, [DP]");
d9696 1
a9696 1
		sprintf(buf, "MOV er1, [DP]");
d9701 1
a9701 1
		sprintf(buf, "MOV er2, [DP]");
d9706 1
a9706 1
		sprintf(buf, "MOV er3, [DP]");
d9711 1
a9711 1
		sprintf(buf, "MOV LRB, [DP]");
d9716 1
a9716 1
		sprintf(buf, "MOV [DP], A");
d9721 1
a9721 1
		sprintf(buf, "MOV [DP], #%05xh", (op[3]<<8)|op[2]);
d9726 1
a9726 1
		sprintf(buf, "MOV off %03xh, [DP]", op[2]);
d9731 1
a9731 1
		sprintf(buf, "MOV PSW, [DP]");
d9736 1
a9736 1
		sprintf(buf, "MOV SSP, [DP]");
d9741 1
a9741 1
		sprintf(buf, "MOV USP, [DP]");
d9746 1
a9746 1
		sprintf(buf, "MOV X1, [DP]");
d9751 1
a9751 1
		sprintf(buf, "MOV X2, [DP]");
d9756 1
a9756 1
		sprintf(buf, "OR A, [DP]");
d9761 1
a9761 1
		sprintf(buf, "OR [DP], A");
d9766 1
a9766 1
		sprintf(buf, "OR [DP], off %03xh", op[2]);
d9771 1
a9771 1
		sprintf(buf, "OR [DP], #%05xh", (op[3]<<8)|op[2]);
d9776 1
a9776 1
		sprintf(buf, "ROL [DP]");
d9781 1
a9781 1
		sprintf(buf, "ROR [DP]");
d9786 1
a9786 1
		sprintf(buf, "SBC A, [DP]");
d9791 1
a9791 1
		sprintf(buf, "SBC [DP], A");
d9796 1
a9796 1
		sprintf(buf, "SBC [DP], off %03xh", op[2]);
d9801 1
a9801 1
		sprintf(buf, "SBC [DP], #%05xh", (op[3]<<8)|op[2]);
d9806 1
a9806 1
		sprintf(buf, "SLL [DP]");
d9811 1
a9811 1
		sprintf(buf, "SRA [DP]");
d9816 1
a9816 1
		sprintf(buf, "SRL [DP]");
d9821 1
a9821 1
		sprintf(buf, "SUB A, [DP]");
d9826 1
a9826 1
		sprintf(buf, "SUB [DP], A");
d9831 1
a9831 1
		sprintf(buf, "SUB [DP], off %03xh", op[2]);
d9836 1
a9836 1
		sprintf(buf, "SUB [DP], #%05xh", (op[3]<<8)|op[2]);
d9841 1
a9841 1
		sprintf(buf, "XCHG A, [DP]");
d9846 1
a9846 1
		sprintf(buf, "XOR A, [DP]");
d9851 1
a9851 1
		sprintf(buf, "XOR [DP], A");
d9856 1
a9856 1
		sprintf(buf, "XOR [DP], off %03xh", op[2]);
d9861 1
a9861 1
		sprintf(buf, "XOR [DP], #%05xh", (op[3]<<8)|op[2]);
d9871 1
a9871 1
		sprintf(buf, "ADC A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9876 1
a9876 1
		sprintf(buf, "ADC %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9881 1
a9881 1
		sprintf(buf, "ADC %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9886 1
a9886 1
		sprintf(buf, "ADD A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9891 1
a9891 1
		sprintf(buf, "ADD %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9896 1
a9896 1
		sprintf(buf, "ADD %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9901 1
a9901 1
		sprintf(buf, "ADD %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9906 1
a9906 1
		sprintf(buf, "AND %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9911 1
a9911 1
		sprintf(buf, "AND A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9916 1
a9916 1
		sprintf(buf, "AND %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9921 1
a9921 1
		sprintf(buf, "AND %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9926 1
a9926 1
		sprintf(buf, "CAL [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9931 1
a9931 1
		sprintf(buf, "CLR %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9936 1
a9936 1
		sprintf(buf, "CMP A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9941 1
a9941 1
		sprintf(buf, "CMP %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9946 1
a9946 1
		sprintf(buf, "CMP %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d9951 1
a9951 1
		sprintf(buf, "CMP %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9956 1
a9956 1
		sprintf(buf, "CMPC A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9961 1
a9961 1
		sprintf(buf, "CMPCB A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9966 1
a9966 1
		sprintf(buf, "DEC %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9971 1
a9971 1
		sprintf(buf, "INC %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9976 1
a9976 1
		sprintf(buf, "J [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9980 1
a9980 1
		sprintf(buf, "LC A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9985 1
a9985 1
		sprintf(buf, "LCB A, [%s%03xh[USP]]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9990 1
a9990 1
		sprintf(buf, "MOV A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d9996 1
a9996 1
		sprintf(buf, "MOV DP, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10001 1
a10001 1
		sprintf(buf, "MOV er0, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10006 1
a10006 1
		sprintf(buf, "MOV er1, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10011 1
a10011 1
		sprintf(buf, "MOV er2, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10016 1
a10016 1
		sprintf(buf, "MOV er3, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10021 1
a10021 1
		sprintf(buf, "MOV LRB, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10026 1
a10026 1
		sprintf(buf, "MOV %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10031 1
a10031 1
		sprintf(buf, "MOV %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10036 1
a10036 1
		sprintf(buf, "MOV off %03xh, %s%03xh[USP]", op[3], ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10041 1
a10041 1
		sprintf(buf, "MOV PSW, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10046 1
a10046 1
		sprintf(buf, "MOV SSP, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10051 1
a10051 1
		sprintf(buf, "MOV USP, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10056 1
a10056 1
		sprintf(buf, "MOV X1, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10061 1
a10061 1
		sprintf(buf, "MOV X2, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10066 1
a10066 1
		sprintf(buf, "OR A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10071 1
a10071 1
		sprintf(buf, "OR %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10076 1
a10076 1
		sprintf(buf, "OR %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10081 1
a10081 1
		sprintf(buf, "OR %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10086 1
a10086 1
		sprintf(buf, "ROL %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10091 1
a10091 1
		sprintf(buf, "ROR %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10096 1
a10096 1
		sprintf(buf, "SBC A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10101 1
a10101 1
		sprintf(buf, "SBC %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10106 1
a10106 1
		sprintf(buf, "SBC %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10111 1
a10111 1
		sprintf(buf, "SBC %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10116 1
a10116 1
		sprintf(buf, "SLL %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10121 1
a10121 1
		sprintf(buf, "SRA %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10126 1
a10126 1
		sprintf(buf, "SRL %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10131 1
a10131 1
		sprintf(buf, "SUB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10136 1
a10136 1
		sprintf(buf, "SUB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10141 1
a10141 1
		sprintf(buf, "SUB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10146 1
a10146 1
		sprintf(buf, "SUB %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10151 1
a10151 1
		sprintf(buf, "XCHG A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10156 1
a10156 1
		sprintf(buf, "XOR A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10161 1
a10161 1
		sprintf(buf, "XOR %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d10166 1
a10166 1
		sprintf(buf, "XOR %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d10171 1
a10171 1
		sprintf(buf, "XOR %s%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10181 1
a10181 1
		sprintf(buf, "ADC off %03xh, off %03xh", op[1], op[3]);
d10186 1
a10186 1
		sprintf(buf, "ADC off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10191 1
a10191 1
		sprintf(buf, "ADD off %03xh, A", op[1]);
d10196 1
a10196 1
		sprintf(buf, "ADD off %03xh, off %03xh", op[1], op[3]);
d10201 1
a10201 1
		sprintf(buf, "ADD off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10206 1
a10206 1
		sprintf(buf, "AND off %03xh, A", op[1]);
d10211 1
a10211 1
		sprintf(buf, "AND off %03xh, off %03xh", op[1], op[3]);
d10216 1
a10216 1
		sprintf(buf, "AND off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10221 1
a10221 1
		sprintf(buf, "CAL [off %03xh]", op[1]);
d10226 1
a10226 1
		sprintf(buf, "CLR off %03xh", op[1]);
d10231 1
a10231 1
		sprintf(buf, "CMP off %03xh, A", op[1]);
d10236 1
a10236 1
		sprintf(buf, "CMP off %03xh, off %03xh", op[1], op[3]);
d10241 1
a10241 1
		sprintf(buf, "CMP off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10246 1
a10246 1
		sprintf(buf, "CMPC A, [off %03xh]", op[1]);
d10251 1
a10251 1
		sprintf(buf, "CMPC A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10256 1
a10256 1
		sprintf(buf, "CMPCB A, [off %03xh]", op[1]);
d10261 1
a10261 1
		sprintf(buf, "CMPCB A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10266 1
a10266 1
		sprintf(buf, "DEC off %03xh", op[1]);
d10271 1
a10271 1
		sprintf(buf, "INC off %03xh", op[1]);
d10276 1
a10276 1
		sprintf(buf, "J [off %03xh]", op[1]);
d10280 1
a10280 1
		sprintf(buf, "LC A, [off %03xh]", op[1]);
d10285 1
a10285 1
		sprintf(buf, "LC A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10290 1
a10290 1
		sprintf(buf, "LCB A, [off %03xh]", op[1]);
d10295 1
a10295 1
		sprintf(buf, "LCB A, %05xh[off %03xh]", (op[4]<<8)|op[3], op[1]);
d10300 1
a10300 1
		sprintf(buf, "MOV A, off %03xh", op[1]);
d10306 1
a10306 1
		sprintf(buf, "MOV DP, off %03xh", op[1]);
d10311 1
a10311 1
		sprintf(buf, "MOV er0, off %03xh", op[1]);
d10316 1
a10316 1
		sprintf(buf, "MOV er1, off %03xh", op[1]);
d10321 1
a10321 1
		sprintf(buf, "MOV er2, off %03xh", op[1]);
d10326 1
a10326 1
		sprintf(buf, "MOV er3, off %03xh", op[1]);
d10331 1
a10331 1
		sprintf(buf, "MOV LRB, off %03xh", op[1]);
d10336 1
a10336 1
		sprintf(buf, "MOV off %03xh, A", op[1]);
d10341 1
a10341 1
		sprintf(buf, "MOV off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10346 1
a10346 1
		sprintf(buf, "MOV off %03xh, off %03xh", op[3], op[1]);
d10351 1
a10351 1
		sprintf(buf, "MOV PSW, off %03xh", op[1]);
d10356 1
a10356 1
		sprintf(buf, "MOV SSP, off %03xh", op[1]);
d10361 1
a10361 1
		sprintf(buf, "MOV USP, off %03xh", op[1]);
d10366 1
a10366 1
		sprintf(buf, "MOV X1, off %03xh", op[1]);
d10371 1
a10371 1
		sprintf(buf, "MOV X2, off %03xh", op[1]);
d10376 1
a10376 1
		sprintf(buf, "OR A, off %03xh", op[1]);
d10381 1
a10381 1
		sprintf(buf, "OR off %03xh, A", op[1]);
d10386 1
a10386 1
		sprintf(buf, "OR off %03xh, off %03xh", op[1], op[3]);
d10391 1
a10391 1
		sprintf(buf, "OR off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10396 1
a10396 1
		sprintf(buf, "ROL off %03xh", op[1]);
d10401 1
a10401 1
		sprintf(buf, "ROR off %03xh", op[1]);
d10406 1
a10406 1
		sprintf(buf, "SBC off %03xh, A", op[1]);
d10411 1
a10411 1
		sprintf(buf, "SBC off %03xh, off %03xh", op[1], op[3]);
d10416 1
a10416 1
		sprintf(buf, "SBC off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10421 1
a10421 1
		sprintf(buf, "SLL off %03xh", op[1]);
d10426 1
a10426 1
		sprintf(buf, "SRA off %03xh", op[1]);
d10431 1
a10431 1
		sprintf(buf, "SRL off %03xh", op[1]);
d10436 1
a10436 1
		sprintf(buf, "SUB off %03xh, A", op[1]);
d10441 1
a10441 1
		sprintf(buf, "SUB off %03xh, off %03xh", op[1], op[3]);
d10446 1
a10446 1
		sprintf(buf, "SUB off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10451 1
a10451 1
		sprintf(buf, "XCHG A, off %03xh", op[1]);
d10456 1
a10456 1
		sprintf(buf, "XOR off %03xh, A", op[1]);
d10461 1
a10461 1
		sprintf(buf, "XOR off %03xh, off %03xh", op[1], op[3]);
d10466 1
a10466 1
		sprintf(buf, "XOR off %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10476 1
a10476 1
		sprintf(buf, "ADC A, %03xh", op[1]);
d10481 1
a10481 1
		sprintf(buf, "ADC %03xh, off %03xh", op[1], op[3]);
d10486 1
a10486 1
		sprintf(buf, "ADC %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10491 1
a10491 1
		sprintf(buf, "ADD A, %03xh", op[1]);
d10496 1
a10496 1
		sprintf(buf, "ADD %03xh, A", op[1]);
d10501 1
a10501 1
		sprintf(buf, "ADD %03xh, off %03xh", op[1], op[3]);
d10506 1
a10506 1
		sprintf(buf, "ADD %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10511 1
a10511 1
		sprintf(buf, "AND %03xh, A", op[1]);
d10516 1
a10516 1
		sprintf(buf, "AND A, %03xh", op[1]);
d10521 1
a10521 1
		sprintf(buf, "AND %03xh, off %03xh", op[1], op[3]);
d10526 1
a10526 1
		sprintf(buf, "AND %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10531 1
a10531 1
		sprintf(buf, "CAL [%03xh]", op[1]);
d10536 1
a10536 1
		sprintf(buf, "CLR %03xh", op[1]);
d10541 1
a10541 1
		sprintf(buf, "CMP A, %03xh", op[1]);
d10546 1
a10546 1
		sprintf(buf, "CMP %03xh, A", op[1]);
d10551 1
a10551 1
		sprintf(buf, "CMP %03xh, off %03xh", op[1], op[3]);
d10556 1
a10556 1
		sprintf(buf, "CMP %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10561 1
a10561 1
		sprintf(buf, "CMPC A, [%03xh]", op[1]);
d10566 1
a10566 1
		sprintf(buf, "CMPC A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10571 1
a10571 1
		sprintf(buf, "CMPCB A, [%03xh]", op[1]);
d10576 1
a10576 1
		sprintf(buf, "CMPCB A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10581 1
a10581 1
		sprintf(buf, "DEC %03xh", op[1]);
d10586 1
a10586 1
		sprintf(buf, "INC %03xh", op[1]);
d10591 1
a10591 1
		sprintf(buf, "J [%03xh]", op[1]);
d10595 1
a10595 1
		sprintf(buf, "LC A, [%03xh]", op[1]);
d10600 1
a10600 1
		sprintf(buf, "LC A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10605 1
a10605 1
		sprintf(buf, "LCB A, [%03xh]", op[1]);
d10610 1
a10610 1
		sprintf(buf, "LCB A, %05xh[%03xh]", (op[4]<<8)|op[3], op[1]);
d10615 1
a10615 1
		sprintf(buf, "MOV A, %03xh", op[1]);
d10621 1
a10621 1
		sprintf(buf, "MOV DP, %03xh", op[1]);
d10626 1
a10626 1
		sprintf(buf, "MOV er0, %03xh", op[1]);
d10631 1
a10631 1
		sprintf(buf, "MOV er1, %03xh", op[1]);
d10636 1
a10636 1
		sprintf(buf, "MOV er2, %03xh", op[1]);
d10641 1
a10641 1
		sprintf(buf, "MOV er3, %03xh", op[1]);
d10646 1
a10646 1
		sprintf(buf, "MOV LRB, %03xh", op[1]);
d10651 1
a10651 1
		sprintf(buf, "MOV %03xh, A", op[1]);
d10656 1
a10656 1
		sprintf(buf, "MOV %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10661 1
a10661 1
		sprintf(buf, "MOV off %03xh, %03xh", op[3], op[1]);
d10666 1
a10666 1
		sprintf(buf, "MOV PSW, %03xh", op[1]);
d10671 1
a10671 1
		sprintf(buf, "MOV SSP, %03xh", op[1]);
d10676 1
a10676 1
		sprintf(buf, "MOV USP, %03xh", op[1]);
d10681 1
a10681 1
		sprintf(buf, "MOV X1, %03xh", op[1]);
d10686 1
a10686 1
		sprintf(buf, "MOV X2, %03xh", op[1]);
d10691 1
a10691 1
		sprintf(buf, "OR A, %03xh", op[1]);
d10696 1
a10696 1
		sprintf(buf, "OR %03xh, A", op[1]);
d10701 1
a10701 1
		sprintf(buf, "OR %03xh, off %03xh", op[1], op[3]);
d10706 1
a10706 1
		sprintf(buf, "OR %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10711 1
a10711 1
		sprintf(buf, "ROL %03xh", op[1]);
d10716 1
a10716 1
		sprintf(buf, "ROR %03xh", op[1]);
d10721 1
a10721 1
		sprintf(buf, "SBC A, %03xh", op[1]);
d10726 1
a10726 1
		sprintf(buf, "SBC %03xh, A", op[1]);
d10731 1
a10731 1
		sprintf(buf, "SBC %03xh, off %03xh", op[1], op[3]);
d10736 1
a10736 1
		sprintf(buf, "SBC %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10741 1
a10741 1
		sprintf(buf, "SLL %03xh", op[1]);
d10746 1
a10746 1
		sprintf(buf, "SRA %03xh", op[1]);
d10751 1
a10751 1
		sprintf(buf, "SRL %03xh", op[1]);
d10756 1
a10756 1
		sprintf(buf, "SUB A, %03xh", op[1]);
d10761 1
a10761 1
		sprintf(buf, "SUB %03xh, A", op[1]);
d10766 1
a10766 1
		sprintf(buf, "SUB %03xh, off %03xh", op[1], op[3]);
d10771 1
a10771 1
		sprintf(buf, "SUB %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10776 1
a10776 1
		sprintf(buf, "XCHG A, %03xh", op[1]);
d10781 1
a10781 1
		sprintf(buf, "XOR A, %03xh", op[1]);
d10786 1
a10786 1
		sprintf(buf, "XOR %03xh, A", op[1]);
d10791 1
a10791 1
		sprintf(buf, "XOR %03xh, off %03xh", op[1], op[3]);
d10796 1
a10796 1
		sprintf(buf, "XOR %03xh, #%05xh", op[1], (op[4]<<8)|op[3]);
d10806 1
a10806 1
		sprintf(buf, "SBC A, #%05xh", (op[2]<<8)|op[1]);
d10811 1
a10811 1
		sprintf(buf, "SBCB A, #%03xh", op[1]);
d10821 1
a10821 1
		sprintf(buf, "SBC A, off %03xh", op[1]);
d10826 1
a10826 1
		sprintf(buf, "SBCB A, off %03xh", op[1]);
d10836 1
a10836 1
		sprintf(buf, "DECB r0");
d10846 1
a10846 1
		sprintf(buf, "DECB r1");
d10856 1
a10856 1
		sprintf(buf, "DECB r2");
d10866 1
a10866 1
		sprintf(buf, "DECB r3");
d10876 1
a10876 1
		sprintf(buf, "DECB r4");
d10886 1
a10886 1
		sprintf(buf, "DECB r5");
d10896 1
a10896 1
		sprintf(buf, "DECB r6");
d10906 1
a10906 1
		sprintf(buf, "DECB r7");
d10916 1
a10916 1
		sprintf(buf, "ADCB A, %05xh[X1]", (op[2]<<8)|op[1]);
d10921 1
a10921 1
		sprintf(buf, "ADCB %05xh[X1], A", (op[2]<<8)|op[1]);
d10926 1
a10926 1
		sprintf(buf, "ADCB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10931 1
a10931 1
		sprintf(buf, "ADCB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d10936 1
a10936 1
		sprintf(buf, "ADDB A, %05xh[X1]", (op[2]<<8)|op[1]);
d10941 1
a10941 1
		sprintf(buf, "ADDB %05xh[X1], A", (op[2]<<8)|op[1]);
d10946 1
a10946 1
		sprintf(buf, "ADDB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10951 1
a10951 1
		sprintf(buf, "ADDB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d10956 1
a10956 1
		sprintf(buf, "ANDB A, %05xh[X1]", (op[2]<<8)|op[1]);
d10961 1
a10961 1
		sprintf(buf, "ANDB %05xh[X1], A", (op[2]<<8)|op[1]);
d10966 1
a10966 1
		sprintf(buf, "ANDB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10971 1
a10971 1
		sprintf(buf, "ANDB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d10976 1
a10976 1
		sprintf(buf, "CLRB %05xh[X1]", (op[2]<<8)|op[1]);
d10981 1
a10981 1
		sprintf(buf, "CMPB A, %05xh[X1]", (op[2]<<8)|op[1]);
d10986 1
a10986 1
		sprintf(buf, "CMPB %05xh[X1], A", (op[2]<<8)|op[1]);
d10991 1
a10991 1
		sprintf(buf, "CMPB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d10996 1
a10996 1
		sprintf(buf, "CMPB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11001 1
a11001 1
		sprintf(buf, "DECB %05xh[X1]", (op[2]<<8)|op[1]);
d11006 1
a11006 1
		sprintf(buf, "INCB %05xh[X1]", (op[2]<<8)|op[1]);
d11011 1
a11011 1
		sprintf(buf, "MB C, %05xh[X1].0", (op[2]<<8)|op[1]);
d11016 1
a11016 1
		sprintf(buf, "MB C, %05xh[X1].1", (op[2]<<8)|op[1]);
d11021 1
a11021 1
		sprintf(buf, "MB C, %05xh[X1].2", (op[2]<<8)|op[1]);
d11026 1
a11026 1
		sprintf(buf, "MB C, %05xh[X1].3", (op[2]<<8)|op[1]);
d11031 1
a11031 1
		sprintf(buf, "MB C, %05xh[X1].4", (op[2]<<8)|op[1]);
d11036 1
a11036 1
		sprintf(buf, "MB C, %05xh[X1].5", (op[2]<<8)|op[1]);
d11041 1
a11041 1
		sprintf(buf, "MB C, %05xh[X1].6", (op[2]<<8)|op[1]);
d11046 1
a11046 1
		sprintf(buf, "MB C, %05xh[X1].7", (op[2]<<8)|op[1]);
d11051 1
a11051 1
		sprintf(buf, "MB %05xh[X1].0, C", (op[2]<<8)|op[1]);
d11056 1
a11056 1
		sprintf(buf, "MB %05xh[X1].1, C", (op[2]<<8)|op[1]);
d11061 1
a11061 1
		sprintf(buf, "MB %05xh[X1].2, C", (op[2]<<8)|op[1]);
d11066 1
a11066 1
		sprintf(buf, "MB %05xh[X1].3, C", (op[2]<<8)|op[1]);
d11071 1
a11071 1
		sprintf(buf, "MB %05xh[X1].4, C", (op[2]<<8)|op[1]);
d11076 1
a11076 1
		sprintf(buf, "MB %05xh[X1].5, C", (op[2]<<8)|op[1]);
d11081 1
a11081 1
		sprintf(buf, "MB %05xh[X1].6, C", (op[2]<<8)|op[1]);
d11086 1
a11086 1
		sprintf(buf, "MB %05xh[X1].7, C", (op[2]<<8)|op[1]);
d11091 1
a11091 1
		sprintf(buf, "MBR C, %05xh[X1]", (op[2]<<8)|op[1]);
d11096 1
a11096 1
		sprintf(buf, "MBR %05xh[X1], C", (op[2]<<8)|op[1]);
d11101 1
a11101 1
		sprintf(buf, "MOVB A, %05xh[X1]", (op[2]<<8)|op[1]);
d11107 1
a11107 1
		sprintf(buf, "MOVB %05xh[X1], A", (op[2]<<8)|op[1]);
d11112 1
a11112 1
		sprintf(buf, "MOVB off %03xh, %05xh[X1]", op[4], (op[2]<<8)|op[1]);
d11117 1
a11117 1
		sprintf(buf, "MOVB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11122 1
a11122 1
		sprintf(buf, "MOVB PSWH, %05xh[X1]", (op[2]<<8)|op[1]);
d11127 1
a11127 1
		sprintf(buf, "MOVB PSWL, %05xh[X1]", (op[2]<<8)|op[1]);
d11132 1
a11132 1
		sprintf(buf, "MOVB r0, %05xh[X1]", (op[2]<<8)|op[1]);
d11137 1
a11137 1
		sprintf(buf, "MOVB r1, %05xh[X1]", (op[2]<<8)|op[1]);
d11142 1
a11142 1
		sprintf(buf, "MOVB r2, %05xh[X1]", (op[2]<<8)|op[1]);
d11147 1
a11147 1
		sprintf(buf, "MOVB r3, %05xh[X1]", (op[2]<<8)|op[1]);
d11152 1
a11152 1
		sprintf(buf, "MOVB r4, %05xh[X1]", (op[2]<<8)|op[1]);
d11157 1
a11157 1
		sprintf(buf, "MOVB r5, %05xh[X1]", (op[2]<<8)|op[1]);
d11162 1
a11162 1
		sprintf(buf, "MOVB r6, %05xh[X1]", (op[2]<<8)|op[1]);
d11167 1
a11167 1
		sprintf(buf, "MOVB r7, %05xh[X1]", (op[2]<<8)|op[1]);
d11172 1
a11172 1
		sprintf(buf, "ORB A, %05xh[X1]", (op[2]<<8)|op[1]);
d11177 1
a11177 1
		sprintf(buf, "ORB %05xh[X1], A", (op[2]<<8)|op[1]);
d11182 1
a11182 1
		sprintf(buf, "ORB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11187 1
a11187 1
		sprintf(buf, "ORB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11192 1
a11192 1
		sprintf(buf, "RB %05xh[X1].0", (op[2]<<8)|op[1]);
d11197 1
a11197 1
		sprintf(buf, "RB %05xh[X1].1", (op[2]<<8)|op[1]);
d11202 1
a11202 1
		sprintf(buf, "RB %05xh[X1].2", (op[2]<<8)|op[1]);
d11207 1
a11207 1
		sprintf(buf, "RB %05xh[X1].3", (op[2]<<8)|op[1]);
d11212 1
a11212 1
		sprintf(buf, "RB %05xh[X1].4", (op[2]<<8)|op[1]);
d11217 1
a11217 1
		sprintf(buf, "RB %05xh[X1].5", (op[2]<<8)|op[1]);
d11222 1
a11222 1
		sprintf(buf, "RB %05xh[X1].6", (op[2]<<8)|op[1]);
d11227 1
a11227 1
		sprintf(buf, "RB %05xh[X1].7", (op[2]<<8)|op[1]);
d11232 1
a11232 1
		sprintf(buf, "RBR %05xh[X1]", (op[2]<<8)|op[1]);
d11237 1
a11237 1
		sprintf(buf, "ROLB %05xh[X1]", (op[2]<<8)|op[1]);
d11242 1
a11242 1
		sprintf(buf, "RORB %05xh[X1]", (op[2]<<8)|op[1]);
d11247 1
a11247 1
		sprintf(buf, "SB %05xh[X1].0", (op[2]<<8)|op[1]);
d11252 1
a11252 1
		sprintf(buf, "SB %05xh[X1].1", (op[2]<<8)|op[1]);
d11257 1
a11257 1
		sprintf(buf, "SB %05xh[X1].2", (op[2]<<8)|op[1]);
d11262 1
a11262 1
		sprintf(buf, "SB %05xh[X1].3", (op[2]<<8)|op[1]);
d11267 1
a11267 1
		sprintf(buf, "SB %05xh[X1].4", (op[2]<<8)|op[1]);
d11272 1
a11272 1
		sprintf(buf, "SB %05xh[X1].5", (op[2]<<8)|op[1]);
d11277 1
a11277 1
		sprintf(buf, "SB %05xh[X1].6", (op[2]<<8)|op[1]);
d11282 1
a11282 1
		sprintf(buf, "SB %05xh[X1].7", (op[2]<<8)|op[1]);
d11287 1
a11287 1
		sprintf(buf, "SBCB A, %05xh[X1]", (op[2]<<8)|op[1]);
d11292 1
a11292 1
		sprintf(buf, "SBCB %05xh[X1], A", (op[2]<<8)|op[1]);
d11297 1
a11297 1
		sprintf(buf, "SBCB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11302 1
a11302 1
		sprintf(buf, "SBCB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11307 1
a11307 1
		sprintf(buf, "SBR %05xh[X1]", (op[2]<<8)|op[1]);
d11312 1
a11312 1
		sprintf(buf, "SLLB %05xh[X1]", (op[2]<<8)|op[1]);
d11317 1
a11317 1
		sprintf(buf, "SRAB %05xh[X1]", (op[2]<<8)|op[1]);
d11322 1
a11322 1
		sprintf(buf, "SRLB %05xh[X1]", (op[2]<<8)|op[1]);
d11327 1
a11327 1
		sprintf(buf, "SUBB A, %05xh[X1]", (op[2]<<8)|op[1]);
d11332 1
a11332 1
		sprintf(buf, "SUBB %05xh[X1], A", (op[2]<<8)|op[1]);
d11337 1
a11337 1
		sprintf(buf, "SUBB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11342 1
a11342 1
		sprintf(buf, "SUBB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11347 1
a11347 1
		sprintf(buf, "TRB %05xh[X1]", (op[2]<<8)|op[1]);
d11352 1
a11352 1
		sprintf(buf, "XCHGB A, %05xh[X1]", (op[2]<<8)|op[1]);
d11357 1
a11357 1
		sprintf(buf, "XORB A, %05xh[X1]", (op[2]<<8)|op[1]);
d11362 1
a11362 1
		sprintf(buf, "XORB %05xh[X1], A", (op[2]<<8)|op[1]);
d11367 1
a11367 1
		sprintf(buf, "XORB %05xh[X1], off %03xh", (op[2]<<8)|op[1], op[4]);
d11372 1
a11372 1
		sprintf(buf, "XORB %05xh[X1], #%03xh", (op[2]<<8)|op[1], op[4]);
d11382 1
a11382 1
		sprintf(buf, "ADCB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11387 1
a11387 1
		sprintf(buf, "ADCB %05xh[X2], A", (op[2]<<8)|op[1]);
d11392 1
a11392 1
		sprintf(buf, "ADCB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11397 1
a11397 1
		sprintf(buf, "ADCB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11402 1
a11402 1
		sprintf(buf, "ADDB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11407 1
a11407 1
		sprintf(buf, "ADDB %05xh[X2], A", (op[2]<<8)|op[1]);
d11412 1
a11412 1
		sprintf(buf, "ADDB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11417 1
a11417 1
		sprintf(buf, "ADDB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11422 1
a11422 1
		sprintf(buf, "ANDB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11427 1
a11427 1
		sprintf(buf, "ANDB %05xh[X2], A", (op[2]<<8)|op[1]);
d11432 1
a11432 1
		sprintf(buf, "ANDB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11437 1
a11437 1
		sprintf(buf, "ANDB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11442 1
a11442 1
		sprintf(buf, "CLRB %05xh[X2]", (op[2]<<8)|op[1]);
d11447 1
a11447 1
		sprintf(buf, "CMPB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11452 1
a11452 1
		sprintf(buf, "CMPB %05xh[X2], A", (op[2]<<8)|op[1]);
d11457 1
a11457 1
		sprintf(buf, "CMPB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11462 1
a11462 1
		sprintf(buf, "CMPB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11467 1
a11467 1
		sprintf(buf, "DECB %05xh[X2]", (op[2]<<8)|op[1]);
d11472 1
a11472 1
		sprintf(buf, "INCB %05xh[X2]", (op[2]<<8)|op[1]);
d11477 1
a11477 1
		sprintf(buf, "MB C, %05xh[X2].0", (op[2]<<8)|op[1]);
d11482 1
a11482 1
		sprintf(buf, "MB C, %05xh[X2].1", (op[2]<<8)|op[1]);
d11487 1
a11487 1
		sprintf(buf, "MB C, %05xh[X2].2", (op[2]<<8)|op[1]);
d11492 1
a11492 1
		sprintf(buf, "MB C, %05xh[X2].3", (op[2]<<8)|op[1]);
d11497 1
a11497 1
		sprintf(buf, "MB C, %05xh[X2].4", (op[2]<<8)|op[1]);
d11502 1
a11502 1
		sprintf(buf, "MB C, %05xh[X2].5", (op[2]<<8)|op[1]);
d11507 1
a11507 1
		sprintf(buf, "MB C, %05xh[X2].6", (op[2]<<8)|op[1]);
d11512 1
a11512 1
		sprintf(buf, "MB C, %05xh[X2].7", (op[2]<<8)|op[1]);
d11517 1
a11517 1
		sprintf(buf, "MB %05xh[X2].0, C", (op[2]<<8)|op[1]);
d11522 1
a11522 1
		sprintf(buf, "MB %05xh[X2].1, C", (op[2]<<8)|op[1]);
d11527 1
a11527 1
		sprintf(buf, "MB %05xh[X2].2, C", (op[2]<<8)|op[1]);
d11532 1
a11532 1
		sprintf(buf, "MB %05xh[X2].3, C", (op[2]<<8)|op[1]);
d11537 1
a11537 1
		sprintf(buf, "MB %05xh[X2].4, C", (op[2]<<8)|op[1]);
d11542 1
a11542 1
		sprintf(buf, "MB %05xh[X2].5, C", (op[2]<<8)|op[1]);
d11547 1
a11547 1
		sprintf(buf, "MB %05xh[X2].6, C", (op[2]<<8)|op[1]);
d11552 1
a11552 1
		sprintf(buf, "MB %05xh[X2].7, C", (op[2]<<8)|op[1]);
d11557 1
a11557 1
		sprintf(buf, "MBR C, %05xh[X2]", (op[2]<<8)|op[1]);
d11562 1
a11562 1
		sprintf(buf, "MBR %05xh[X2], C", (op[2]<<8)|op[1]);
d11567 1
a11567 1
		sprintf(buf, "MOVB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11573 1
a11573 1
		sprintf(buf, "MOVB %05xh[X2], A", (op[2]<<8)|op[1]);
d11578 1
a11578 1
		sprintf(buf, "MOVB off %03xh, %05xh[X2]", op[4], (op[2]<<8)|op[1]);
d11583 1
a11583 1
		sprintf(buf, "MOVB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11588 1
a11588 1
		sprintf(buf, "MOVB PSWH, %05xh[X2]", (op[2]<<8)|op[1]);
d11593 1
a11593 1
		sprintf(buf, "MOVB PSWL, %05xh[X2]", (op[2]<<8)|op[1]);
d11598 1
a11598 1
		sprintf(buf, "MOVB r0, %05xh[X2]", (op[2]<<8)|op[1]);
d11603 1
a11603 1
		sprintf(buf, "MOVB r1, %05xh[X2]", (op[2]<<8)|op[1]);
d11608 1
a11608 1
		sprintf(buf, "MOVB r2, %05xh[X2]", (op[2]<<8)|op[1]);
d11613 1
a11613 1
		sprintf(buf, "MOVB r3, %05xh[X2]", (op[2]<<8)|op[1]);
d11618 1
a11618 1
		sprintf(buf, "MOVB r4, %05xh[X2]", (op[2]<<8)|op[1]);
d11623 1
a11623 1
		sprintf(buf, "MOVB r5, %05xh[X2]", (op[2]<<8)|op[1]);
d11628 1
a11628 1
		sprintf(buf, "MOVB r6, %05xh[X2]", (op[2]<<8)|op[1]);
d11633 1
a11633 1
		sprintf(buf, "MOVB r7, %05xh[X2]", (op[2]<<8)|op[1]);
d11638 1
a11638 1
		sprintf(buf, "ORB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11643 1
a11643 1
		sprintf(buf, "ORB %05xh[X2], A", (op[2]<<8)|op[1]);
d11648 1
a11648 1
		sprintf(buf, "ORB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11653 1
a11653 1
		sprintf(buf, "ORB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11658 1
a11658 1
		sprintf(buf, "RB %05xh[X2].0", (op[2]<<8)|op[1]);
d11663 1
a11663 1
		sprintf(buf, "RB %05xh[X2].1", (op[2]<<8)|op[1]);
d11668 1
a11668 1
		sprintf(buf, "RB %05xh[X2].2", (op[2]<<8)|op[1]);
d11673 1
a11673 1
		sprintf(buf, "RB %05xh[X2].3", (op[2]<<8)|op[1]);
d11678 1
a11678 1
		sprintf(buf, "RB %05xh[X2].4", (op[2]<<8)|op[1]);
d11683 1
a11683 1
		sprintf(buf, "RB %05xh[X2].5", (op[2]<<8)|op[1]);
d11688 1
a11688 1
		sprintf(buf, "RB %05xh[X2].6", (op[2]<<8)|op[1]);
d11693 1
a11693 1
		sprintf(buf, "RB %05xh[X2].7", (op[2]<<8)|op[1]);
d11698 1
a11698 1
		sprintf(buf, "RBR %05xh[X2]", (op[2]<<8)|op[1]);
d11703 1
a11703 1
		sprintf(buf, "ROLB %05xh[X2]", (op[2]<<8)|op[1]);
d11708 1
a11708 1
		sprintf(buf, "RORB %05xh[X2]", (op[2]<<8)|op[1]);
d11713 1
a11713 1
		sprintf(buf, "SB %05xh[X2].0", (op[2]<<8)|op[1]);
d11718 1
a11718 1
		sprintf(buf, "SB %05xh[X2].1", (op[2]<<8)|op[1]);
d11723 1
a11723 1
		sprintf(buf, "SB %05xh[X2].2", (op[2]<<8)|op[1]);
d11728 1
a11728 1
		sprintf(buf, "SB %05xh[X2].3", (op[2]<<8)|op[1]);
d11733 1
a11733 1
		sprintf(buf, "SB %05xh[X2].4", (op[2]<<8)|op[1]);
d11738 1
a11738 1
		sprintf(buf, "SB %05xh[X2].5", (op[2]<<8)|op[1]);
d11743 1
a11743 1
		sprintf(buf, "SB %05xh[X2].6", (op[2]<<8)|op[1]);
d11748 1
a11748 1
		sprintf(buf, "SB %05xh[X2].7", (op[2]<<8)|op[1]);
d11753 1
a11753 1
		sprintf(buf, "SBCB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11758 1
a11758 1
		sprintf(buf, "SBCB %05xh[X2], A", (op[2]<<8)|op[1]);
d11763 1
a11763 1
		sprintf(buf, "SBCB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11768 1
a11768 1
		sprintf(buf, "SBCB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11773 1
a11773 1
		sprintf(buf, "SBR %05xh[X2]", (op[2]<<8)|op[1]);
d11778 1
a11778 1
		sprintf(buf, "SLLB %05xh[X2]", (op[2]<<8)|op[1]);
d11783 1
a11783 1
		sprintf(buf, "SRAB %05xh[X2]", (op[2]<<8)|op[1]);
d11788 1
a11788 1
		sprintf(buf, "SRLB %05xh[X2]", (op[2]<<8)|op[1]);
d11793 1
a11793 1
		sprintf(buf, "SUBB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11798 1
a11798 1
		sprintf(buf, "SUBB %05xh[X2], A", (op[2]<<8)|op[1]);
d11803 1
a11803 1
		sprintf(buf, "SUBB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11808 1
a11808 1
		sprintf(buf, "SUBB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11813 1
a11813 1
		sprintf(buf, "TRB %05xh[X2]", (op[2]<<8)|op[1]);
d11818 1
a11818 1
		sprintf(buf, "XCHGB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11823 1
a11823 1
		sprintf(buf, "XORB A, %05xh[X2]", (op[2]<<8)|op[1]);
d11828 1
a11828 1
		sprintf(buf, "XORB %05xh[X2], A", (op[2]<<8)|op[1]);
d11833 1
a11833 1
		sprintf(buf, "XORB %05xh[X2], off %03xh", (op[2]<<8)|op[1], op[4]);
d11838 1
a11838 1
		sprintf(buf, "XORB %05xh[X2], #%03xh", (op[2]<<8)|op[1], op[4]);
d11848 1
a11848 1
		sprintf(buf, "ADCB A, [DP]");
d11853 1
a11853 1
		sprintf(buf, "ADCB [DP], A");
d11858 1
a11858 1
		sprintf(buf, "ADCB [DP], off %03xh", op[2]);
d11863 1
a11863 1
		sprintf(buf, "ADCB [DP], #%03xh", op[2]);
d11868 1
a11868 1
		sprintf(buf, "ADDB A, [DP]");
d11873 1
a11873 1
		sprintf(buf, "ADDB [DP], A");
d11878 1
a11878 1
		sprintf(buf, "ADDB [DP], off %03xh", op[2]);
d11883 1
a11883 1
		sprintf(buf, "ADDB [DP], #%03xh", op[2]);
d11888 1
a11888 1
		sprintf(buf, "ANDB A, [DP]");
d11893 1
a11893 1
		sprintf(buf, "ANDB [DP], A");
d11898 1
a11898 1
		sprintf(buf, "ANDB [DP], off %03xh", op[2]);
d11903 1
a11903 1
		sprintf(buf, "ANDB [DP], #%03xh", op[2]);
d11908 1
a11908 1
		sprintf(buf, "CLRB [DP]");
d11913 1
a11913 1
		sprintf(buf, "CMPB A, [DP]");
d11918 1
a11918 1
		sprintf(buf, "CMPB [DP], A");
d11923 1
a11923 1
		sprintf(buf, "CMPB [DP], off %03xh", op[2]);
d11928 1
a11928 1
		sprintf(buf, "CMPB [DP], #%03xh", op[2]);
d11933 1
a11933 1
		sprintf(buf, "DECB [DP]");
d11938 1
a11938 1
		sprintf(buf, "INCB [DP]");
d11943 1
a11943 1
		sprintf(buf, "MB C, [DP].0");
d11948 1
a11948 1
		sprintf(buf, "MB C, [DP].1");
d11953 1
a11953 1
		sprintf(buf, "MB C, [DP].2");
d11958 1
a11958 1
		sprintf(buf, "MB C, [DP].3");
d11963 1
a11963 1
		sprintf(buf, "MB C, [DP].4");
d11968 1
a11968 1
		sprintf(buf, "MB C, [DP].5");
d11973 1
a11973 1
		sprintf(buf, "MB C, [DP].6");
d11978 1
a11978 1
		sprintf(buf, "MB C, [DP].7");
d11983 1
a11983 1
		sprintf(buf, "MB [DP].0, C");
d11988 1
a11988 1
		sprintf(buf, "MB [DP].1, C");
d11993 1
a11993 1
		sprintf(buf, "MB [DP].2, C");
d11998 1
a11998 1
		sprintf(buf, "MB [DP].3, C");
d12003 1
a12003 1
		sprintf(buf, "MB [DP].4, C");
d12008 1
a12008 1
		sprintf(buf, "MB [DP].5, C");
d12013 1
a12013 1
		sprintf(buf, "MB [DP].6, C");
d12018 1
a12018 1
		sprintf(buf, "MB [DP].7, C");
d12023 1
a12023 1
		sprintf(buf, "MBR C, [DP]");
d12028 1
a12028 1
		sprintf(buf, "MBR [DP], C");
d12033 1
a12033 1
		sprintf(buf, "MOVB A, [DP]");
d12039 1
a12039 1
		sprintf(buf, "MOVB [DP], A");
d12044 1
a12044 1
		sprintf(buf, "MOVB off %03xh, [DP]", op[2]);
d12049 1
a12049 1
		sprintf(buf, "MOVB [DP], #%03xh", op[2]);
d12054 1
a12054 1
		sprintf(buf, "MOVB PSWH, [DP]");
d12059 1
a12059 1
		sprintf(buf, "MOVB PSWL, [DP]");
d12064 1
a12064 1
		sprintf(buf, "MOVB r0, [DP]");
d12069 1
a12069 1
		sprintf(buf, "MOVB r1, [DP]");
d12074 1
a12074 1
		sprintf(buf, "MOVB r2, [DP]");
d12079 1
a12079 1
		sprintf(buf, "MOVB r3, [DP]");
d12084 1
a12084 1
		sprintf(buf, "MOVB r4, [DP]");
d12089 1
a12089 1
		sprintf(buf, "MOVB r5, [DP]");
d12094 1
a12094 1
		sprintf(buf, "MOVB r6, [DP]");
d12099 1
a12099 1
		sprintf(buf, "MOVB r7, [DP]");
d12104 1
a12104 1
		sprintf(buf, "ORB A, [DP]");
d12109 1
a12109 1
		sprintf(buf, "ORB [DP], A");
d12114 1
a12114 1
		sprintf(buf, "ORB [DP], off %03xh", op[2]);
d12119 1
a12119 1
		sprintf(buf, "ORB [DP], #%03xh", op[2]);
d12124 1
a12124 1
		sprintf(buf, "RB [DP].0");
d12129 1
a12129 1
		sprintf(buf, "RB [DP].1");
d12134 1
a12134 1
		sprintf(buf, "RB [DP].2");
d12139 1
a12139 1
		sprintf(buf, "RB [DP].3");
d12144 1
a12144 1
		sprintf(buf, "RB [DP].4");
d12149 1
a12149 1
		sprintf(buf, "RB [DP].5");
d12154 1
a12154 1
		sprintf(buf, "RB [DP].6");
d12159 1
a12159 1
		sprintf(buf, "RB [DP].7");
d12164 1
a12164 1
		sprintf(buf, "RBR [DP]");
d12169 1
a12169 1
		sprintf(buf, "ROLB [DP]");
d12174 1
a12174 1
		sprintf(buf, "RORB [DP]");
d12179 1
a12179 1
		sprintf(buf, "SB [DP].0");
d12184 1
a12184 1
		sprintf(buf, "SB [DP].1");
d12189 1
a12189 1
		sprintf(buf, "SB [DP].2");
d12194 1
a12194 1
		sprintf(buf, "SB [DP].3");
d12199 1
a12199 1
		sprintf(buf, "SB [DP].4");
d12204 1
a12204 1
		sprintf(buf, "SB [DP].5");
d12209 1
a12209 1
		sprintf(buf, "SB [DP].6");
d12214 1
a12214 1
		sprintf(buf, "SB [DP].7");
d12219 1
a12219 1
		sprintf(buf, "SBCB A, [DP]");
d12224 1
a12224 1
		sprintf(buf, "SBCB [DP], A");
d12229 1
a12229 1
		sprintf(buf, "SBCB [DP], off %03xh", op[2]);
d12234 1
a12234 1
		sprintf(buf, "SBCB [DP], #%03xh", op[2]);
d12239 1
a12239 1
		sprintf(buf, "SBR [DP]");
d12244 1
a12244 1
		sprintf(buf, "SLLB [DP]");
d12249 1
a12249 1
		sprintf(buf, "SRAB [DP]");
d12254 1
a12254 1
		sprintf(buf, "SRLB [DP]");
d12259 1
a12259 1
		sprintf(buf, "SUBB A, [DP]");
d12264 1
a12264 1
		sprintf(buf, "SUBB [DP], A");
d12269 1
a12269 1
		sprintf(buf, "SUBB [DP], off %03xh", op[2]);
d12274 1
a12274 1
		sprintf(buf, "SUBB [DP], #%03xh", op[2]);
d12279 1
a12279 1
		sprintf(buf, "TRB [DP]");
d12284 1
a12284 1
		sprintf(buf, "XCHGB A, [DP]");
d12289 1
a12289 1
		sprintf(buf, "XORB A, [DP]");
d12294 1
a12294 1
		sprintf(buf, "XORB [DP], A");
d12299 1
a12299 1
		sprintf(buf, "XORB [DP], off %03xh", op[2]);
d12304 1
a12304 1
		sprintf(buf, "XORB [DP], #%03xh", op[2]);
d12314 1
a12314 1
		sprintf(buf, "ADCB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12319 1
a12319 1
		sprintf(buf, "ADCB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12324 1
a12324 1
		sprintf(buf, "ADCB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12329 1
a12329 1
		sprintf(buf, "ADCB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12334 1
a12334 1
		sprintf(buf, "ADDB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12339 1
a12339 1
		sprintf(buf, "ADDB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12344 1
a12344 1
		sprintf(buf, "ADDB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12349 1
a12349 1
		sprintf(buf, "ADDB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12354 1
a12354 1
		sprintf(buf, "ANDB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12359 1
a12359 1
		sprintf(buf, "ANDB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12364 1
a12364 1
		sprintf(buf, "ANDB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12369 1
a12369 1
		sprintf(buf, "ANDB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12374 1
a12374 1
		sprintf(buf, "CLRB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12379 1
a12379 1
		sprintf(buf, "CMPB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12384 1
a12384 1
		sprintf(buf, "CMPB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12389 1
a12389 1
		sprintf(buf, "CMPB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12394 1
a12394 1
		sprintf(buf, "CMPB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12399 1
a12399 1
		sprintf(buf, "DECB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12404 1
a12404 1
		sprintf(buf, "INCB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12409 1
a12409 1
		sprintf(buf, "MB C, %s%03xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12414 1
a12414 1
		sprintf(buf, "MB C, %s%03xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12419 1
a12419 1
		sprintf(buf, "MB C, %s%03xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12424 1
a12424 1
		sprintf(buf, "MB C, %s%03xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12429 1
a12429 1
		sprintf(buf, "MB C, %s%03xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12434 1
a12434 1
		sprintf(buf, "MB C, %s%03xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12439 1
a12439 1
		sprintf(buf, "MB C, %s%03xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12444 1
a12444 1
		sprintf(buf, "MB C, %s%03xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12449 1
a12449 1
		sprintf(buf, "MB %s%03xh[USP].0, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12454 1
a12454 1
		sprintf(buf, "MB %s%03xh[USP].1, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12459 1
a12459 1
		sprintf(buf, "MB %s%03xh[USP].2, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12464 1
a12464 1
		sprintf(buf, "MB %s%03xh[USP].3, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12469 1
a12469 1
		sprintf(buf, "MB %s%03xh[USP].4, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12474 1
a12474 1
		sprintf(buf, "MB %s%03xh[USP].5, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12479 1
a12479 1
		sprintf(buf, "MB %s%03xh[USP].6, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12484 1
a12484 1
		sprintf(buf, "MB %s%03xh[USP].7, C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12489 1
a12489 1
		sprintf(buf, "MBR C, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12494 1
a12494 1
		sprintf(buf, "MBR %s%03xh[USP], C", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12499 1
a12499 1
		sprintf(buf, "MOVB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12505 1
a12505 1
		sprintf(buf, "MOVB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12510 1
a12510 1
		sprintf(buf, "MOVB off %03xh, %s%03xh[USP]", op[3], ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12515 1
a12515 1
		sprintf(buf, "MOVB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12520 1
a12520 1
		sprintf(buf, "MOVB PSWH, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12525 1
a12525 1
		sprintf(buf, "MOVB PSWL, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12530 1
a12530 1
		sprintf(buf, "MOVB r0, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12535 1
a12535 1
		sprintf(buf, "MOVB r1, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12540 1
a12540 1
		sprintf(buf, "MOVB r2, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12545 1
a12545 1
		sprintf(buf, "MOVB r3, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12550 1
a12550 1
		sprintf(buf, "MOVB r4, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12555 1
a12555 1
		sprintf(buf, "MOVB r5, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12560 1
a12560 1
		sprintf(buf, "MOVB r6, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12565 1
a12565 1
		sprintf(buf, "MOVB r7, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12570 1
a12570 1
		sprintf(buf, "ORB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12575 1
a12575 1
		sprintf(buf, "ORB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12580 1
a12580 1
		sprintf(buf, "ORB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12585 1
a12585 1
		sprintf(buf, "ORB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12590 1
a12590 1
		sprintf(buf, "RB %s%03xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12595 1
a12595 1
		sprintf(buf, "RB %s%03xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12600 1
a12600 1
		sprintf(buf, "RB %s%03xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12605 1
a12605 1
		sprintf(buf, "RB %s%03xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12610 1
a12610 1
		sprintf(buf, "RB %s%03xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12615 1
a12615 1
		sprintf(buf, "RB %s%03xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12620 1
a12620 1
		sprintf(buf, "RB %s%03xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12625 1
a12625 1
		sprintf(buf, "RB %s%03xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12630 1
a12630 1
		sprintf(buf, "RBR %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12635 1
a12635 1
		sprintf(buf, "ROLB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12640 1
a12640 1
		sprintf(buf, "RORB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12645 1
a12645 1
		sprintf(buf, "SB %s%03xh[USP].0", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12650 1
a12650 1
		sprintf(buf, "SB %s%03xh[USP].1", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12655 1
a12655 1
		sprintf(buf, "SB %s%03xh[USP].2", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12660 1
a12660 1
		sprintf(buf, "SB %s%03xh[USP].3", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12665 1
a12665 1
		sprintf(buf, "SB %s%03xh[USP].4", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12670 1
a12670 1
		sprintf(buf, "SB %s%03xh[USP].5", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12675 1
a12675 1
		sprintf(buf, "SB %s%03xh[USP].6", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12680 1
a12680 1
		sprintf(buf, "SB %s%03xh[USP].7", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12685 1
a12685 1
		sprintf(buf, "SBCB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12690 1
a12690 1
		sprintf(buf, "SBCB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12695 1
a12695 1
		sprintf(buf, "SBCB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12700 1
a12700 1
		sprintf(buf, "SBCB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12705 1
a12705 1
		sprintf(buf, "SBR %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12710 1
a12710 1
		sprintf(buf, "SLLB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12715 1
a12715 1
		sprintf(buf, "SRAB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12720 1
a12720 1
		sprintf(buf, "SRLB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12725 1
a12725 1
		sprintf(buf, "SUBB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12730 1
a12730 1
		sprintf(buf, "SUBB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12735 1
a12735 1
		sprintf(buf, "SUBB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12740 1
a12740 1
		sprintf(buf, "SUBB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12745 1
a12745 1
		sprintf(buf, "TRB %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12750 1
a12750 1
		sprintf(buf, "XCHGB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12755 1
a12755 1
		sprintf(buf, "XORB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12760 1
a12760 1
		sprintf(buf, "XORB %s%03xh[USP], A", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d12765 1
a12765 1
		sprintf(buf, "XORB %s%03xh[USP], off %03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12770 1
a12770 1
		sprintf(buf, "XORB %s%03xh[USP], #%03xh", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]), op[3]);
d12780 1
a12780 1
		sprintf(buf, "ADCB off %03xh, A", op[1]);
d12785 1
a12785 1
		sprintf(buf, "ADCB off %03xh, off %03xh", op[1], op[3]);
d12790 1
a12790 1
		sprintf(buf, "ADCB off %03xh, #%03xh", op[1], op[3]);
d12795 1
a12795 1
		sprintf(buf, "ADDB off %03xh, A", op[1]);
d12800 1
a12800 1
		sprintf(buf, "ADDB off %03xh, off %03xh", op[1], op[3]);
d12805 1
a12805 1
		sprintf(buf, "ADDB off %03xh, #%03xh", op[1], op[3]);
d12810 1
a12810 1
		sprintf(buf, "ANDB off %03xh, A", op[1]);
d12815 1
a12815 1
		sprintf(buf, "ANDB off %03xh, off %03xh", op[1], op[3]);
d12820 1
a12820 1
		sprintf(buf, "ANDB off %03xh, #%03xh", op[1], op[3]);
d12825 1
a12825 1
		sprintf(buf, "CLRB off %03xh", op[1]);
d12830 1
a12830 1
		sprintf(buf, "CMPB off %03xh, A", op[1]);
d12835 1
a12835 1
		sprintf(buf, "CMPB off %03xh, off %03xh", op[1], op[3]);
d12840 1
a12840 1
		sprintf(buf, "CMPB off %03xh, #%03xh", op[1], op[3]);
d12845 1
a12845 1
		sprintf(buf, "DECB off %03xh", op[1]);
d12850 1
a12850 1
		sprintf(buf, "INCB off %03xh", op[1]);
d12855 1
a12855 1
		sprintf(buf, "MB C, off %03xh.0", op[1]);
d12860 1
a12860 1
		sprintf(buf, "MB C, off %03xh.1", op[1]);
d12865 1
a12865 1
		sprintf(buf, "MB C, off %03xh.2", op[1]);
d12870 1
a12870 1
		sprintf(buf, "MB C, off %03xh.3", op[1]);
d12875 1
a12875 1
		sprintf(buf, "MB C, off %03xh.4", op[1]);
d12880 1
a12880 1
		sprintf(buf, "MB C, off %03xh.5", op[1]);
d12885 1
a12885 1
		sprintf(buf, "MB C, off %03xh.6", op[1]);
d12890 1
a12890 1
		sprintf(buf, "MB C, off %03xh.7", op[1]);
d12895 1
a12895 1
		sprintf(buf, "MB off %03xh.0, C", op[1]);
d12900 1
a12900 1
		sprintf(buf, "MB off %03xh.1, C", op[1]);
d12905 1
a12905 1
		sprintf(buf, "MB off %03xh.2, C", op[1]);
d12910 1
a12910 1
		sprintf(buf, "MB off %03xh.3, C", op[1]);
d12915 1
a12915 1
		sprintf(buf, "MB off %03xh.4, C", op[1]);
d12920 1
a12920 1
		sprintf(buf, "MB off %03xh.5, C", op[1]);
d12925 1
a12925 1
		sprintf(buf, "MB off %03xh.6, C", op[1]);
d12930 1
a12930 1
		sprintf(buf, "MB off %03xh.7, C", op[1]);
d12935 1
a12935 1
		sprintf(buf, "MBR C, off %03xh", op[1]);
d12940 1
a12940 1
		sprintf(buf, "MOVB A, off %03xh", op[1]);
d12946 1
a12946 1
		sprintf(buf, "MOVB off %03xh, A", op[1]);
d12951 1
a12951 1
		sprintf(buf, "MOVB off %03xh, off %03xh", op[3], op[1]);
d12956 1
a12956 1
		sprintf(buf, "MOVB off %03xh, #%03xh", op[1], op[3]);
d12961 1
a12961 1
		sprintf(buf, "MOVB PSWH, off %03xh", op[1]);
d12966 1
a12966 1
		sprintf(buf, "MOVB PSWL, off %03xh", op[1]);
d12971 1
a12971 1
		sprintf(buf, "MOVB r0, off %03xh", op[1]);
d12976 1
a12976 1
		sprintf(buf, "MOVB r1, off %03xh", op[1]);
d12981 1
a12981 1
		sprintf(buf, "MOVB r2, off %03xh", op[1]);
d12986 1
a12986 1
		sprintf(buf, "MOVB r3, off %03xh", op[1]);
d12991 1
a12991 1
		sprintf(buf, "MOVB r4, off %03xh", op[1]);
d12996 1
a12996 1
		sprintf(buf, "MOVB r5, off %03xh", op[1]);
d13001 1
a13001 1
		sprintf(buf, "MOVB r6, off %03xh", op[1]);
d13006 1
a13006 1
		sprintf(buf, "MOVB r7, off %03xh", op[1]);
d13011 1
a13011 1
		sprintf(buf, "ORB off %03xh, A", op[1]);
d13016 1
a13016 1
		sprintf(buf, "ORB off %03xh, off %03xh", op[1], op[3]);
d13021 1
a13021 1
		sprintf(buf, "ORB off %03xh, #%03xh", op[1], op[3]);
d13026 1
a13026 1
		sprintf(buf, "RB off %03xh.0", op[1]);
d13031 1
a13031 1
		sprintf(buf, "RB off %03xh.1", op[1]);
d13036 1
a13036 1
		sprintf(buf, "RB off %03xh.2", op[1]);
d13041 1
a13041 1
		sprintf(buf, "RB off %03xh.3", op[1]);
d13046 1
a13046 1
		sprintf(buf, "RB off %03xh.4", op[1]);
d13051 1
a13051 1
		sprintf(buf, "RB off %03xh.5", op[1]);
d13056 1
a13056 1
		sprintf(buf, "RB off %03xh.6", op[1]);
d13061 1
a13061 1
		sprintf(buf, "RB off %03xh.7", op[1]);
d13066 1
a13066 1
		sprintf(buf, "RBR off %03xh", op[1]);
d13071 1
a13071 1
		sprintf(buf, "ROLB off %03xh", op[1]);
d13076 1
a13076 1
		sprintf(buf, "RORB off %03xh", op[1]);
d13081 1
a13081 1
		sprintf(buf, "SB off %03xh.0", op[1]);
d13086 1
a13086 1
		sprintf(buf, "SB off %03xh.1", op[1]);
d13091 1
a13091 1
		sprintf(buf, "SB off %03xh.2", op[1]);
d13096 1
a13096 1
		sprintf(buf, "SB off %03xh.3", op[1]);
d13101 1
a13101 1
		sprintf(buf, "SB off %03xh.4", op[1]);
d13106 1
a13106 1
		sprintf(buf, "SB off %03xh.5", op[1]);
d13111 1
a13111 1
		sprintf(buf, "SB off %03xh.6", op[1]);
d13116 1
a13116 1
		sprintf(buf, "SB off %03xh.7", op[1]);
d13121 1
a13121 1
		sprintf(buf, "SBCB off %03xh, A", op[1]);
d13126 1
a13126 1
		sprintf(buf, "SBCB off %03xh, off %03xh", op[1], op[3]);
d13131 1
a13131 1
		sprintf(buf, "SBCB off %03xh, #%03xh", op[1], op[3]);
d13136 1
a13136 1
		sprintf(buf, "SBR off %03xh", op[1]);
d13141 1
a13141 1
		sprintf(buf, "SLLB off %03xh", op[1]);
d13146 1
a13146 1
		sprintf(buf, "SRAB off %03xh", op[1]);
d13151 1
a13151 1
		sprintf(buf, "SRLB off %03xh", op[1]);
d13156 1
a13156 1
		sprintf(buf, "SUBB off %03xh, A", op[1]);
d13161 1
a13161 1
		sprintf(buf, "SUBB off %03xh, off %03xh", op[1], op[3]);
d13166 1
a13166 1
		sprintf(buf, "SUBB off %03xh, #%03xh", op[1], op[3]);
d13171 1
a13171 1
		sprintf(buf, "TRB off %03xh", op[1]);
d13176 1
a13176 1
		sprintf(buf, "XCHGB A, off %03xh", op[1]);
d13181 1
a13181 1
		sprintf(buf, "XORB off %03xh, A", op[1]);
d13186 1
a13186 1
		sprintf(buf, "XORB off %03xh, off %03xh", op[1], op[3]);
d13191 1
a13191 1
		sprintf(buf, "XORB off %03xh, #%03xh", op[1], op[3]);
d13201 1
a13201 1
		sprintf(buf, "ADCB A, %03xh", op[1]);
d13206 1
a13206 1
		sprintf(buf, "ADCB %03xh, A", op[1]);
d13211 1
a13211 1
		sprintf(buf, "ADCB %03xh, off %03xh", op[1], op[3]);
d13216 1
a13216 1
		sprintf(buf, "ADCB %03xh, #%03xh", op[1], op[3]);
d13221 1
a13221 1
		sprintf(buf, "ADDB A, %03xh", op[1]);
d13226 1
a13226 1
		sprintf(buf, "ADDB %03xh, A", op[1]);
d13231 1
a13231 1
		sprintf(buf, "ADDB %03xh, off %03xh", op[1], op[3]);
d13236 1
a13236 1
		sprintf(buf, "ADDB %03xh, #%03xh", op[1], op[3]);
d13241 1
a13241 1
		sprintf(buf, "ANDB A, %03xh", op[1]);
d13246 1
a13246 1
		sprintf(buf, "ANDB %03xh, A", op[1]);
d13251 1
a13251 1
		sprintf(buf, "ANDB %03xh, off %03xh", op[1], op[3]);
d13256 1
a13256 1
		sprintf(buf, "ANDB %03xh, #%03xh", op[1], op[3]);
d13261 1
a13261 1
		sprintf(buf, "CLRB %03xh", op[1]);
d13266 1
a13266 1
		sprintf(buf, "CMPB A, %03xh", op[1]);
d13271 1
a13271 1
		sprintf(buf, "CMPB %03xh, A", op[1]);
d13276 1
a13276 1
		sprintf(buf, "CMPB %03xh, off %03xh", op[1], op[3]);
d13281 1
a13281 1
		sprintf(buf, "CMPB %03xh, #%03xh", op[1], op[3]);
d13286 1
a13286 1
		sprintf(buf, "DECB %03xh", op[1]);
d13291 1
a13291 1
		sprintf(buf, "INCB %03xh", op[1]);
d13296 1
a13296 1
		sprintf(buf, "MB C, %03xh.0", op[1]);
d13301 1
a13301 1
		sprintf(buf, "MB C, %03xh.1", op[1]);
d13306 1
a13306 1
		sprintf(buf, "MB C, %03xh.2", op[1]);
d13311 1
a13311 1
		sprintf(buf, "MB C, %03xh.3", op[1]);
d13316 1
a13316 1
		sprintf(buf, "MB C, %03xh.4", op[1]);
d13321 1
a13321 1
		sprintf(buf, "MB C, %03xh.5", op[1]);
d13326 1
a13326 1
		sprintf(buf, "MB C, %03xh.6", op[1]);
d13331 1
a13331 1
		sprintf(buf, "MB C, %03xh.7", op[1]);
d13336 1
a13336 1
		sprintf(buf, "MB %03xh.0, C", op[1]);
d13341 1
a13341 1
		sprintf(buf, "MB %03xh.1, C", op[1]);
d13346 1
a13346 1
		sprintf(buf, "MB %03xh.2, C", op[1]);
d13351 1
a13351 1
		sprintf(buf, "MB %03xh.3, C", op[1]);
d13356 1
a13356 1
		sprintf(buf, "MB %03xh.4, C", op[1]);
d13361 1
a13361 1
		sprintf(buf, "MB %03xh.5, C", op[1]);
d13366 1
a13366 1
		sprintf(buf, "MB %03xh.6, C", op[1]);
d13371 1
a13371 1
		sprintf(buf, "MB %03xh.7, C", op[1]);
d13376 1
a13376 1
		sprintf(buf, "MBR C, %03xh", op[1]);
d13381 1
a13381 1
		sprintf(buf, "MBR off %03xh, C", op[1]);
d13386 1
a13386 1
		sprintf(buf, "MBR %03xh, C", op[1]);
d13391 1
a13391 1
		sprintf(buf, "MOVB A, %03xh", op[1]);
d13397 1
a13397 1
		sprintf(buf, "MOVB %03xh, A", op[1]);
d13402 1
a13402 1
		sprintf(buf, "MOVB off %03xh, %03xh", op[3], op[1]);
d13407 1
a13407 1
		sprintf(buf, "MOVB %03xh, #%03xh", op[1], op[3]);
d13412 1
a13412 1
		sprintf(buf, "MOVB PSWH, %03xh", op[1]);
d13417 1
a13417 1
		sprintf(buf, "MOVB PSWL, %03xh", op[1]);
d13422 1
a13422 1
		sprintf(buf, "MOVB r0, %03xh", op[1]);
d13427 1
a13427 1
		sprintf(buf, "MOVB r1, %03xh", op[1]);
d13432 1
a13432 1
		sprintf(buf, "MOVB r2, %03xh", op[1]);
d13437 1
a13437 1
		sprintf(buf, "MOVB r3, %03xh", op[1]);
d13442 1
a13442 1
		sprintf(buf, "MOVB r4, %03xh", op[1]);
d13447 1
a13447 1
		sprintf(buf, "MOVB r5, %03xh", op[1]);
d13452 1
a13452 1
		sprintf(buf, "MOVB r6, %03xh", op[1]);
d13457 1
a13457 1
		sprintf(buf, "MOVB r7, %03xh", op[1]);
d13462 1
a13462 1
		sprintf(buf, "ORB A, %03xh", op[1]);
d13467 1
a13467 1
		sprintf(buf, "ORB %03xh, A", op[1]);
d13472 1
a13472 1
		sprintf(buf, "ORB %03xh, off %03xh", op[1], op[3]);
d13477 1
a13477 1
		sprintf(buf, "ORB %03xh, #%03xh", op[1], op[3]);
d13482 1
a13482 1
		sprintf(buf, "RB %03xh.0", op[1]);
d13487 1
a13487 1
		sprintf(buf, "RB %03xh.1", op[1]);
d13492 1
a13492 1
		sprintf(buf, "RB %03xh.2", op[1]);
d13497 1
a13497 1
		sprintf(buf, "RB %03xh.3", op[1]);
d13502 1
a13502 1
		sprintf(buf, "RB %03xh.4", op[1]);
d13507 1
a13507 1
		sprintf(buf, "RB %03xh.5", op[1]);
d13512 1
a13512 1
		sprintf(buf, "RB %03xh.6", op[1]);
d13517 1
a13517 1
		sprintf(buf, "RB %03xh.7", op[1]);
d13522 1
a13522 1
		sprintf(buf, "RBR %03xh", op[1]);
d13527 1
a13527 1
		sprintf(buf, "ROLB %03xh", op[1]);
d13532 1
a13532 1
		sprintf(buf, "RORB %03xh", op[1]);
d13537 1
a13537 1
		sprintf(buf, "SB %03xh.0", op[1]);
d13542 1
a13542 1
		sprintf(buf, "SB %03xh.1", op[1]);
d13547 1
a13547 1
		sprintf(buf, "SB %03xh.2", op[1]);
d13552 1
a13552 1
		sprintf(buf, "SB %03xh.3", op[1]);
d13557 1
a13557 1
		sprintf(buf, "SB %03xh.4", op[1]);
d13562 1
a13562 1
		sprintf(buf, "SB %03xh.5", op[1]);
d13567 1
a13567 1
		sprintf(buf, "SB %03xh.6", op[1]);
d13572 1
a13572 1
		sprintf(buf, "SB %03xh.7", op[1]);
d13577 1
a13577 1
		sprintf(buf, "SBCB A, %03xh", op[1]);
d13582 1
a13582 1
		sprintf(buf, "SBCB %03xh, A", op[1]);
d13587 1
a13587 1
		sprintf(buf, "SBCB %03xh, off %03xh", op[1], op[3]);
d13592 1
a13592 1
		sprintf(buf, "SBCB %03xh, #%03xh", op[1], op[3]);
d13597 1
a13597 1
		sprintf(buf, "SBR %03xh", op[1]);
d13602 1
a13602 1
		sprintf(buf, "SLLB %03xh", op[1]);
d13607 1
a13607 1
		sprintf(buf, "SRAB %03xh", op[1]);
d13612 1
a13612 1
		sprintf(buf, "SRLB %03xh", op[1]);
d13617 1
a13617 1
		sprintf(buf, "SUBB A, %03xh", op[1]);
d13622 1
a13622 1
		sprintf(buf, "SUBB %03xh, A", op[1]);
d13627 1
a13627 1
		sprintf(buf, "SUBB %03xh, off %03xh", op[1], op[3]);
d13632 1
a13632 1
		sprintf(buf, "SUBB %03xh, #%03xh", op[1], op[3]);
d13637 1
a13637 1
		sprintf(buf, "TRB %03xh", op[1]);
d13642 1
a13642 1
		sprintf(buf, "XCHGB A, %03xh", op[1]);
d13647 1
a13647 1
		sprintf(buf, "XORB A, %03xh", op[1]);
d13652 1
a13652 1
		sprintf(buf, "XORB %03xh, A", op[1]);
d13657 1
a13657 1
		sprintf(buf, "XORB %03xh, off %03xh", op[1], op[3]);
d13662 1
a13662 1
		sprintf(buf, "XORB %03xh, #%03xh", op[1], op[3]);
d13672 1
a13672 1
		sprintf(buf, "CMP A, #%05xh", (op[2]<<8)|op[1]);
d13677 1
a13677 1
		sprintf(buf, "CMPB A, #%03xh", op[1]);
d13687 1
a13687 1
		sprintf(buf, "CMP A, off %03xh", op[1]);
d13692 1
a13692 1
		sprintf(buf, "CMPB A, off %03xh", op[1]);
d13702 1
a13702 1
		sprintf(buf, "JGT %s", get_label(D->pc+((signed char)op[1])+2));
d13712 1
a13712 1
		sprintf(buf, "JEQ %s", get_label(D->pc+((signed char)op[1])+2));
d13722 1
a13722 1
		sprintf(buf, "JLT %s", get_label(D->pc+((signed char)op[1])+2));
d13732 1
a13732 1
		sprintf(buf, "SJ %s", get_label(D->pc+((signed char)op[1])+2));
d13741 1
a13741 1
		sprintf(buf, "JGE %s", get_label(D->pc+((signed char)op[1])+2));
d13751 1
a13751 1
		sprintf(buf, "JNE %s", get_label(D->pc+((signed char)op[1])+2));
d13761 1
a13761 1
		sprintf(buf, "JLE %s", get_label(D->pc+((signed char)op[1])+2));
d13771 1
a13771 1
		sprintf(buf, "ST A, %05xh[X1]", (op[2]<<8)|op[1]);
d13776 1
a13776 1
		sprintf(buf, "STB A, %05xh[X1]", (op[2]<<8)|op[1]);
d13786 1
a13786 1
		sprintf(buf, "ST A, %05xh[X2]", (op[2]<<8)|op[1]);
d13791 1
a13791 1
		sprintf(buf, "STB A, %05xh[X2]", (op[2]<<8)|op[1]);
d13801 1
a13801 1
		sprintf(buf, "ST A, [DP]");
d13806 1
a13806 1
		sprintf(buf, "STB A, [DP]");
d13816 1
a13816 1
		sprintf(buf, "ST A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d13821 1
a13821 1
		sprintf(buf, "STB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d13831 1
a13831 1
		sprintf(buf, "ST A, off %03xh", op[1]);
d13836 1
a13836 1
		sprintf(buf, "STB A, off %03xh", op[1]);
d13846 1
a13846 1
		sprintf(buf, "ST A, %03xh", op[1]);
d13851 1
a13851 1
		sprintf(buf, "STB A, %03xh", op[1]);
d13861 1
a13861 1
		sprintf(buf, "AND A, #%05xh", (op[2]<<8)|op[1]);
d13866 1
a13866 1
		sprintf(buf, "ANDB A, #%03xh", op[1]);
d13876 1
a13876 1
		sprintf(buf, "AND A, off %03xh", op[1]);
d13881 1
a13881 1
		sprintf(buf, "ANDB A, off %03xh", op[1]);
d13891 1
a13891 1
		sprintf(buf, "JBR off %03xh.0, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13901 1
a13901 1
		sprintf(buf, "JBR off %03xh.1, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13911 1
a13911 1
		sprintf(buf, "JBR off %03xh.2, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13921 1
a13921 1
		sprintf(buf, "JBR off %03xh.3, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13931 1
a13931 1
		sprintf(buf, "JBR off %03xh.4, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13941 1
a13941 1
		sprintf(buf, "JBR off %03xh.5, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13951 1
a13951 1
		sprintf(buf, "JBR off %03xh.6, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13961 1
a13961 1
		sprintf(buf, "JBR off %03xh.7, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13971 1
a13971 1
		sprintf(buf, "L A, %05xh[X1]", (op[2]<<8)|op[1]);
d13982 1
a13982 1
		sprintf(buf, "L A, %05xh[X2]", (op[2]<<8)|op[1]);
d13993 1
a13993 1
		sprintf(buf, "L A, [DP]");
d14004 1
a14004 1
		sprintf(buf, "L A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d14015 1
a14015 1
		sprintf(buf, "L A, off %03xh", op[1]);
d14026 1
a14026 1
		sprintf(buf, "L A, %03xh", op[1]);
d14037 1
a14037 1
		sprintf(buf, "OR A, #%05xh", (op[2]<<8)|op[1]);
d14042 1
a14042 1
		sprintf(buf, "ORB A, #%03xh", op[1]);
d14052 1
a14052 1
		sprintf(buf, "ORB A, off %03xh", op[1]);
d14062 1
a14062 1
		sprintf(buf, "JBS off %03xh.0, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14072 1
a14072 1
		sprintf(buf, "JBS off %03xh.1, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14082 1
a14082 1
		sprintf(buf, "JBS off %03xh.2, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14092 1
a14092 1
		sprintf(buf, "JBS off %03xh.3, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14102 1
a14102 1
		sprintf(buf, "JBS off %03xh.4, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14112 1
a14112 1
		sprintf(buf, "JBS off %03xh.5, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14122 1
a14122 1
		sprintf(buf, "JBS off %03xh.6, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14132 1
a14132 1
		sprintf(buf, "JBS off %03xh.7, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14142 1
a14142 1
		sprintf(buf, "LB A, %05xh[X1]", (op[2]<<8)|op[1]);
d14153 1
a14153 1
		sprintf(buf, "LB A, %05xh[X2]", (op[2]<<8)|op[1]);
d14164 1
a14164 1
		sprintf(buf, "LB A, [DP]");
d14175 1
a14175 1
		sprintf(buf, "LB A, %s%03xh[USP]", ((signed char)op[1]) < 0 ? "-":"", _abs((signed char)op[1]));
d14186 1
a14186 1
		sprintf(buf, "LB A, off %03xh", op[1]);
d14197 1
a14197 1
		sprintf(buf, "LB A, %03xh", op[1]);
d14208 1
a14208 1
		sprintf(buf, "XOR A, #%05xh", (op[2]<<8)|op[1]);
d14213 1
a14213 1
		sprintf(buf, "XORB A, #%03xh", op[1]);
d14223 1
a14223 1
		sprintf(buf, "XOR A, off %03xh", op[1]);
d14228 1
a14228 1
		sprintf(buf, "XORB A, off %03xh", op[1]);
d14249 1
a14249 1
		sprintf(buf, "CLR A");
d14260 1
a14260 1
		sprintf(buf, "CLRB A");
d14271 1
a14271 1
		sprintf(buf, "INC LRB");
d14281 1
a14281 1
		sprintf(buf, "DEC LRB");
@


1.3
log
@Doc found a bug: Fixed disassembler to display signed (rather than
unsigned) 8-bit value on the N8[USP] addressing mode.  The assembler
already accepted that syntax (but it should probably do error checking on
the range.)
@
text
@d9871 1
a9871 1
		sprintf(buf, "ADC A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9876 1
a9876 1
		sprintf(buf, "ADC %03xh[USP], off %03xh", op[1], op[3]);
d9881 1
a9881 1
		sprintf(buf, "ADC %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9886 1
a9886 1
		sprintf(buf, "ADD A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9891 1
a9891 1
		sprintf(buf, "ADD %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9896 1
a9896 1
		sprintf(buf, "ADD %03xh[USP], off %03xh", op[1], op[3]);
d9901 1
a9901 1
		sprintf(buf, "ADD %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9906 1
a9906 1
		sprintf(buf, "AND %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9911 1
a9911 1
		sprintf(buf, "AND A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9916 1
a9916 1
		sprintf(buf, "AND %03xh[USP], off %03xh", op[1], op[3]);
d9921 1
a9921 1
		sprintf(buf, "AND %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9926 1
a9926 1
		sprintf(buf, "CAL [%c%03xh[USP]]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9931 1
a9931 1
		sprintf(buf, "CLR %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9936 1
a9936 1
		sprintf(buf, "CMP A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9941 1
a9941 1
		sprintf(buf, "CMP %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9946 1
a9946 1
		sprintf(buf, "CMP %03xh[USP], off %03xh", op[1], op[3]);
d9951 1
a9951 1
		sprintf(buf, "CMP %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d9956 1
a9956 1
		sprintf(buf, "CMPC A, [%c%03xh[USP]]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9961 1
a9961 1
		sprintf(buf, "CMPCB A, [%c%03xh[USP]]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9966 1
a9966 1
		sprintf(buf, "DEC %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9971 1
a9971 1
		sprintf(buf, "INC %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9976 1
a9976 1
		sprintf(buf, "J [%c%03xh[USP]]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9980 1
a9980 1
		sprintf(buf, "LC A, [%c%03xh[USP]]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9985 1
a9985 1
		sprintf(buf, "LCB A, [%c%03xh[USP]]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9990 1
a9990 1
		sprintf(buf, "MOV A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d9996 1
a9996 1
		sprintf(buf, "MOV DP, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10001 1
a10001 1
		sprintf(buf, "MOV er0, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10006 1
a10006 1
		sprintf(buf, "MOV er1, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10011 1
a10011 1
		sprintf(buf, "MOV er2, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10016 1
a10016 1
		sprintf(buf, "MOV er3, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10021 1
a10021 1
		sprintf(buf, "MOV LRB, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10026 1
a10026 1
		sprintf(buf, "MOV %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10031 1
a10031 1
		sprintf(buf, "MOV %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10036 1
a10036 1
		sprintf(buf, "MOV off %03xh, %03xh[USP]", op[3], op[1]);
d10041 1
a10041 1
		sprintf(buf, "MOV PSW, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10046 1
a10046 1
		sprintf(buf, "MOV SSP, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10051 1
a10051 1
		sprintf(buf, "MOV USP, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10056 1
a10056 1
		sprintf(buf, "MOV X1, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10061 1
a10061 1
		sprintf(buf, "MOV X2, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10066 1
a10066 1
		sprintf(buf, "OR A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10071 1
a10071 1
		sprintf(buf, "OR %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10076 1
a10076 1
		sprintf(buf, "OR %03xh[USP], off %03xh", op[1], op[3]);
d10081 1
a10081 1
		sprintf(buf, "OR %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10086 1
a10086 1
		sprintf(buf, "ROL %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10091 1
a10091 1
		sprintf(buf, "ROR %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10096 1
a10096 1
		sprintf(buf, "SBC A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10101 1
a10101 1
		sprintf(buf, "SBC %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10106 1
a10106 1
		sprintf(buf, "SBC %03xh[USP], off %03xh", op[1], op[3]);
d10111 1
a10111 1
		sprintf(buf, "SBC %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10116 1
a10116 1
		sprintf(buf, "SLL %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10121 1
a10121 1
		sprintf(buf, "SRA %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10126 1
a10126 1
		sprintf(buf, "SRL %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10131 1
a10131 1
		sprintf(buf, "SUB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10136 1
a10136 1
		sprintf(buf, "SUB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10141 1
a10141 1
		sprintf(buf, "SUB %03xh[USP], off %03xh", op[1], op[3]);
d10146 1
a10146 1
		sprintf(buf, "SUB %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d10151 1
a10151 1
		sprintf(buf, "XCHG A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10156 1
a10156 1
		sprintf(buf, "XOR A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10161 1
a10161 1
		sprintf(buf, "XOR %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d10166 1
a10166 1
		sprintf(buf, "XOR %03xh[USP], off %03xh", op[1], op[3]);
d10171 1
a10171 1
		sprintf(buf, "XOR %c%03xh[USP], #%05xh", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]), (op[4]<<8)|op[3]);
d12314 1
a12314 1
		sprintf(buf, "ADCB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12319 1
a12319 1
		sprintf(buf, "ADCB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12324 1
a12324 1
		sprintf(buf, "ADCB %03xh[USP], off %03xh", op[1], op[3]);
d12329 1
a12329 1
		sprintf(buf, "ADCB %03xh[USP], #%03xh", op[1], op[3]);
d12334 1
a12334 1
		sprintf(buf, "ADDB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12339 1
a12339 1
		sprintf(buf, "ADDB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12344 1
a12344 1
		sprintf(buf, "ADDB %03xh[USP], off %03xh", op[1], op[3]);
d12349 1
a12349 1
		sprintf(buf, "ADDB %03xh[USP], #%03xh", op[1], op[3]);
d12354 1
a12354 1
		sprintf(buf, "ANDB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12359 1
a12359 1
		sprintf(buf, "ANDB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12364 1
a12364 1
		sprintf(buf, "ANDB %03xh[USP], off %03xh", op[1], op[3]);
d12369 1
a12369 1
		sprintf(buf, "ANDB %03xh[USP], #%03xh", op[1], op[3]);
d12374 1
a12374 1
		sprintf(buf, "CLRB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12379 1
a12379 1
		sprintf(buf, "CMPB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12384 1
a12384 1
		sprintf(buf, "CMPB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12389 1
a12389 1
		sprintf(buf, "CMPB %03xh[USP], off %03xh", op[1], op[3]);
d12394 1
a12394 1
		sprintf(buf, "CMPB %03xh[USP], #%03xh", op[1], op[3]);
d12399 1
a12399 1
		sprintf(buf, "DECB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12404 1
a12404 1
		sprintf(buf, "INCB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12409 1
a12409 1
		sprintf(buf, "MB C, %c%03xh[USP].0", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12414 1
a12414 1
		sprintf(buf, "MB C, %c%03xh[USP].1", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12419 1
a12419 1
		sprintf(buf, "MB C, %c%03xh[USP].2", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12424 1
a12424 1
		sprintf(buf, "MB C, %c%03xh[USP].3", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12429 1
a12429 1
		sprintf(buf, "MB C, %c%03xh[USP].4", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12434 1
a12434 1
		sprintf(buf, "MB C, %c%03xh[USP].5", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12439 1
a12439 1
		sprintf(buf, "MB C, %c%03xh[USP].6", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12444 1
a12444 1
		sprintf(buf, "MB C, %c%03xh[USP].7", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12449 1
a12449 1
		sprintf(buf, "MB %c%03xh[USP].0, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12454 1
a12454 1
		sprintf(buf, "MB %c%03xh[USP].1, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12459 1
a12459 1
		sprintf(buf, "MB %c%03xh[USP].2, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12464 1
a12464 1
		sprintf(buf, "MB %c%03xh[USP].3, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12469 1
a12469 1
		sprintf(buf, "MB %c%03xh[USP].4, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12474 1
a12474 1
		sprintf(buf, "MB %c%03xh[USP].5, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12479 1
a12479 1
		sprintf(buf, "MB %c%03xh[USP].6, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12484 1
a12484 1
		sprintf(buf, "MB %c%03xh[USP].7, C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12489 1
a12489 1
		sprintf(buf, "MBR C, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12494 1
a12494 1
		sprintf(buf, "MBR %c%03xh[USP], C", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12499 1
a12499 1
		sprintf(buf, "MOVB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12505 1
a12505 1
		sprintf(buf, "MOVB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12510 1
a12510 1
		sprintf(buf, "MOVB off %03xh, %03xh[USP]", op[3], op[1]);
d12515 1
a12515 1
		sprintf(buf, "MOVB %03xh[USP], #%03xh", op[1], op[3]);
d12520 1
a12520 1
		sprintf(buf, "MOVB PSWH, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12525 1
a12525 1
		sprintf(buf, "MOVB PSWL, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12530 1
a12530 1
		sprintf(buf, "MOVB r0, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12535 1
a12535 1
		sprintf(buf, "MOVB r1, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12540 1
a12540 1
		sprintf(buf, "MOVB r2, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12545 1
a12545 1
		sprintf(buf, "MOVB r3, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12550 1
a12550 1
		sprintf(buf, "MOVB r4, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12555 1
a12555 1
		sprintf(buf, "MOVB r5, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12560 1
a12560 1
		sprintf(buf, "MOVB r6, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12565 1
a12565 1
		sprintf(buf, "MOVB r7, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12570 1
a12570 1
		sprintf(buf, "ORB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12575 1
a12575 1
		sprintf(buf, "ORB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12580 1
a12580 1
		sprintf(buf, "ORB %03xh[USP], off %03xh", op[1], op[3]);
d12585 1
a12585 1
		sprintf(buf, "ORB %03xh[USP], #%03xh", op[1], op[3]);
d12590 1
a12590 1
		sprintf(buf, "RB %c%03xh[USP].0", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12595 1
a12595 1
		sprintf(buf, "RB %c%03xh[USP].1", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12600 1
a12600 1
		sprintf(buf, "RB %c%03xh[USP].2", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12605 1
a12605 1
		sprintf(buf, "RB %c%03xh[USP].3", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12610 1
a12610 1
		sprintf(buf, "RB %c%03xh[USP].4", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12615 1
a12615 1
		sprintf(buf, "RB %c%03xh[USP].5", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12620 1
a12620 1
		sprintf(buf, "RB %c%03xh[USP].6", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12625 1
a12625 1
		sprintf(buf, "RB %c%03xh[USP].7", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12630 1
a12630 1
		sprintf(buf, "RBR %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12635 1
a12635 1
		sprintf(buf, "ROLB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12640 1
a12640 1
		sprintf(buf, "RORB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12645 1
a12645 1
		sprintf(buf, "SB %c%03xh[USP].0", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12650 1
a12650 1
		sprintf(buf, "SB %c%03xh[USP].1", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12655 1
a12655 1
		sprintf(buf, "SB %c%03xh[USP].2", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12660 1
a12660 1
		sprintf(buf, "SB %c%03xh[USP].3", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12665 1
a12665 1
		sprintf(buf, "SB %c%03xh[USP].4", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12670 1
a12670 1
		sprintf(buf, "SB %c%03xh[USP].5", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12675 1
a12675 1
		sprintf(buf, "SB %c%03xh[USP].6", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12680 1
a12680 1
		sprintf(buf, "SB %c%03xh[USP].7", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12685 1
a12685 1
		sprintf(buf, "SBCB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12690 1
a12690 1
		sprintf(buf, "SBCB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12695 1
a12695 1
		sprintf(buf, "SBCB %03xh[USP], off %03xh", op[1], op[3]);
d12700 1
a12700 1
		sprintf(buf, "SBCB %03xh[USP], #%03xh", op[1], op[3]);
d12705 1
a12705 1
		sprintf(buf, "SBR %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12710 1
a12710 1
		sprintf(buf, "SLLB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12715 1
a12715 1
		sprintf(buf, "SRAB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12720 1
a12720 1
		sprintf(buf, "SRLB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12725 1
a12725 1
		sprintf(buf, "SUBB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12730 1
a12730 1
		sprintf(buf, "SUBB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12735 1
a12735 1
		sprintf(buf, "SUBB %03xh[USP], off %03xh", op[1], op[3]);
d12740 1
a12740 1
		sprintf(buf, "SUBB %03xh[USP], #%03xh", op[1], op[3]);
d12745 1
a12745 1
		sprintf(buf, "TRB %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12750 1
a12750 1
		sprintf(buf, "XCHGB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12755 1
a12755 1
		sprintf(buf, "XORB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12760 1
a12760 1
		sprintf(buf, "XORB %c%03xh[USP], A", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d12765 1
a12765 1
		sprintf(buf, "XORB %03xh[USP], off %03xh", op[1], op[3]);
d12770 1
a12770 1
		sprintf(buf, "XORB %03xh[USP], #%03xh", op[1], op[3]);
d13816 1
a13816 1
		sprintf(buf, "ST A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d13821 1
a13821 1
		sprintf(buf, "STB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d14004 1
a14004 1
		sprintf(buf, "L A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
d14175 1
a14175 1
		sprintf(buf, "LB A, %c%03xh[USP]", ((signed char)op[1]) < 0 ? '-':' ', _abs((signed char)op[1]));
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
@d335 1
a335 1
		sprintf(buf, "ADCB r0, off 0%02xh", op[2]);
d340 1
a340 1
		sprintf(buf, "ADCB r0, #0%02xh", op[2]);
d350 1
a350 1
		sprintf(buf, "ADDB r0, off 0%02xh", op[2]);
d355 1
a355 1
		sprintf(buf, "ADDB r0, #0%02xh", op[2]);
d365 1
a365 1
		sprintf(buf, "ANDB r0, off 0%02xh", op[2]);
d370 1
a370 1
		sprintf(buf, "ANDB r0, #0%02xh", op[2]);
d385 1
a385 1
		sprintf(buf, "CMPB r0, off 0%02xh", op[2]);
d390 1
a390 1
		sprintf(buf, "CMPB r0, #0%02xh", op[2]);
d496 1
a496 1
		sprintf(buf, "MOVB off 0%02xh, r0", op[2]);
d556 1
a556 1
		sprintf(buf, "ORB r0, off 0%02xh", op[2]);
d561 1
a561 1
		sprintf(buf, "ORB r0, #0%02xh", op[2]);
d666 1
a666 1
		sprintf(buf, "SBCB r0, off 0%02xh", op[2]);
d671 1
a671 1
		sprintf(buf, "SBCB r0, #0%02xh", op[2]);
d701 1
a701 1
		sprintf(buf, "SUBB r0, off 0%02xh", op[2]);
d706 1
a706 1
		sprintf(buf, "SUBB r0, #0%02xh", op[2]);
d731 1
a731 1
		sprintf(buf, "XORB r0, off 0%02xh", op[2]);
d736 1
a736 1
		sprintf(buf, "XORB r0, #0%02xh", op[2]);
d751 1
a751 1
		sprintf(buf, "ADCB r1, off 0%02xh", op[2]);
d756 1
a756 1
		sprintf(buf, "ADCB r1, #0%02xh", op[2]);
d766 1
a766 1
		sprintf(buf, "ADDB r1, off 0%02xh", op[2]);
d771 1
a771 1
		sprintf(buf, "ADDB r1, #0%02xh", op[2]);
d781 1
a781 1
		sprintf(buf, "ANDB r1, off 0%02xh", op[2]);
d786 1
a786 1
		sprintf(buf, "ANDB r1, #0%02xh", op[2]);
d801 1
a801 1
		sprintf(buf, "CMPB r1, off 0%02xh", op[2]);
d806 1
a806 1
		sprintf(buf, "CMPB r1, #0%02xh", op[2]);
d912 1
a912 1
		sprintf(buf, "MOVB off 0%02xh, r1", op[2]);
d972 1
a972 1
		sprintf(buf, "ORB r1, off 0%02xh", op[2]);
d977 1
a977 1
		sprintf(buf, "ORB r1, #0%02xh", op[2]);
d1082 1
a1082 1
		sprintf(buf, "SBCB r1, off 0%02xh", op[2]);
d1087 1
a1087 1
		sprintf(buf, "SBCB r1, #0%02xh", op[2]);
d1117 1
a1117 1
		sprintf(buf, "SUBB r1, off 0%02xh", op[2]);
d1122 1
a1122 1
		sprintf(buf, "SUBB r1, #0%02xh", op[2]);
d1147 1
a1147 1
		sprintf(buf, "XORB r1, off 0%02xh", op[2]);
d1152 1
a1152 1
		sprintf(buf, "XORB r1, #0%02xh", op[2]);
d1167 1
a1167 1
		sprintf(buf, "ADCB r2, off 0%02xh", op[2]);
d1172 1
a1172 1
		sprintf(buf, "ADCB r2, #0%02xh", op[2]);
d1182 1
a1182 1
		sprintf(buf, "ADDB r2, off 0%02xh", op[2]);
d1187 1
a1187 1
		sprintf(buf, "ADDB r2, #0%02xh", op[2]);
d1197 1
a1197 1
		sprintf(buf, "ANDB r2, off 0%02xh", op[2]);
d1202 1
a1202 1
		sprintf(buf, "ANDB r2, #0%02xh", op[2]);
d1217 1
a1217 1
		sprintf(buf, "CMPB r2, off 0%02xh", op[2]);
d1222 1
a1222 1
		sprintf(buf, "CMPB r2, #0%02xh", op[2]);
d1328 1
a1328 1
		sprintf(buf, "MOVB off 0%02xh, r2", op[2]);
d1388 1
a1388 1
		sprintf(buf, "ORB r2, off 0%02xh", op[2]);
d1393 1
a1393 1
		sprintf(buf, "ORB r2, #0%02xh", op[2]);
d1498 1
a1498 1
		sprintf(buf, "SBCB r2, off 0%02xh", op[2]);
d1503 1
a1503 1
		sprintf(buf, "SBCB r2, #0%02xh", op[2]);
d1533 1
a1533 1
		sprintf(buf, "SUBB r2, off 0%02xh", op[2]);
d1538 1
a1538 1
		sprintf(buf, "SUBB r2, #0%02xh", op[2]);
d1563 1
a1563 1
		sprintf(buf, "XORB r2, off 0%02xh", op[2]);
d1568 1
a1568 1
		sprintf(buf, "XORB r2, #0%02xh", op[2]);
d1583 1
a1583 1
		sprintf(buf, "ADCB r3, off 0%02xh", op[2]);
d1588 1
a1588 1
		sprintf(buf, "ADCB r3, #0%02xh", op[2]);
d1598 1
a1598 1
		sprintf(buf, "ADDB r3, off 0%02xh", op[2]);
d1603 1
a1603 1
		sprintf(buf, "ADDB r3, #0%02xh", op[2]);
d1613 1
a1613 1
		sprintf(buf, "ANDB r3, off 0%02xh", op[2]);
d1618 1
a1618 1
		sprintf(buf, "ANDB r3, #0%02xh", op[2]);
d1633 1
a1633 1
		sprintf(buf, "CMPB r3, off 0%02xh", op[2]);
d1638 1
a1638 1
		sprintf(buf, "CMPB r3, #0%02xh", op[2]);
d1744 1
a1744 1
		sprintf(buf, "MOVB off 0%02xh, r3", op[2]);
d1804 1
a1804 1
		sprintf(buf, "ORB r3, off 0%02xh", op[2]);
d1809 1
a1809 1
		sprintf(buf, "ORB r3, #0%02xh", op[2]);
d1914 1
a1914 1
		sprintf(buf, "SBCB r3, off 0%02xh", op[2]);
d1919 1
a1919 1
		sprintf(buf, "SBCB r3, #0%02xh", op[2]);
d1949 1
a1949 1
		sprintf(buf, "SUBB r3, off 0%02xh", op[2]);
d1954 1
a1954 1
		sprintf(buf, "SUBB r3, #0%02xh", op[2]);
d1979 1
a1979 1
		sprintf(buf, "XORB r3, off 0%02xh", op[2]);
d1984 1
a1984 1
		sprintf(buf, "XORB r3, #0%02xh", op[2]);
d1999 1
a1999 1
		sprintf(buf, "ADCB r4, off 0%02xh", op[2]);
d2004 1
a2004 1
		sprintf(buf, "ADCB r4, #0%02xh", op[2]);
d2014 1
a2014 1
		sprintf(buf, "ADDB r4, off 0%02xh", op[2]);
d2019 1
a2019 1
		sprintf(buf, "ADDB r4, #0%02xh", op[2]);
d2029 1
a2029 1
		sprintf(buf, "ANDB r4, off 0%02xh", op[2]);
d2034 1
a2034 1
		sprintf(buf, "ANDB r4, #0%02xh", op[2]);
d2049 1
a2049 1
		sprintf(buf, "CMPB r4, off 0%02xh", op[2]);
d2054 1
a2054 1
		sprintf(buf, "CMPB r4, #0%02xh", op[2]);
d2160 1
a2160 1
		sprintf(buf, "MOVB off 0%02xh, r4", op[2]);
d2220 1
a2220 1
		sprintf(buf, "ORB r4, off 0%02xh", op[2]);
d2225 1
a2225 1
		sprintf(buf, "ORB r4, #0%02xh", op[2]);
d2330 1
a2330 1
		sprintf(buf, "SBCB r4, off 0%02xh", op[2]);
d2335 1
a2335 1
		sprintf(buf, "SBCB r4, #0%02xh", op[2]);
d2365 1
a2365 1
		sprintf(buf, "SUBB r4, off 0%02xh", op[2]);
d2370 1
a2370 1
		sprintf(buf, "SUBB r4, #0%02xh", op[2]);
d2395 1
a2395 1
		sprintf(buf, "XORB r4, off 0%02xh", op[2]);
d2400 1
a2400 1
		sprintf(buf, "XORB r4, #0%02xh", op[2]);
d2415 1
a2415 1
		sprintf(buf, "ADCB r5, off 0%02xh", op[2]);
d2420 1
a2420 1
		sprintf(buf, "ADCB r5, #0%02xh", op[2]);
d2430 1
a2430 1
		sprintf(buf, "ADDB r5, off 0%02xh", op[2]);
d2435 1
a2435 1
		sprintf(buf, "ADDB r5, #0%02xh", op[2]);
d2445 1
a2445 1
		sprintf(buf, "ANDB r5, off 0%02xh", op[2]);
d2450 1
a2450 1
		sprintf(buf, "ANDB r5, #0%02xh", op[2]);
d2465 1
a2465 1
		sprintf(buf, "CMPB r5, off 0%02xh", op[2]);
d2470 1
a2470 1
		sprintf(buf, "CMPB r5, #0%02xh", op[2]);
d2576 1
a2576 1
		sprintf(buf, "MOVB off 0%02xh, r5", op[2]);
d2636 1
a2636 1
		sprintf(buf, "ORB r5, off 0%02xh", op[2]);
d2641 1
a2641 1
		sprintf(buf, "ORB r5, #0%02xh", op[2]);
d2746 1
a2746 1
		sprintf(buf, "SBCB r5, off 0%02xh", op[2]);
d2751 1
a2751 1
		sprintf(buf, "SBCB r5, #0%02xh", op[2]);
d2781 1
a2781 1
		sprintf(buf, "SUBB r5, off 0%02xh", op[2]);
d2786 1
a2786 1
		sprintf(buf, "SUBB r5, #0%02xh", op[2]);
d2811 1
a2811 1
		sprintf(buf, "XORB r5, off 0%02xh", op[2]);
d2816 1
a2816 1
		sprintf(buf, "XORB r5, #0%02xh", op[2]);
d2831 1
a2831 1
		sprintf(buf, "ADCB r6, off 0%02xh", op[2]);
d2836 1
a2836 1
		sprintf(buf, "ADCB r6, #0%02xh", op[2]);
d2846 1
a2846 1
		sprintf(buf, "ADDB r6, off 0%02xh", op[2]);
d2851 1
a2851 1
		sprintf(buf, "ADDB r6, #0%02xh", op[2]);
d2861 1
a2861 1
		sprintf(buf, "ANDB r6, off 0%02xh", op[2]);
d2866 1
a2866 1
		sprintf(buf, "ANDB r6, #0%02xh", op[2]);
d2881 1
a2881 1
		sprintf(buf, "CMPB r6, off 0%02xh", op[2]);
d2886 1
a2886 1
		sprintf(buf, "CMPB r6, #0%02xh", op[2]);
d2992 1
a2992 1
		sprintf(buf, "MOVB off 0%02xh, r6", op[2]);
d3052 1
a3052 1
		sprintf(buf, "ORB r6, off 0%02xh", op[2]);
d3057 1
a3057 1
		sprintf(buf, "ORB r6, #0%02xh", op[2]);
d3162 1
a3162 1
		sprintf(buf, "SBCB r6, off 0%02xh", op[2]);
d3167 1
a3167 1
		sprintf(buf, "SBCB r6, #0%02xh", op[2]);
d3197 1
a3197 1
		sprintf(buf, "SUBB r6, off 0%02xh", op[2]);
d3202 1
a3202 1
		sprintf(buf, "SUBB r6, #0%02xh", op[2]);
d3227 1
a3227 1
		sprintf(buf, "XORB r6, off 0%02xh", op[2]);
d3232 1
a3232 1
		sprintf(buf, "XORB r6, #0%02xh", op[2]);
d3247 1
a3247 1
		sprintf(buf, "ADCB r7, off 0%02xh", op[2]);
d3252 1
a3252 1
		sprintf(buf, "ADCB r7, #0%02xh", op[2]);
d3262 1
a3262 1
		sprintf(buf, "ADDB r7, off 0%02xh", op[2]);
d3267 1
a3267 1
		sprintf(buf, "ADDB r7, #0%02xh", op[2]);
d3277 1
a3277 1
		sprintf(buf, "ANDB r7, off 0%02xh", op[2]);
d3282 1
a3282 1
		sprintf(buf, "ANDB r7, #0%02xh", op[2]);
d3297 1
a3297 1
		sprintf(buf, "CMPB r7, off 0%02xh", op[2]);
d3302 1
a3302 1
		sprintf(buf, "CMPB r7, #0%02xh", op[2]);
d3408 1
a3408 1
		sprintf(buf, "MOVB off 0%02xh, r7", op[2]);
d3468 1
a3468 1
		sprintf(buf, "ORB r7, off 0%02xh", op[2]);
d3473 1
a3473 1
		sprintf(buf, "ORB r7, #0%02xh", op[2]);
d3578 1
a3578 1
		sprintf(buf, "SBCB r7, off 0%02xh", op[2]);
d3583 1
a3583 1
		sprintf(buf, "SBCB r7, #0%02xh", op[2]);
d3613 1
a3613 1
		sprintf(buf, "SUBB r7, off 0%02xh", op[2]);
d3618 1
a3618 1
		sprintf(buf, "SUBB r7, #0%02xh", op[2]);
d3643 1
a3643 1
		sprintf(buf, "XORB r7, off 0%02xh", op[2]);
d3648 1
a3648 1
		sprintf(buf, "XORB r7, #0%02xh", op[2]);
d3995 1
a3995 1
		sprintf(buf, "ADC er0, off 0%02xh", op[2]);
d4000 1
a4000 1
		sprintf(buf, "ADC er0, #0%04xh", (op[3]<<8)|op[2]);
d4010 1
a4010 1
		sprintf(buf, "ADD er0, off 0%02xh", op[2]);
d4015 1
a4015 1
		sprintf(buf, "ADD er0, #0%04xh", (op[3]<<8)|op[2]);
d4025 1
a4025 1
		sprintf(buf, "AND er0, off 0%02xh", op[2]);
d4030 1
a4030 1
		sprintf(buf, "AND er0, #0%04xh", (op[3]<<8)|op[2]);
d4050 1
a4050 1
		sprintf(buf, "CMP er0, off 0%02xh", op[2]);
d4055 1
a4055 1
		sprintf(buf, "CMP er0, #0%04xh", (op[3]<<8)|op[2]);
d4110 1
a4110 1
		sprintf(buf, "MOV er0, #0%04xh", (op[3]<<8)|op[2]);
d4140 1
a4140 1
		sprintf(buf, "MOV off 0%02xh, er0", op[2]);
d4175 1
a4175 1
		sprintf(buf, "OR er0, off 0%02xh", op[2]);
d4180 1
a4180 1
		sprintf(buf, "OR er0, #0%04xh", (op[3]<<8)|op[2]);
d4200 1
a4200 1
		sprintf(buf, "SBC er0, off 0%02xh", op[2]);
d4205 1
a4205 1
		sprintf(buf, "SBC er0, #0%04xh", (op[3]<<8)|op[2]);
d4230 1
a4230 1
		sprintf(buf, "SUB er0, off 0%02xh", op[2]);
d4235 1
a4235 1
		sprintf(buf, "SUB er0, #0%04xh", (op[3]<<8)|op[2]);
d4250 1
a4250 1
		sprintf(buf, "XOR er0, off 0%02xh", op[2]);
d4255 1
a4255 1
		sprintf(buf, "XOR er0, #0%04xh", (op[3]<<8)|op[2]);
d4265 1
a4265 1
		sprintf(buf, "ADC er1, off 0%02xh", op[2]);
d4270 1
a4270 1
		sprintf(buf, "ADC er1, #0%04xh", (op[3]<<8)|op[2]);
d4280 1
a4280 1
		sprintf(buf, "ADD er1, off 0%02xh", op[2]);
d4285 1
a4285 1
		sprintf(buf, "ADD er1, #0%04xh", (op[3]<<8)|op[2]);
d4295 1
a4295 1
		sprintf(buf, "AND er1, off 0%02xh", op[2]);
d4300 1
a4300 1
		sprintf(buf, "AND er1, #0%04xh", (op[3]<<8)|op[2]);
d4320 1
a4320 1
		sprintf(buf, "CMP er1, off 0%02xh", op[2]);
d4325 1
a4325 1
		sprintf(buf, "CMP er1, #0%04xh", (op[3]<<8)|op[2]);
d4380 1
a4380 1
		sprintf(buf, "MOV er1, #0%04xh", (op[3]<<8)|op[2]);
d4410 1
a4410 1
		sprintf(buf, "MOV off 0%02xh, er1", op[2]);
d4445 1
a4445 1
		sprintf(buf, "OR er1, off 0%02xh", op[2]);
d4450 1
a4450 1
		sprintf(buf, "OR er1, #0%04xh", (op[3]<<8)|op[2]);
d4470 1
a4470 1
		sprintf(buf, "SBC er1, off 0%02xh", op[2]);
d4475 1
a4475 1
		sprintf(buf, "SBC er1, #0%04xh", (op[3]<<8)|op[2]);
d4500 1
a4500 1
		sprintf(buf, "SUB er1, off 0%02xh", op[2]);
d4505 1
a4505 1
		sprintf(buf, "SUB er1, #0%04xh", (op[3]<<8)|op[2]);
d4520 1
a4520 1
		sprintf(buf, "XOR er1, off 0%02xh", op[2]);
d4525 1
a4525 1
		sprintf(buf, "XOR er1, #0%04xh", (op[3]<<8)|op[2]);
d4535 1
a4535 1
		sprintf(buf, "ADC er2, off 0%02xh", op[2]);
d4540 1
a4540 1
		sprintf(buf, "ADC er2, #0%04xh", (op[3]<<8)|op[2]);
d4550 1
a4550 1
		sprintf(buf, "ADD er2, off 0%02xh", op[2]);
d4555 1
a4555 1
		sprintf(buf, "ADD er2, #0%04xh", (op[3]<<8)|op[2]);
d4565 1
a4565 1
		sprintf(buf, "AND er2, off 0%02xh", op[2]);
d4570 1
a4570 1
		sprintf(buf, "AND er2, #0%04xh", (op[3]<<8)|op[2]);
d4590 1
a4590 1
		sprintf(buf, "CMP er2, off 0%02xh", op[2]);
d4595 1
a4595 1
		sprintf(buf, "CMP er2, #0%04xh", (op[3]<<8)|op[2]);
d4650 1
a4650 1
		sprintf(buf, "MOV er2, #0%04xh", (op[3]<<8)|op[2]);
d4680 1
a4680 1
		sprintf(buf, "MOV off 0%02xh, er2", op[2]);
d4715 1
a4715 1
		sprintf(buf, "OR er2, off 0%02xh", op[2]);
d4720 1
a4720 1
		sprintf(buf, "OR er2, #0%04xh", (op[3]<<8)|op[2]);
d4740 1
a4740 1
		sprintf(buf, "SBC er2, off 0%02xh", op[2]);
d4745 1
a4745 1
		sprintf(buf, "SBC er2, #0%04xh", (op[3]<<8)|op[2]);
d4770 1
a4770 1
		sprintf(buf, "SUB er2, off 0%02xh", op[2]);
d4775 1
a4775 1
		sprintf(buf, "SUB er2, #0%04xh", (op[3]<<8)|op[2]);
d4790 1
a4790 1
		sprintf(buf, "XOR er2, off 0%02xh", op[2]);
d4795 1
a4795 1
		sprintf(buf, "XOR er2, #0%04xh", (op[3]<<8)|op[2]);
d4805 1
a4805 1
		sprintf(buf, "ADC er3, off 0%02xh", op[2]);
d4810 1
a4810 1
		sprintf(buf, "ADC er3, #0%04xh", (op[3]<<8)|op[2]);
d4820 1
a4820 1
		sprintf(buf, "ADD er3, off 0%02xh", op[2]);
d4825 1
a4825 1
		sprintf(buf, "ADD er3, #0%04xh", (op[3]<<8)|op[2]);
d4835 1
a4835 1
		sprintf(buf, "AND er3, off 0%02xh", op[2]);
d4840 1
a4840 1
		sprintf(buf, "AND er3, #0%04xh", (op[3]<<8)|op[2]);
d4860 1
a4860 1
		sprintf(buf, "CMP er3, off 0%02xh", op[2]);
d4865 1
a4865 1
		sprintf(buf, "CMP er3, #0%04xh", (op[3]<<8)|op[2]);
d4920 1
a4920 1
		sprintf(buf, "MOV er3, #0%04xh", (op[3]<<8)|op[2]);
d4950 1
a4950 1
		sprintf(buf, "MOV off 0%02xh, er3", op[2]);
d4985 1
a4985 1
		sprintf(buf, "OR er3, off 0%02xh", op[2]);
d4990 1
a4990 1
		sprintf(buf, "OR er3, #0%04xh", (op[3]<<8)|op[2]);
d5010 1
a5010 1
		sprintf(buf, "SBC er3, off 0%02xh", op[2]);
d5015 1
a5015 1
		sprintf(buf, "SBC er3, #0%04xh", (op[3]<<8)|op[2]);
d5040 1
a5040 1
		sprintf(buf, "SUB er3, off 0%02xh", op[2]);
d5045 1
a5045 1
		sprintf(buf, "SUB er3, #0%04xh", (op[3]<<8)|op[2]);
d5060 1
a5060 1
		sprintf(buf, "XOR er3, off 0%02xh", op[2]);
d5065 1
a5065 1
		sprintf(buf, "XOR er3, #0%04xh", (op[3]<<8)|op[2]);
d5240 1
a5240 1
		sprintf(buf, "MOV LRB, #0%04xh", (op[2]<<8)|op[1]);
d5351 1
a5351 1
		sprintf(buf, "MOV X1, #0%04xh", (op[2]<<8)|op[1]);
d5361 1
a5361 1
		sprintf(buf, "MOV X2, #0%04xh", (op[2]<<8)|op[1]);
d5371 1
a5371 1
		sprintf(buf, "MOV DP, #0%04xh", (op[2]<<8)|op[1]);
d5417 1
a5417 1
		sprintf(buf, "L A, #0%04xh", (op[2]<<8)|op[1]);
d5573 1
a5573 1
		sprintf(buf, "LB A, #0%02xh", op[1]);
d5717 1
a5717 1
		sprintf(buf, "XNBL A, off 0%02xh", op[1]);
d5737 1
a5737 1
		sprintf(buf, "ADD A, #0%04xh", (op[2]<<8)|op[1]);
d5742 1
a5742 1
		sprintf(buf, "ADDB A, #0%02xh", op[1]);
d5752 1
a5752 1
		sprintf(buf, "ADD A, off 0%02xh", op[1]);
d5757 1
a5757 1
		sprintf(buf, "ADDB A, off 0%02xh", op[1]);
d5872 1
a5872 1
		sprintf(buf, "ADC X1, off 0%02xh", op[2]);
d5877 1
a5877 1
		sprintf(buf, "ADC X1, #0%04xh", (op[3]<<8)|op[2]);
d5892 1
a5892 1
		sprintf(buf, "ADD X1, off 0%02xh", op[2]);
d5897 1
a5897 1
		sprintf(buf, "ADD X1, #0%04xh", (op[3]<<8)|op[2]);
d5912 1
a5912 1
		sprintf(buf, "AND X1, off 0%02xh", op[2]);
d5917 1
a5917 1
		sprintf(buf, "AND X1, #0%04xh", (op[3]<<8)|op[2]);
d5942 1
a5942 1
		sprintf(buf, "CMP X1, off 0%02xh", op[2]);
d5947 1
a5947 1
		sprintf(buf, "CMP X1, #0%04xh", (op[3]<<8)|op[2]);
d5952 1
a5952 1
		sprintf(buf, "CMPC A, 0%04xh", (op[3]<<8)|op[2]);
d5962 1
a5962 1
		sprintf(buf, "CMPC A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d5967 1
a5967 1
		sprintf(buf, "CMPCB A, 0%04xh", (op[3]<<8)|op[2]);
d5977 1
a5977 1
		sprintf(buf, "CMPCB A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d5991 1
a5991 1
		sprintf(buf, "LC A, 0%04xh", (op[3]<<8)|op[2]);
d6001 1
a6001 1
		sprintf(buf, "LC A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d6006 1
a6006 1
		sprintf(buf, "LCB A, 0%04xh", (op[3]<<8)|op[2]);
d6016 1
a6016 1
		sprintf(buf, "LCB A, 0%04xh[X1]", (op[3]<<8)|op[2]);
d6057 1
a6057 1
		sprintf(buf, "MOV off 0%02xh, X1", op[2]);
d6102 1
a6102 1
		sprintf(buf, "OR X1, off 0%02xh", op[2]);
d6107 1
a6107 1
		sprintf(buf, "OR X1, #0%04xh", (op[3]<<8)|op[2]);
d6132 1
a6132 1
		sprintf(buf, "SBC X1, off 0%02xh", op[2]);
d6137 1
a6137 1
		sprintf(buf, "SBC X1, #0%04xh", (op[3]<<8)|op[2]);
d6167 1
a6167 1
		sprintf(buf, "SUB X1, off 0%02xh", op[2]);
d6172 1
a6172 1
		sprintf(buf, "SUB X1, #0%04xh", (op[3]<<8)|op[2]);
d6192 1
a6192 1
		sprintf(buf, "XOR X1, off 0%02xh", op[2]);
d6197 1
a6197 1
		sprintf(buf, "XOR X1, #0%04xh", (op[3]<<8)|op[2]);
d6212 1
a6212 1
		sprintf(buf, "ADC X2, off 0%02xh", op[2]);
d6217 1
a6217 1
		sprintf(buf, "ADC X2, #0%04xh", (op[3]<<8)|op[2]);
d6232 1
a6232 1
		sprintf(buf, "ADD X2, off 0%02xh", op[2]);
d6237 1
a6237 1
		sprintf(buf, "ADD X2, #0%04xh", (op[3]<<8)|op[2]);
d6252 1
a6252 1
		sprintf(buf, "AND X2, off 0%02xh", op[2]);
d6257 1
a6257 1
		sprintf(buf, "AND X2, #0%04xh", (op[3]<<8)|op[2]);
d6282 1
a6282 1
		sprintf(buf, "CMP X2, off 0%02xh", op[2]);
d6287 1
a6287 1
		sprintf(buf, "CMP X2, #0%04xh", (op[3]<<8)|op[2]);
d6297 1
a6297 1
		sprintf(buf, "CMPC A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6307 1
a6307 1
		sprintf(buf, "CMPCB A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6321 1
a6321 1
		sprintf(buf, "LC A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6331 1
a6331 1
		sprintf(buf, "LCB A, 0%04xh[X2]", (op[3]<<8)|op[2]);
d6372 1
a6372 1
		sprintf(buf, "MOV off 0%02xh, X2", op[2]);
d6412 1
a6412 1
		sprintf(buf, "OR X2, off 0%02xh", op[2]);
d6417 1
a6417 1
		sprintf(buf, "OR X2, #0%04xh", (op[3]<<8)|op[2]);
d6442 1
a6442 1
		sprintf(buf, "SBC X2, off 0%02xh", op[2]);
d6447 1
a6447 1
		sprintf(buf, "SBC X2, #0%04xh", (op[3]<<8)|op[2]);
d6477 1
a6477 1
		sprintf(buf, "SUB X2, off 0%02xh", op[2]);
d6482 1
a6482 1
		sprintf(buf, "SUB X2, #0%04xh", (op[3]<<8)|op[2]);
d6502 1
a6502 1
		sprintf(buf, "XOR X2, off 0%02xh", op[2]);
d6507 1
a6507 1
		sprintf(buf, "XOR X2, #0%04xh", (op[3]<<8)|op[2]);
d6522 1
a6522 1
		sprintf(buf, "ADC DP, off 0%02xh", op[2]);
d6527 1
a6527 1
		sprintf(buf, "ADC DP, #0%04xh", (op[3]<<8)|op[2]);
d6542 1
a6542 1
		sprintf(buf, "ADD DP, off 0%02xh", op[2]);
d6547 1
a6547 1
		sprintf(buf, "ADD DP, #0%04xh", (op[3]<<8)|op[2]);
d6562 1
a6562 1
		sprintf(buf, "AND DP, off 0%02xh", op[2]);
d6567 1
a6567 1
		sprintf(buf, "AND DP, #0%04xh", (op[3]<<8)|op[2]);
d6592 1
a6592 1
		sprintf(buf, "CMP DP, off 0%02xh", op[2]);
d6597 1
a6597 1
		sprintf(buf, "CMP DP, #0%04xh", (op[3]<<8)|op[2]);
d6607 1
a6607 1
		sprintf(buf, "CMPC A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6617 1
a6617 1
		sprintf(buf, "CMPCB A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6631 1
a6631 1
		sprintf(buf, "LC A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6641 1
a6641 1
		sprintf(buf, "LCB A, 0%04xh[DP]", (op[3]<<8)|op[2]);
d6682 1
a6682 1
		sprintf(buf, "MOV off 0%02xh, DP", op[2]);
d6722 1
a6722 1
		sprintf(buf, "OR DP, off 0%02xh", op[2]);
d6727 1
a6727 1
		sprintf(buf, "OR DP, #0%04xh", (op[3]<<8)|op[2]);
d6752 1
a6752 1
		sprintf(buf, "SBC DP, off 0%02xh", op[2]);
d6757 1
a6757 1
		sprintf(buf, "SBC DP, #0%04xh", (op[3]<<8)|op[2]);
d6787 1
a6787 1
		sprintf(buf, "SUB DP, off 0%02xh", op[2]);
d6792 1
a6792 1
		sprintf(buf, "SUB DP, #0%04xh", (op[3]<<8)|op[2]);
d6812 1
a6812 1
		sprintf(buf, "XOR DP, off 0%02xh", op[2]);
d6817 1
a6817 1
		sprintf(buf, "XOR DP, #0%04xh", (op[3]<<8)|op[2]);
d6857 1
a6857 1
		sprintf(buf, "ADC A, #0%04xh", (op[2]<<8)|op[1]);
d6862 1
a6862 1
		sprintf(buf, "ADCB A, #0%02xh", op[1]);
d6872 1
a6872 1
		sprintf(buf, "ADC A, off 0%02xh", op[1]);
d6877 1
a6877 1
		sprintf(buf, "ADCB A, off 0%02xh", op[1]);
d6887 1
a6887 1
		sprintf(buf, "MOVB r0, #0%02xh", op[1]);
d6897 1
a6897 1
		sprintf(buf, "MOVB r1, #0%02xh", op[1]);
d6907 1
a6907 1
		sprintf(buf, "MOVB r2, #0%02xh", op[1]);
d6917 1
a6917 1
		sprintf(buf, "MOVB r3, #0%02xh", op[1]);
d6927 1
a6927 1
		sprintf(buf, "MOVB r4, #0%02xh", op[1]);
d6937 1
a6937 1
		sprintf(buf, "MOVB r5, #0%02xh", op[1]);
d6947 1
a6947 1
		sprintf(buf, "MOVB r6, #0%02xh", op[1]);
d6957 1
a6957 1
		sprintf(buf, "MOVB r7, #0%02xh", op[1]);
d6972 1
a6972 1
		sprintf(buf, "ADC SSP, off 0%02xh", op[2]);
d6977 1
a6977 1
		sprintf(buf, "ADC SSP, #0%04xh", (op[3]<<8)|op[2]);
d6992 1
a6992 1
		sprintf(buf, "ADD SSP, off 0%02xh", op[2]);
d6997 1
a6997 1
		sprintf(buf, "ADD SSP, #0%04xh", (op[3]<<8)|op[2]);
d7012 1
a7012 1
		sprintf(buf, "AND SSP, off 0%02xh", op[2]);
d7017 1
a7017 1
		sprintf(buf, "AND SSP, #0%04xh", (op[3]<<8)|op[2]);
d7042 1
a7042 1
		sprintf(buf, "CMP SSP, off 0%02xh", op[2]);
d7047 1
a7047 1
		sprintf(buf, "CMP SSP, #0%04xh", (op[3]<<8)|op[2]);
d7127 1
a7127 1
		sprintf(buf, "MOV SSP, #0%04xh", (op[3]<<8)|op[2]);
d7132 1
a7132 1
		sprintf(buf, "MOV off 0%02xh, SSP", op[2]);
d7172 1
a7172 1
		sprintf(buf, "OR SSP, off 0%02xh", op[2]);
d7177 1
a7177 1
		sprintf(buf, "OR SSP, #0%04xh", (op[3]<<8)|op[2]);
d7202 1
a7202 1
		sprintf(buf, "SBC SSP, off 0%02xh", op[2]);
d7207 1
a7207 1
		sprintf(buf, "SBC SSP, #0%04xh", (op[3]<<8)|op[2]);
d7237 1
a7237 1
		sprintf(buf, "SUB SSP, off 0%02xh", op[2]);
d7242 1
a7242 1
		sprintf(buf, "SUB SSP, #0%04xh", (op[3]<<8)|op[2]);
d7262 1
a7262 1
		sprintf(buf, "XOR SSP, off 0%02xh", op[2]);
d7267 1
a7267 1
		sprintf(buf, "XOR SSP, #0%04xh", (op[3]<<8)|op[2]);
d7282 1
a7282 1
		sprintf(buf, "ADC USP, off 0%02xh", op[2]);
d7287 1
a7287 1
		sprintf(buf, "ADC USP, #0%04xh", (op[3]<<8)|op[2]);
d7302 1
a7302 1
		sprintf(buf, "ADD USP, off 0%02xh", op[2]);
d7307 1
a7307 1
		sprintf(buf, "ADD USP, #0%04xh", (op[3]<<8)|op[2]);
d7322 1
a7322 1
		sprintf(buf, "AND USP, off 0%02xh", op[2]);
d7327 1
a7327 1
		sprintf(buf, "AND USP, #0%04xh", (op[3]<<8)|op[2]);
d7352 1
a7352 1
		sprintf(buf, "CMP USP, off 0%02xh", op[2]);
d7357 1
a7357 1
		sprintf(buf, "CMP USP, #0%04xh", (op[3]<<8)|op[2]);
d7367 1
a7367 1
		sprintf(buf, "CMPC A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7396 1
a7396 1
		sprintf(buf, "LC A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7406 1
a7406 1
		sprintf(buf, "LCB A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7452 1
a7452 1
		sprintf(buf, "MOV USP, #0%04xh", (op[3]<<8)|op[2]);
d7457 1
a7457 1
		sprintf(buf, "MOV off 0%02xh, USP", op[2]);
d7497 1
a7497 1
		sprintf(buf, "OR USP, off 0%02xh", op[2]);
d7502 1
a7502 1
		sprintf(buf, "OR USP, #0%04xh", (op[3]<<8)|op[2]);
d7527 1
a7527 1
		sprintf(buf, "SBC USP, off 0%02xh", op[2]);
d7532 1
a7532 1
		sprintf(buf, "SBC USP, #0%04xh", (op[3]<<8)|op[2]);
d7562 1
a7562 1
		sprintf(buf, "SUB USP, off 0%02xh", op[2]);
d7567 1
a7567 1
		sprintf(buf, "SUB USP, #0%04xh", (op[3]<<8)|op[2]);
d7587 1
a7587 1
		sprintf(buf, "XOR USP, off 0%02xh", op[2]);
d7592 1
a7592 1
		sprintf(buf, "XOR USP, #0%04xh", (op[3]<<8)|op[2]);
d7612 1
a7612 1
		sprintf(buf, "ADCB PSWH, off 0%02xh", op[2]);
d7617 1
a7617 1
		sprintf(buf, "ADCB PSWH, #0%02xh", op[2]);
d7632 1
a7632 1
		sprintf(buf, "ADDB PSWH, off 0%02xh", op[2]);
d7637 1
a7637 1
		sprintf(buf, "ADDB PSWH, #0%02xh", op[2]);
d7652 1
a7652 1
		sprintf(buf, "ANDB PSWH, off 0%02xh", op[2]);
d7657 1
a7657 1
		sprintf(buf, "ANDB PSWH, #0%02xh", op[2]);
d7677 1
a7677 1
		sprintf(buf, "CMPB PSWH, off 0%02xh", op[2]);
d7682 1
a7682 1
		sprintf(buf, "CMPB PSWH, #0%02xh", op[2]);
d7687 1
a7687 1
		sprintf(buf, "CMPCB A, 0%04xh[USP]", (op[3]<<8)|op[2]);
d7808 1
a7808 1
		sprintf(buf, "MOVB off 0%02xh, PSWH", op[2]);
d7813 1
a7813 1
		sprintf(buf, "MOVB PSWH, #0%02xh", op[2]);
d7883 1
a7883 1
		sprintf(buf, "ORB PSWH, off 0%02xh", op[2]);
d7888 1
a7888 1
		sprintf(buf, "ORB PSWH, #0%02xh", op[2]);
d8000 1
a8000 1
		sprintf(buf, "SBCB PSWH, off 0%02xh", op[2]);
d8005 1
a8005 1
		sprintf(buf, "SBCB PSWH, #0%02xh", op[2]);
d8040 1
a8040 1
		sprintf(buf, "SUBB PSWH, off 0%02xh", op[2]);
d8045 1
a8045 1
		sprintf(buf, "SUBB PSWH, #0%02xh", op[2]);
d8070 1
a8070 1
		sprintf(buf, "XORB PSWH, off 0%02xh", op[2]);
d8075 1
a8075 1
		sprintf(buf, "XORB PSWH, #0%02xh", op[2]);
d8095 1
a8095 1
		sprintf(buf, "ADCB PSWL, off 0%02xh", op[2]);
d8100 1
a8100 1
		sprintf(buf, "ADCB PSWL, #0%02xh", op[2]);
d8115 1
a8115 1
		sprintf(buf, "ADDB PSWL, off 0%02xh", op[2]);
d8120 1
a8120 1
		sprintf(buf, "ADDB PSWL, #0%02xh", op[2]);
d8135 1
a8135 1
		sprintf(buf, "ANDB PSWL, off 0%02xh", op[2]);
d8140 1
a8140 1
		sprintf(buf, "ANDB PSWL, #0%02xh", op[2]);
d8160 1
a8160 1
		sprintf(buf, "CMPB PSWL, off 0%02xh", op[2]);
d8165 1
a8165 1
		sprintf(buf, "CMPB PSWL, #0%02xh", op[2]);
d8281 1
a8281 1
		sprintf(buf, "MOVB off 0%02xh, PSWL", op[2]);
d8286 1
a8286 1
		sprintf(buf, "MOVB PSWL, #0%02xh", op[2]);
d8351 1
a8351 1
		sprintf(buf, "ORB PSWL, off 0%02xh", op[2]);
d8356 1
a8356 1
		sprintf(buf, "ORB PSWL, #0%02xh", op[2]);
d8466 1
a8466 1
		sprintf(buf, "SBCB PSWL, off 0%02xh", op[2]);
d8471 1
a8471 1
		sprintf(buf, "SBCB PSWL, #0%02xh", op[2]);
d8506 1
a8506 1
		sprintf(buf, "SUBB PSWL, off 0%02xh", op[2]);
d8511 1
a8511 1
		sprintf(buf, "SUBB PSWL, #0%02xh", op[2]);
d8536 1
a8536 1
		sprintf(buf, "XORB PSWL, off 0%02xh", op[2]);
d8541 1
a8541 1
		sprintf(buf, "XORB PSWL, #0%02xh", op[2]);
d8556 1
a8556 1
		sprintf(buf, "ADC LRB, #0%04xh", (op[3]<<8)|op[2]);
d8571 1
a8571 1
		sprintf(buf, "ADD LRB, #0%04xh", (op[3]<<8)|op[2]);
d8586 1
a8586 1
		sprintf(buf, "AND LRB, #0%04xh", (op[3]<<8)|op[2]);
d8611 1
a8611 1
		sprintf(buf, "CMP LRB, off 0%02xh", op[2]);
d8616 1
a8616 1
		sprintf(buf, "CMP LRB, #0%04xh", (op[3]<<8)|op[2]);
d8686 1
a8686 1
		sprintf(buf, "MOV off 0%02xh, LRB", op[2]);
d8726 1
a8726 1
		sprintf(buf, "OR LRB, off 0%02xh", op[2]);
d8731 1
a8731 1
		sprintf(buf, "OR LRB, #0%04xh", (op[3]<<8)|op[2]);
d8756 1
a8756 1
		sprintf(buf, "SBC LRB, off 0%02xh", op[2]);
d8761 1
a8761 1
		sprintf(buf, "SBC LRB, #0%04xh", (op[3]<<8)|op[2]);
d8791 1
a8791 1
		sprintf(buf, "SUB LRB, off 0%02xh", op[2]);
d8796 1
a8796 1
		sprintf(buf, "SUB LRB, #0%04xh", (op[3]<<8)|op[2]);
d8816 1
a8816 1
		sprintf(buf, "XOR LRB, off 0%02xh", op[2]);
d8821 1
a8821 1
		sprintf(buf, "XOR LRB, #0%04xh", (op[3]<<8)|op[2]);
d8831 1
a8831 1
		sprintf(buf, "SUB A, #0%04xh", (op[2]<<8)|op[1]);
d8836 1
a8836 1
		sprintf(buf, "SUBB A, #0%02xh", op[1]);
d8846 1
a8846 1
		sprintf(buf, "SUB A, off 0%02xh", op[1]);
d8851 1
a8851 1
		sprintf(buf, "SUBB A, off 0%02xh", op[1]);
d8941 1
a8941 1
		sprintf(buf, "ADC A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8946 1
a8946 1
		sprintf(buf, "ADC 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d8951 1
a8951 1
		sprintf(buf, "ADC 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8956 1
a8956 1
		sprintf(buf, "ADD A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8961 1
a8961 1
		sprintf(buf, "ADD 0%04xh[X1], A", (op[2]<<8)|op[1]);
d8966 1
a8966 1
		sprintf(buf, "ADD 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d8971 1
a8971 1
		sprintf(buf, "ADD 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8976 1
a8976 1
		sprintf(buf, "AND 0%04xh[X1], A", (op[2]<<8)|op[1]);
d8981 1
a8981 1
		sprintf(buf, "AND A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d8986 1
a8986 1
		sprintf(buf, "AND 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d8991 1
a8991 1
		sprintf(buf, "AND 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d8996 1
a8996 1
		sprintf(buf, "CAL [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9001 1
a9001 1
		sprintf(buf, "CLR 0%04xh[X1]", (op[2]<<8)|op[1]);
d9006 1
a9006 1
		sprintf(buf, "CMP A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9011 1
a9011 1
		sprintf(buf, "CMP 0%04xh[X1], A", (op[2]<<8)|op[1]);
d9016 1
a9016 1
		sprintf(buf, "CMP 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9021 1
a9021 1
		sprintf(buf, "CMP 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9026 1
a9026 1
		sprintf(buf, "CMPC A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9031 1
a9031 1
		sprintf(buf, "CMPCB A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9036 1
a9036 1
		sprintf(buf, "DEC 0%04xh[X1]", (op[2]<<8)|op[1]);
d9041 1
a9041 1
		sprintf(buf, "INC 0%04xh[X1]", (op[2]<<8)|op[1]);
d9046 1
a9046 1
		sprintf(buf, "J [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9050 1
a9050 1
		sprintf(buf, "LC A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9055 1
a9055 1
		sprintf(buf, "LCB A, [0%04xh[X1]]", (op[2]<<8)|op[1]);
d9060 1
a9060 1
		sprintf(buf, "MOV A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9066 1
a9066 1
		sprintf(buf, "MOV DP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9071 1
a9071 1
		sprintf(buf, "MOV er0, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9076 1
a9076 1
		sprintf(buf, "MOV er1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9081 1
a9081 1
		sprintf(buf, "MOV er2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9086 1
a9086 1
		sprintf(buf, "MOV er3, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9091 1
a9091 1
		sprintf(buf, "MOV LRB, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9096 1
a9096 1
		sprintf(buf, "MOV 0%04xh[X1], A", (op[2]<<8)|op[1]);
d9101 1
a9101 1
		sprintf(buf, "MOV 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9106 1
a9106 1
		sprintf(buf, "MOV off 0%02xh, 0%04xh[X1]", op[4], (op[2]<<8)|op[1]);
d9111 1
a9111 1
		sprintf(buf, "MOV PSW, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9116 1
a9116 1
		sprintf(buf, "MOV SSP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9121 1
a9121 1
		sprintf(buf, "MOV USP, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9126 1
a9126 1
		sprintf(buf, "MOV X1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9131 1
a9131 1
		sprintf(buf, "MOV X2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9136 1
a9136 1
		sprintf(buf, "OR A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9141 1
a9141 1
		sprintf(buf, "OR 0%04xh[X1], A", (op[2]<<8)|op[1]);
d9146 1
a9146 1
		sprintf(buf, "OR 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9151 1
a9151 1
		sprintf(buf, "OR 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9156 1
a9156 1
		sprintf(buf, "ROL 0%04xh[X1]", (op[2]<<8)|op[1]);
d9161 1
a9161 1
		sprintf(buf, "ROR 0%04xh[X1]", (op[2]<<8)|op[1]);
d9166 1
a9166 1
		sprintf(buf, "SBC A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9171 1
a9171 1
		sprintf(buf, "SBC 0%04xh[X1], A", (op[2]<<8)|op[1]);
d9176 1
a9176 1
		sprintf(buf, "SBC 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9181 1
a9181 1
		sprintf(buf, "SBC 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9186 1
a9186 1
		sprintf(buf, "SLL 0%04xh[X1]", (op[2]<<8)|op[1]);
d9191 1
a9191 1
		sprintf(buf, "SRA 0%04xh[X1]", (op[2]<<8)|op[1]);
d9196 1
a9196 1
		sprintf(buf, "SRL 0%04xh[X1]", (op[2]<<8)|op[1]);
d9201 1
a9201 1
		sprintf(buf, "SUB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9206 1
a9206 1
		sprintf(buf, "SUB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d9211 1
a9211 1
		sprintf(buf, "SUB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9216 1
a9216 1
		sprintf(buf, "SUB 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9221 1
a9221 1
		sprintf(buf, "XCHG A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9226 1
a9226 1
		sprintf(buf, "XOR A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d9231 1
a9231 1
		sprintf(buf, "XOR 0%04xh[X1], A", (op[2]<<8)|op[1]);
d9236 1
a9236 1
		sprintf(buf, "XOR 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9241 1
a9241 1
		sprintf(buf, "XOR 0%04xh[X1], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9251 1
a9251 1
		sprintf(buf, "ADC A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9256 1
a9256 1
		sprintf(buf, "ADC 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9261 1
a9261 1
		sprintf(buf, "ADC 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9266 1
a9266 1
		sprintf(buf, "ADD A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9271 1
a9271 1
		sprintf(buf, "ADD 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9276 1
a9276 1
		sprintf(buf, "ADD 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9281 1
a9281 1
		sprintf(buf, "ADD 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9286 1
a9286 1
		sprintf(buf, "AND 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9291 1
a9291 1
		sprintf(buf, "AND A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9296 1
a9296 1
		sprintf(buf, "AND 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9301 1
a9301 1
		sprintf(buf, "AND 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9306 1
a9306 1
		sprintf(buf, "CAL [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9311 1
a9311 1
		sprintf(buf, "CLR 0%04xh[X2]", (op[2]<<8)|op[1]);
d9316 1
a9316 1
		sprintf(buf, "CMP A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9321 1
a9321 1
		sprintf(buf, "CMP 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9326 1
a9326 1
		sprintf(buf, "CMP 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9331 1
a9331 1
		sprintf(buf, "CMP 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9336 1
a9336 1
		sprintf(buf, "CMPC A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9341 1
a9341 1
		sprintf(buf, "CMPCB A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9346 1
a9346 1
		sprintf(buf, "DEC 0%04xh[X2]", (op[2]<<8)|op[1]);
d9351 1
a9351 1
		sprintf(buf, "INC 0%04xh[X2]", (op[2]<<8)|op[1]);
d9356 1
a9356 1
		sprintf(buf, "J [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9360 1
a9360 1
		sprintf(buf, "LC A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9365 1
a9365 1
		sprintf(buf, "LCB A, [0%04xh[X2]]", (op[2]<<8)|op[1]);
d9370 1
a9370 1
		sprintf(buf, "MOV A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9376 1
a9376 1
		sprintf(buf, "MOV DP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9381 1
a9381 1
		sprintf(buf, "MOV er0, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9386 1
a9386 1
		sprintf(buf, "MOV er1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9391 1
a9391 1
		sprintf(buf, "MOV er2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9396 1
a9396 1
		sprintf(buf, "MOV er3, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9401 1
a9401 1
		sprintf(buf, "MOV LRB, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9406 1
a9406 1
		sprintf(buf, "MOV 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9411 1
a9411 1
		sprintf(buf, "MOV 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9416 1
a9416 1
		sprintf(buf, "MOV off 0%02xh, 0%04xh[X2]", op[4], (op[2]<<8)|op[1]);
d9421 1
a9421 1
		sprintf(buf, "MOV PSW, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9426 1
a9426 1
		sprintf(buf, "MOV SSP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9431 1
a9431 1
		sprintf(buf, "MOV USP, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9436 1
a9436 1
		sprintf(buf, "MOV X1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9441 1
a9441 1
		sprintf(buf, "MOV X2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9446 1
a9446 1
		sprintf(buf, "OR A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9451 1
a9451 1
		sprintf(buf, "OR 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9456 1
a9456 1
		sprintf(buf, "OR 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9461 1
a9461 1
		sprintf(buf, "OR 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9466 1
a9466 1
		sprintf(buf, "ROL 0%04xh[X2]", (op[2]<<8)|op[1]);
d9471 1
a9471 1
		sprintf(buf, "ROR 0%04xh[X2]", (op[2]<<8)|op[1]);
d9476 1
a9476 1
		sprintf(buf, "SBC A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9481 1
a9481 1
		sprintf(buf, "SBC 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9486 1
a9486 1
		sprintf(buf, "SBC 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9491 1
a9491 1
		sprintf(buf, "SBC 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9496 1
a9496 1
		sprintf(buf, "SLL 0%04xh[X2]", (op[2]<<8)|op[1]);
d9501 1
a9501 1
		sprintf(buf, "SRA 0%04xh[X2]", (op[2]<<8)|op[1]);
d9506 1
a9506 1
		sprintf(buf, "SRL 0%04xh[X2]", (op[2]<<8)|op[1]);
d9511 1
a9511 1
		sprintf(buf, "SUB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9516 1
a9516 1
		sprintf(buf, "SUB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9521 1
a9521 1
		sprintf(buf, "SUB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9526 1
a9526 1
		sprintf(buf, "SUB 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9531 1
a9531 1
		sprintf(buf, "XCHG A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9536 1
a9536 1
		sprintf(buf, "XOR A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d9541 1
a9541 1
		sprintf(buf, "XOR 0%04xh[X2], A", (op[2]<<8)|op[1]);
d9546 1
a9546 1
		sprintf(buf, "XOR 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d9551 1
a9551 1
		sprintf(buf, "XOR 0%04xh[X2], #0%04xh", (op[2]<<8)|op[1], (op[5]<<8)|op[4]);
d9566 1
a9566 1
		sprintf(buf, "ADC [DP], off 0%02xh", op[2]);
d9571 1
a9571 1
		sprintf(buf, "ADC [DP], #0%04xh", (op[3]<<8)|op[2]);
d9586 1
a9586 1
		sprintf(buf, "ADD [DP], off 0%02xh", op[2]);
d9591 1
a9591 1
		sprintf(buf, "ADD [DP], #0%04xh", (op[3]<<8)|op[2]);
d9606 1
a9606 1
		sprintf(buf, "AND [DP], off 0%02xh", op[2]);
d9611 1
a9611 1
		sprintf(buf, "AND [DP], #0%04xh", (op[3]<<8)|op[2]);
d9636 1
a9636 1
		sprintf(buf, "CMP [DP], off 0%02xh", op[2]);
d9641 1
a9641 1
		sprintf(buf, "CMP [DP], #0%04xh", (op[3]<<8)|op[2]);
d9721 1
a9721 1
		sprintf(buf, "MOV [DP], #0%04xh", (op[3]<<8)|op[2]);
d9726 1
a9726 1
		sprintf(buf, "MOV off 0%02xh, [DP]", op[2]);
d9766 1
a9766 1
		sprintf(buf, "OR [DP], off 0%02xh", op[2]);
d9771 1
a9771 1
		sprintf(buf, "OR [DP], #0%04xh", (op[3]<<8)|op[2]);
d9796 1
a9796 1
		sprintf(buf, "SBC [DP], off 0%02xh", op[2]);
d9801 1
a9801 1
		sprintf(buf, "SBC [DP], #0%04xh", (op[3]<<8)|op[2]);
d9831 1
a9831 1
		sprintf(buf, "SUB [DP], off 0%02xh", op[2]);
d9836 1
a9836 1
		sprintf(buf, "SUB [DP], #0%04xh", (op[3]<<8)|op[2]);
d9856 1
a9856 1
		sprintf(buf, "XOR [DP], off 0%02xh", op[2]);
d9861 1
a9861 1
		sprintf(buf, "XOR [DP], #0%04xh", (op[3]<<8)|op[2]);
d9871 1
a9871 1
		sprintf(buf, "ADC A, 0%02xh[USP]", op[1]);
d9876 1
a9876 1
		sprintf(buf, "ADC 0%02xh[USP], off 0%02xh", op[1], op[3]);
d9881 1
a9881 1
		sprintf(buf, "ADC 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d9886 1
a9886 1
		sprintf(buf, "ADD A, 0%02xh[USP]", op[1]);
d9891 1
a9891 1
		sprintf(buf, "ADD 0%02xh[USP], A", op[1]);
d9896 1
a9896 1
		sprintf(buf, "ADD 0%02xh[USP], off 0%02xh", op[1], op[3]);
d9901 1
a9901 1
		sprintf(buf, "ADD 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d9906 1
a9906 1
		sprintf(buf, "AND 0%02xh[USP], A", op[1]);
d9911 1
a9911 1
		sprintf(buf, "AND A, 0%02xh[USP]", op[1]);
d9916 1
a9916 1
		sprintf(buf, "AND 0%02xh[USP], off 0%02xh", op[1], op[3]);
d9921 1
a9921 1
		sprintf(buf, "AND 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d9926 1
a9926 1
		sprintf(buf, "CAL [0%02xh[USP]]", op[1]);
d9931 1
a9931 1
		sprintf(buf, "CLR 0%02xh[USP]", op[1]);
d9936 1
a9936 1
		sprintf(buf, "CMP A, 0%02xh[USP]", op[1]);
d9941 1
a9941 1
		sprintf(buf, "CMP 0%02xh[USP], A", op[1]);
d9946 1
a9946 1
		sprintf(buf, "CMP 0%02xh[USP], off 0%02xh", op[1], op[3]);
d9951 1
a9951 1
		sprintf(buf, "CMP 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d9956 1
a9956 1
		sprintf(buf, "CMPC A, [0%02xh[USP]]", op[1]);
d9961 1
a9961 1
		sprintf(buf, "CMPCB A, [0%02xh[USP]]", op[1]);
d9966 1
a9966 1
		sprintf(buf, "DEC 0%02xh[USP]", op[1]);
d9971 1
a9971 1
		sprintf(buf, "INC 0%02xh[USP]", op[1]);
d9976 1
a9976 1
		sprintf(buf, "J [0%02xh[USP]]", op[1]);
d9980 1
a9980 1
		sprintf(buf, "LC A, [0%02xh[USP]]", op[1]);
d9985 1
a9985 1
		sprintf(buf, "LCB A, [0%02xh[USP]]", op[1]);
d9990 1
a9990 1
		sprintf(buf, "MOV A, 0%02xh[USP]", op[1]);
d9996 1
a9996 1
		sprintf(buf, "MOV DP, 0%02xh[USP]", op[1]);
d10001 1
a10001 1
		sprintf(buf, "MOV er0, 0%02xh[USP]", op[1]);
d10006 1
a10006 1
		sprintf(buf, "MOV er1, 0%02xh[USP]", op[1]);
d10011 1
a10011 1
		sprintf(buf, "MOV er2, 0%02xh[USP]", op[1]);
d10016 1
a10016 1
		sprintf(buf, "MOV er3, 0%02xh[USP]", op[1]);
d10021 1
a10021 1
		sprintf(buf, "MOV LRB, 0%02xh[USP]", op[1]);
d10026 1
a10026 1
		sprintf(buf, "MOV 0%02xh[USP], A", op[1]);
d10031 1
a10031 1
		sprintf(buf, "MOV 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d10036 1
a10036 1
		sprintf(buf, "MOV off 0%02xh, 0%02xh[USP]", op[3], op[1]);
d10041 1
a10041 1
		sprintf(buf, "MOV PSW, 0%02xh[USP]", op[1]);
d10046 1
a10046 1
		sprintf(buf, "MOV SSP, 0%02xh[USP]", op[1]);
d10051 1
a10051 1
		sprintf(buf, "MOV USP, 0%02xh[USP]", op[1]);
d10056 1
a10056 1
		sprintf(buf, "MOV X1, 0%02xh[USP]", op[1]);
d10061 1
a10061 1
		sprintf(buf, "MOV X2, 0%02xh[USP]", op[1]);
d10066 1
a10066 1
		sprintf(buf, "OR A, 0%02xh[USP]", op[1]);
d10071 1
a10071 1
		sprintf(buf, "OR 0%02xh[USP], A", op[1]);
d10076 1
a10076 1
		sprintf(buf, "OR 0%02xh[USP], off 0%02xh", op[1], op[3]);
d10081 1
a10081 1
		sprintf(buf, "OR 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d10086 1
a10086 1
		sprintf(buf, "ROL 0%02xh[USP]", op[1]);
d10091 1
a10091 1
		sprintf(buf, "ROR 0%02xh[USP]", op[1]);
d10096 1
a10096 1
		sprintf(buf, "SBC A, 0%02xh[USP]", op[1]);
d10101 1
a10101 1
		sprintf(buf, "SBC 0%02xh[USP], A", op[1]);
d10106 1
a10106 1
		sprintf(buf, "SBC 0%02xh[USP], off 0%02xh", op[1], op[3]);
d10111 1
a10111 1
		sprintf(buf, "SBC 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d10116 1
a10116 1
		sprintf(buf, "SLL 0%02xh[USP]", op[1]);
d10121 1
a10121 1
		sprintf(buf, "SRA 0%02xh[USP]", op[1]);
d10126 1
a10126 1
		sprintf(buf, "SRL 0%02xh[USP]", op[1]);
d10131 1
a10131 1
		sprintf(buf, "SUB A, 0%02xh[USP]", op[1]);
d10136 1
a10136 1
		sprintf(buf, "SUB 0%02xh[USP], A", op[1]);
d10141 1
a10141 1
		sprintf(buf, "SUB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d10146 1
a10146 1
		sprintf(buf, "SUB 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d10151 1
a10151 1
		sprintf(buf, "XCHG A, 0%02xh[USP]", op[1]);
d10156 1
a10156 1
		sprintf(buf, "XOR A, 0%02xh[USP]", op[1]);
d10161 1
a10161 1
		sprintf(buf, "XOR 0%02xh[USP], A", op[1]);
d10166 1
a10166 1
		sprintf(buf, "XOR 0%02xh[USP], off 0%02xh", op[1], op[3]);
d10171 1
a10171 1
		sprintf(buf, "XOR 0%02xh[USP], #0%04xh", op[1], (op[4]<<8)|op[3]);
d10181 1
a10181 1
		sprintf(buf, "ADC off 0%02xh, off 0%02xh", op[1], op[3]);
d10186 1
a10186 1
		sprintf(buf, "ADC off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10191 1
a10191 1
		sprintf(buf, "ADD off 0%02xh, A", op[1]);
d10196 1
a10196 1
		sprintf(buf, "ADD off 0%02xh, off 0%02xh", op[1], op[3]);
d10201 1
a10201 1
		sprintf(buf, "ADD off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10206 1
a10206 1
		sprintf(buf, "AND off 0%02xh, A", op[1]);
d10211 1
a10211 1
		sprintf(buf, "AND off 0%02xh, off 0%02xh", op[1], op[3]);
d10216 1
a10216 1
		sprintf(buf, "AND off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10221 1
a10221 1
		sprintf(buf, "CAL [off 0%02xh]", op[1]);
d10226 1
a10226 1
		sprintf(buf, "CLR off 0%02xh", op[1]);
d10231 1
a10231 1
		sprintf(buf, "CMP off 0%02xh, A", op[1]);
d10236 1
a10236 1
		sprintf(buf, "CMP off 0%02xh, off 0%02xh", op[1], op[3]);
d10241 1
a10241 1
		sprintf(buf, "CMP off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10246 1
a10246 1
		sprintf(buf, "CMPC A, [off 0%02xh]", op[1]);
d10251 1
a10251 1
		sprintf(buf, "CMPC A, 0%04xh[off 0%02xh]", (op[4]<<8)|op[3], op[1]);
d10256 1
a10256 1
		sprintf(buf, "CMPCB A, [off 0%02xh]", op[1]);
d10261 1
a10261 1
		sprintf(buf, "CMPCB A, 0%04xh[off 0%02xh]", (op[4]<<8)|op[3], op[1]);
d10266 1
a10266 1
		sprintf(buf, "DEC off 0%02xh", op[1]);
d10271 1
a10271 1
		sprintf(buf, "INC off 0%02xh", op[1]);
d10276 1
a10276 1
		sprintf(buf, "J [off 0%02xh]", op[1]);
d10280 1
a10280 1
		sprintf(buf, "LC A, [off 0%02xh]", op[1]);
d10285 1
a10285 1
		sprintf(buf, "LC A, 0%04xh[off 0%02xh]", (op[4]<<8)|op[3], op[1]);
d10290 1
a10290 1
		sprintf(buf, "LCB A, [off 0%02xh]", op[1]);
d10295 1
a10295 1
		sprintf(buf, "LCB A, 0%04xh[off 0%02xh]", (op[4]<<8)|op[3], op[1]);
d10300 1
a10300 1
		sprintf(buf, "MOV A, off 0%02xh", op[1]);
d10306 1
a10306 1
		sprintf(buf, "MOV DP, off 0%02xh", op[1]);
d10311 1
a10311 1
		sprintf(buf, "MOV er0, off 0%02xh", op[1]);
d10316 1
a10316 1
		sprintf(buf, "MOV er1, off 0%02xh", op[1]);
d10321 1
a10321 1
		sprintf(buf, "MOV er2, off 0%02xh", op[1]);
d10326 1
a10326 1
		sprintf(buf, "MOV er3, off 0%02xh", op[1]);
d10331 1
a10331 1
		sprintf(buf, "MOV LRB, off 0%02xh", op[1]);
d10336 1
a10336 1
		sprintf(buf, "MOV off 0%02xh, A", op[1]);
d10341 1
a10341 1
		sprintf(buf, "MOV off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10346 1
a10346 1
		sprintf(buf, "MOV off 0%02xh, off 0%02xh", op[3], op[1]);
d10351 1
a10351 1
		sprintf(buf, "MOV PSW, off 0%02xh", op[1]);
d10356 1
a10356 1
		sprintf(buf, "MOV SSP, off 0%02xh", op[1]);
d10361 1
a10361 1
		sprintf(buf, "MOV USP, off 0%02xh", op[1]);
d10366 1
a10366 1
		sprintf(buf, "MOV X1, off 0%02xh", op[1]);
d10371 1
a10371 1
		sprintf(buf, "MOV X2, off 0%02xh", op[1]);
d10376 1
a10376 1
		sprintf(buf, "OR A, off 0%02xh", op[1]);
d10381 1
a10381 1
		sprintf(buf, "OR off 0%02xh, A", op[1]);
d10386 1
a10386 1
		sprintf(buf, "OR off 0%02xh, off 0%02xh", op[1], op[3]);
d10391 1
a10391 1
		sprintf(buf, "OR off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10396 1
a10396 1
		sprintf(buf, "ROL off 0%02xh", op[1]);
d10401 1
a10401 1
		sprintf(buf, "ROR off 0%02xh", op[1]);
d10406 1
a10406 1
		sprintf(buf, "SBC off 0%02xh, A", op[1]);
d10411 1
a10411 1
		sprintf(buf, "SBC off 0%02xh, off 0%02xh", op[1], op[3]);
d10416 1
a10416 1
		sprintf(buf, "SBC off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10421 1
a10421 1
		sprintf(buf, "SLL off 0%02xh", op[1]);
d10426 1
a10426 1
		sprintf(buf, "SRA off 0%02xh", op[1]);
d10431 1
a10431 1
		sprintf(buf, "SRL off 0%02xh", op[1]);
d10436 1
a10436 1
		sprintf(buf, "SUB off 0%02xh, A", op[1]);
d10441 1
a10441 1
		sprintf(buf, "SUB off 0%02xh, off 0%02xh", op[1], op[3]);
d10446 1
a10446 1
		sprintf(buf, "SUB off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10451 1
a10451 1
		sprintf(buf, "XCHG A, off 0%02xh", op[1]);
d10456 1
a10456 1
		sprintf(buf, "XOR off 0%02xh, A", op[1]);
d10461 1
a10461 1
		sprintf(buf, "XOR off 0%02xh, off 0%02xh", op[1], op[3]);
d10466 1
a10466 1
		sprintf(buf, "XOR off 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10476 1
a10476 1
		sprintf(buf, "ADC A, 0%02xh", op[1]);
d10481 1
a10481 1
		sprintf(buf, "ADC 0%02xh, off 0%02xh", op[1], op[3]);
d10486 1
a10486 1
		sprintf(buf, "ADC 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10491 1
a10491 1
		sprintf(buf, "ADD A, 0%02xh", op[1]);
d10496 1
a10496 1
		sprintf(buf, "ADD 0%02xh, A", op[1]);
d10501 1
a10501 1
		sprintf(buf, "ADD 0%02xh, off 0%02xh", op[1], op[3]);
d10506 1
a10506 1
		sprintf(buf, "ADD 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10511 1
a10511 1
		sprintf(buf, "AND 0%02xh, A", op[1]);
d10516 1
a10516 1
		sprintf(buf, "AND A, 0%02xh", op[1]);
d10521 1
a10521 1
		sprintf(buf, "AND 0%02xh, off 0%02xh", op[1], op[3]);
d10526 1
a10526 1
		sprintf(buf, "AND 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10531 1
a10531 1
		sprintf(buf, "CAL [0%02xh]", op[1]);
d10536 1
a10536 1
		sprintf(buf, "CLR 0%02xh", op[1]);
d10541 1
a10541 1
		sprintf(buf, "CMP A, 0%02xh", op[1]);
d10546 1
a10546 1
		sprintf(buf, "CMP 0%02xh, A", op[1]);
d10551 1
a10551 1
		sprintf(buf, "CMP 0%02xh, off 0%02xh", op[1], op[3]);
d10556 1
a10556 1
		sprintf(buf, "CMP 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10561 1
a10561 1
		sprintf(buf, "CMPC A, [0%02xh]", op[1]);
d10566 1
a10566 1
		sprintf(buf, "CMPC A, 0%04xh[0%02xh]", (op[4]<<8)|op[3], op[1]);
d10571 1
a10571 1
		sprintf(buf, "CMPCB A, [0%02xh]", op[1]);
d10576 1
a10576 1
		sprintf(buf, "CMPCB A, 0%04xh[0%02xh]", (op[4]<<8)|op[3], op[1]);
d10581 1
a10581 1
		sprintf(buf, "DEC 0%02xh", op[1]);
d10586 1
a10586 1
		sprintf(buf, "INC 0%02xh", op[1]);
d10591 1
a10591 1
		sprintf(buf, "J [0%02xh]", op[1]);
d10595 1
a10595 1
		sprintf(buf, "LC A, [0%02xh]", op[1]);
d10600 1
a10600 1
		sprintf(buf, "LC A, 0%04xh[0%02xh]", (op[4]<<8)|op[3], op[1]);
d10605 1
a10605 1
		sprintf(buf, "LCB A, [0%02xh]", op[1]);
d10610 1
a10610 1
		sprintf(buf, "LCB A, 0%04xh[0%02xh]", (op[4]<<8)|op[3], op[1]);
d10615 1
a10615 1
		sprintf(buf, "MOV A, 0%02xh", op[1]);
d10621 1
a10621 1
		sprintf(buf, "MOV DP, 0%02xh", op[1]);
d10626 1
a10626 1
		sprintf(buf, "MOV er0, 0%02xh", op[1]);
d10631 1
a10631 1
		sprintf(buf, "MOV er1, 0%02xh", op[1]);
d10636 1
a10636 1
		sprintf(buf, "MOV er2, 0%02xh", op[1]);
d10641 1
a10641 1
		sprintf(buf, "MOV er3, 0%02xh", op[1]);
d10646 1
a10646 1
		sprintf(buf, "MOV LRB, 0%02xh", op[1]);
d10651 1
a10651 1
		sprintf(buf, "MOV 0%02xh, A", op[1]);
d10656 1
a10656 1
		sprintf(buf, "MOV 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10661 1
a10661 1
		sprintf(buf, "MOV off 0%02xh, 0%02xh", op[3], op[1]);
d10666 1
a10666 1
		sprintf(buf, "MOV PSW, 0%02xh", op[1]);
d10671 1
a10671 1
		sprintf(buf, "MOV SSP, 0%02xh", op[1]);
d10676 1
a10676 1
		sprintf(buf, "MOV USP, 0%02xh", op[1]);
d10681 1
a10681 1
		sprintf(buf, "MOV X1, 0%02xh", op[1]);
d10686 1
a10686 1
		sprintf(buf, "MOV X2, 0%02xh", op[1]);
d10691 1
a10691 1
		sprintf(buf, "OR A, 0%02xh", op[1]);
d10696 1
a10696 1
		sprintf(buf, "OR 0%02xh, A", op[1]);
d10701 1
a10701 1
		sprintf(buf, "OR 0%02xh, off 0%02xh", op[1], op[3]);
d10706 1
a10706 1
		sprintf(buf, "OR 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10711 1
a10711 1
		sprintf(buf, "ROL 0%02xh", op[1]);
d10716 1
a10716 1
		sprintf(buf, "ROR 0%02xh", op[1]);
d10721 1
a10721 1
		sprintf(buf, "SBC A, 0%02xh", op[1]);
d10726 1
a10726 1
		sprintf(buf, "SBC 0%02xh, A", op[1]);
d10731 1
a10731 1
		sprintf(buf, "SBC 0%02xh, off 0%02xh", op[1], op[3]);
d10736 1
a10736 1
		sprintf(buf, "SBC 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10741 1
a10741 1
		sprintf(buf, "SLL 0%02xh", op[1]);
d10746 1
a10746 1
		sprintf(buf, "SRA 0%02xh", op[1]);
d10751 1
a10751 1
		sprintf(buf, "SRL 0%02xh", op[1]);
d10756 1
a10756 1
		sprintf(buf, "SUB A, 0%02xh", op[1]);
d10761 1
a10761 1
		sprintf(buf, "SUB 0%02xh, A", op[1]);
d10766 1
a10766 1
		sprintf(buf, "SUB 0%02xh, off 0%02xh", op[1], op[3]);
d10771 1
a10771 1
		sprintf(buf, "SUB 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10776 1
a10776 1
		sprintf(buf, "XCHG A, 0%02xh", op[1]);
d10781 1
a10781 1
		sprintf(buf, "XOR A, 0%02xh", op[1]);
d10786 1
a10786 1
		sprintf(buf, "XOR 0%02xh, A", op[1]);
d10791 1
a10791 1
		sprintf(buf, "XOR 0%02xh, off 0%02xh", op[1], op[3]);
d10796 1
a10796 1
		sprintf(buf, "XOR 0%02xh, #0%04xh", op[1], (op[4]<<8)|op[3]);
d10806 1
a10806 1
		sprintf(buf, "SBC A, #0%04xh", (op[2]<<8)|op[1]);
d10811 1
a10811 1
		sprintf(buf, "SBCB A, #0%02xh", op[1]);
d10821 1
a10821 1
		sprintf(buf, "SBC A, off 0%02xh", op[1]);
d10826 1
a10826 1
		sprintf(buf, "SBCB A, off 0%02xh", op[1]);
d10916 1
a10916 1
		sprintf(buf, "ADCB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10921 1
a10921 1
		sprintf(buf, "ADCB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d10926 1
a10926 1
		sprintf(buf, "ADCB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d10931 1
a10931 1
		sprintf(buf, "ADCB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10936 1
a10936 1
		sprintf(buf, "ADDB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10941 1
a10941 1
		sprintf(buf, "ADDB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d10946 1
a10946 1
		sprintf(buf, "ADDB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d10951 1
a10951 1
		sprintf(buf, "ADDB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10956 1
a10956 1
		sprintf(buf, "ANDB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10961 1
a10961 1
		sprintf(buf, "ANDB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d10966 1
a10966 1
		sprintf(buf, "ANDB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d10971 1
a10971 1
		sprintf(buf, "ANDB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d10976 1
a10976 1
		sprintf(buf, "CLRB 0%04xh[X1]", (op[2]<<8)|op[1]);
d10981 1
a10981 1
		sprintf(buf, "CMPB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d10986 1
a10986 1
		sprintf(buf, "CMPB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d10991 1
a10991 1
		sprintf(buf, "CMPB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d10996 1
a10996 1
		sprintf(buf, "CMPB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11001 1
a11001 1
		sprintf(buf, "DECB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11006 1
a11006 1
		sprintf(buf, "INCB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11011 1
a11011 1
		sprintf(buf, "MB C, 0%04xh[X1].0", (op[2]<<8)|op[1]);
d11016 1
a11016 1
		sprintf(buf, "MB C, 0%04xh[X1].1", (op[2]<<8)|op[1]);
d11021 1
a11021 1
		sprintf(buf, "MB C, 0%04xh[X1].2", (op[2]<<8)|op[1]);
d11026 1
a11026 1
		sprintf(buf, "MB C, 0%04xh[X1].3", (op[2]<<8)|op[1]);
d11031 1
a11031 1
		sprintf(buf, "MB C, 0%04xh[X1].4", (op[2]<<8)|op[1]);
d11036 1
a11036 1
		sprintf(buf, "MB C, 0%04xh[X1].5", (op[2]<<8)|op[1]);
d11041 1
a11041 1
		sprintf(buf, "MB C, 0%04xh[X1].6", (op[2]<<8)|op[1]);
d11046 1
a11046 1
		sprintf(buf, "MB C, 0%04xh[X1].7", (op[2]<<8)|op[1]);
d11051 1
a11051 1
		sprintf(buf, "MB 0%04xh[X1].0, C", (op[2]<<8)|op[1]);
d11056 1
a11056 1
		sprintf(buf, "MB 0%04xh[X1].1, C", (op[2]<<8)|op[1]);
d11061 1
a11061 1
		sprintf(buf, "MB 0%04xh[X1].2, C", (op[2]<<8)|op[1]);
d11066 1
a11066 1
		sprintf(buf, "MB 0%04xh[X1].3, C", (op[2]<<8)|op[1]);
d11071 1
a11071 1
		sprintf(buf, "MB 0%04xh[X1].4, C", (op[2]<<8)|op[1]);
d11076 1
a11076 1
		sprintf(buf, "MB 0%04xh[X1].5, C", (op[2]<<8)|op[1]);
d11081 1
a11081 1
		sprintf(buf, "MB 0%04xh[X1].6, C", (op[2]<<8)|op[1]);
d11086 1
a11086 1
		sprintf(buf, "MB 0%04xh[X1].7, C", (op[2]<<8)|op[1]);
d11091 1
a11091 1
		sprintf(buf, "MBR C, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11096 1
a11096 1
		sprintf(buf, "MBR 0%04xh[X1], C", (op[2]<<8)|op[1]);
d11101 1
a11101 1
		sprintf(buf, "MOVB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11107 1
a11107 1
		sprintf(buf, "MOVB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d11112 1
a11112 1
		sprintf(buf, "MOVB off 0%02xh, 0%04xh[X1]", op[4], (op[2]<<8)|op[1]);
d11117 1
a11117 1
		sprintf(buf, "MOVB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11122 1
a11122 1
		sprintf(buf, "MOVB PSWH, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11127 1
a11127 1
		sprintf(buf, "MOVB PSWL, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11132 1
a11132 1
		sprintf(buf, "MOVB r0, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11137 1
a11137 1
		sprintf(buf, "MOVB r1, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11142 1
a11142 1
		sprintf(buf, "MOVB r2, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11147 1
a11147 1
		sprintf(buf, "MOVB r3, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11152 1
a11152 1
		sprintf(buf, "MOVB r4, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11157 1
a11157 1
		sprintf(buf, "MOVB r5, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11162 1
a11162 1
		sprintf(buf, "MOVB r6, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11167 1
a11167 1
		sprintf(buf, "MOVB r7, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11172 1
a11172 1
		sprintf(buf, "ORB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11177 1
a11177 1
		sprintf(buf, "ORB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d11182 1
a11182 1
		sprintf(buf, "ORB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11187 1
a11187 1
		sprintf(buf, "ORB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11192 1
a11192 1
		sprintf(buf, "RB 0%04xh[X1].0", (op[2]<<8)|op[1]);
d11197 1
a11197 1
		sprintf(buf, "RB 0%04xh[X1].1", (op[2]<<8)|op[1]);
d11202 1
a11202 1
		sprintf(buf, "RB 0%04xh[X1].2", (op[2]<<8)|op[1]);
d11207 1
a11207 1
		sprintf(buf, "RB 0%04xh[X1].3", (op[2]<<8)|op[1]);
d11212 1
a11212 1
		sprintf(buf, "RB 0%04xh[X1].4", (op[2]<<8)|op[1]);
d11217 1
a11217 1
		sprintf(buf, "RB 0%04xh[X1].5", (op[2]<<8)|op[1]);
d11222 1
a11222 1
		sprintf(buf, "RB 0%04xh[X1].6", (op[2]<<8)|op[1]);
d11227 1
a11227 1
		sprintf(buf, "RB 0%04xh[X1].7", (op[2]<<8)|op[1]);
d11232 1
a11232 1
		sprintf(buf, "RBR 0%04xh[X1]", (op[2]<<8)|op[1]);
d11237 1
a11237 1
		sprintf(buf, "ROLB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11242 1
a11242 1
		sprintf(buf, "RORB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11247 1
a11247 1
		sprintf(buf, "SB 0%04xh[X1].0", (op[2]<<8)|op[1]);
d11252 1
a11252 1
		sprintf(buf, "SB 0%04xh[X1].1", (op[2]<<8)|op[1]);
d11257 1
a11257 1
		sprintf(buf, "SB 0%04xh[X1].2", (op[2]<<8)|op[1]);
d11262 1
a11262 1
		sprintf(buf, "SB 0%04xh[X1].3", (op[2]<<8)|op[1]);
d11267 1
a11267 1
		sprintf(buf, "SB 0%04xh[X1].4", (op[2]<<8)|op[1]);
d11272 1
a11272 1
		sprintf(buf, "SB 0%04xh[X1].5", (op[2]<<8)|op[1]);
d11277 1
a11277 1
		sprintf(buf, "SB 0%04xh[X1].6", (op[2]<<8)|op[1]);
d11282 1
a11282 1
		sprintf(buf, "SB 0%04xh[X1].7", (op[2]<<8)|op[1]);
d11287 1
a11287 1
		sprintf(buf, "SBCB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11292 1
a11292 1
		sprintf(buf, "SBCB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d11297 1
a11297 1
		sprintf(buf, "SBCB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11302 1
a11302 1
		sprintf(buf, "SBCB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11307 1
a11307 1
		sprintf(buf, "SBR 0%04xh[X1]", (op[2]<<8)|op[1]);
d11312 1
a11312 1
		sprintf(buf, "SLLB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11317 1
a11317 1
		sprintf(buf, "SRAB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11322 1
a11322 1
		sprintf(buf, "SRLB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11327 1
a11327 1
		sprintf(buf, "SUBB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11332 1
a11332 1
		sprintf(buf, "SUBB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d11337 1
a11337 1
		sprintf(buf, "SUBB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11342 1
a11342 1
		sprintf(buf, "SUBB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11347 1
a11347 1
		sprintf(buf, "TRB 0%04xh[X1]", (op[2]<<8)|op[1]);
d11352 1
a11352 1
		sprintf(buf, "XCHGB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11357 1
a11357 1
		sprintf(buf, "XORB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d11362 1
a11362 1
		sprintf(buf, "XORB 0%04xh[X1], A", (op[2]<<8)|op[1]);
d11367 1
a11367 1
		sprintf(buf, "XORB 0%04xh[X1], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11372 1
a11372 1
		sprintf(buf, "XORB 0%04xh[X1], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11382 1
a11382 1
		sprintf(buf, "ADCB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11387 1
a11387 1
		sprintf(buf, "ADCB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11392 1
a11392 1
		sprintf(buf, "ADCB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11397 1
a11397 1
		sprintf(buf, "ADCB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11402 1
a11402 1
		sprintf(buf, "ADDB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11407 1
a11407 1
		sprintf(buf, "ADDB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11412 1
a11412 1
		sprintf(buf, "ADDB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11417 1
a11417 1
		sprintf(buf, "ADDB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11422 1
a11422 1
		sprintf(buf, "ANDB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11427 1
a11427 1
		sprintf(buf, "ANDB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11432 1
a11432 1
		sprintf(buf, "ANDB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11437 1
a11437 1
		sprintf(buf, "ANDB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11442 1
a11442 1
		sprintf(buf, "CLRB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11447 1
a11447 1
		sprintf(buf, "CMPB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11452 1
a11452 1
		sprintf(buf, "CMPB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11457 1
a11457 1
		sprintf(buf, "CMPB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11462 1
a11462 1
		sprintf(buf, "CMPB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11467 1
a11467 1
		sprintf(buf, "DECB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11472 1
a11472 1
		sprintf(buf, "INCB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11477 1
a11477 1
		sprintf(buf, "MB C, 0%04xh[X2].0", (op[2]<<8)|op[1]);
d11482 1
a11482 1
		sprintf(buf, "MB C, 0%04xh[X2].1", (op[2]<<8)|op[1]);
d11487 1
a11487 1
		sprintf(buf, "MB C, 0%04xh[X2].2", (op[2]<<8)|op[1]);
d11492 1
a11492 1
		sprintf(buf, "MB C, 0%04xh[X2].3", (op[2]<<8)|op[1]);
d11497 1
a11497 1
		sprintf(buf, "MB C, 0%04xh[X2].4", (op[2]<<8)|op[1]);
d11502 1
a11502 1
		sprintf(buf, "MB C, 0%04xh[X2].5", (op[2]<<8)|op[1]);
d11507 1
a11507 1
		sprintf(buf, "MB C, 0%04xh[X2].6", (op[2]<<8)|op[1]);
d11512 1
a11512 1
		sprintf(buf, "MB C, 0%04xh[X2].7", (op[2]<<8)|op[1]);
d11517 1
a11517 1
		sprintf(buf, "MB 0%04xh[X2].0, C", (op[2]<<8)|op[1]);
d11522 1
a11522 1
		sprintf(buf, "MB 0%04xh[X2].1, C", (op[2]<<8)|op[1]);
d11527 1
a11527 1
		sprintf(buf, "MB 0%04xh[X2].2, C", (op[2]<<8)|op[1]);
d11532 1
a11532 1
		sprintf(buf, "MB 0%04xh[X2].3, C", (op[2]<<8)|op[1]);
d11537 1
a11537 1
		sprintf(buf, "MB 0%04xh[X2].4, C", (op[2]<<8)|op[1]);
d11542 1
a11542 1
		sprintf(buf, "MB 0%04xh[X2].5, C", (op[2]<<8)|op[1]);
d11547 1
a11547 1
		sprintf(buf, "MB 0%04xh[X2].6, C", (op[2]<<8)|op[1]);
d11552 1
a11552 1
		sprintf(buf, "MB 0%04xh[X2].7, C", (op[2]<<8)|op[1]);
d11557 1
a11557 1
		sprintf(buf, "MBR C, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11562 1
a11562 1
		sprintf(buf, "MBR 0%04xh[X2], C", (op[2]<<8)|op[1]);
d11567 1
a11567 1
		sprintf(buf, "MOVB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11573 1
a11573 1
		sprintf(buf, "MOVB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11578 1
a11578 1
		sprintf(buf, "MOVB off 0%02xh, 0%04xh[X2]", op[4], (op[2]<<8)|op[1]);
d11583 1
a11583 1
		sprintf(buf, "MOVB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11588 1
a11588 1
		sprintf(buf, "MOVB PSWH, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11593 1
a11593 1
		sprintf(buf, "MOVB PSWL, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11598 1
a11598 1
		sprintf(buf, "MOVB r0, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11603 1
a11603 1
		sprintf(buf, "MOVB r1, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11608 1
a11608 1
		sprintf(buf, "MOVB r2, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11613 1
a11613 1
		sprintf(buf, "MOVB r3, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11618 1
a11618 1
		sprintf(buf, "MOVB r4, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11623 1
a11623 1
		sprintf(buf, "MOVB r5, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11628 1
a11628 1
		sprintf(buf, "MOVB r6, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11633 1
a11633 1
		sprintf(buf, "MOVB r7, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11638 1
a11638 1
		sprintf(buf, "ORB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11643 1
a11643 1
		sprintf(buf, "ORB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11648 1
a11648 1
		sprintf(buf, "ORB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11653 1
a11653 1
		sprintf(buf, "ORB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11658 1
a11658 1
		sprintf(buf, "RB 0%04xh[X2].0", (op[2]<<8)|op[1]);
d11663 1
a11663 1
		sprintf(buf, "RB 0%04xh[X2].1", (op[2]<<8)|op[1]);
d11668 1
a11668 1
		sprintf(buf, "RB 0%04xh[X2].2", (op[2]<<8)|op[1]);
d11673 1
a11673 1
		sprintf(buf, "RB 0%04xh[X2].3", (op[2]<<8)|op[1]);
d11678 1
a11678 1
		sprintf(buf, "RB 0%04xh[X2].4", (op[2]<<8)|op[1]);
d11683 1
a11683 1
		sprintf(buf, "RB 0%04xh[X2].5", (op[2]<<8)|op[1]);
d11688 1
a11688 1
		sprintf(buf, "RB 0%04xh[X2].6", (op[2]<<8)|op[1]);
d11693 1
a11693 1
		sprintf(buf, "RB 0%04xh[X2].7", (op[2]<<8)|op[1]);
d11698 1
a11698 1
		sprintf(buf, "RBR 0%04xh[X2]", (op[2]<<8)|op[1]);
d11703 1
a11703 1
		sprintf(buf, "ROLB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11708 1
a11708 1
		sprintf(buf, "RORB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11713 1
a11713 1
		sprintf(buf, "SB 0%04xh[X2].0", (op[2]<<8)|op[1]);
d11718 1
a11718 1
		sprintf(buf, "SB 0%04xh[X2].1", (op[2]<<8)|op[1]);
d11723 1
a11723 1
		sprintf(buf, "SB 0%04xh[X2].2", (op[2]<<8)|op[1]);
d11728 1
a11728 1
		sprintf(buf, "SB 0%04xh[X2].3", (op[2]<<8)|op[1]);
d11733 1
a11733 1
		sprintf(buf, "SB 0%04xh[X2].4", (op[2]<<8)|op[1]);
d11738 1
a11738 1
		sprintf(buf, "SB 0%04xh[X2].5", (op[2]<<8)|op[1]);
d11743 1
a11743 1
		sprintf(buf, "SB 0%04xh[X2].6", (op[2]<<8)|op[1]);
d11748 1
a11748 1
		sprintf(buf, "SB 0%04xh[X2].7", (op[2]<<8)|op[1]);
d11753 1
a11753 1
		sprintf(buf, "SBCB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11758 1
a11758 1
		sprintf(buf, "SBCB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11763 1
a11763 1
		sprintf(buf, "SBCB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11768 1
a11768 1
		sprintf(buf, "SBCB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11773 1
a11773 1
		sprintf(buf, "SBR 0%04xh[X2]", (op[2]<<8)|op[1]);
d11778 1
a11778 1
		sprintf(buf, "SLLB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11783 1
a11783 1
		sprintf(buf, "SRAB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11788 1
a11788 1
		sprintf(buf, "SRLB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11793 1
a11793 1
		sprintf(buf, "SUBB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11798 1
a11798 1
		sprintf(buf, "SUBB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11803 1
a11803 1
		sprintf(buf, "SUBB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11808 1
a11808 1
		sprintf(buf, "SUBB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11813 1
a11813 1
		sprintf(buf, "TRB 0%04xh[X2]", (op[2]<<8)|op[1]);
d11818 1
a11818 1
		sprintf(buf, "XCHGB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11823 1
a11823 1
		sprintf(buf, "XORB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d11828 1
a11828 1
		sprintf(buf, "XORB 0%04xh[X2], A", (op[2]<<8)|op[1]);
d11833 1
a11833 1
		sprintf(buf, "XORB 0%04xh[X2], off 0%02xh", (op[2]<<8)|op[1], op[4]);
d11838 1
a11838 1
		sprintf(buf, "XORB 0%04xh[X2], #0%02xh", (op[2]<<8)|op[1], op[4]);
d11858 1
a11858 1
		sprintf(buf, "ADCB [DP], off 0%02xh", op[2]);
d11863 1
a11863 1
		sprintf(buf, "ADCB [DP], #0%02xh", op[2]);
d11878 1
a11878 1
		sprintf(buf, "ADDB [DP], off 0%02xh", op[2]);
d11883 1
a11883 1
		sprintf(buf, "ADDB [DP], #0%02xh", op[2]);
d11898 1
a11898 1
		sprintf(buf, "ANDB [DP], off 0%02xh", op[2]);
d11903 1
a11903 1
		sprintf(buf, "ANDB [DP], #0%02xh", op[2]);
d11923 1
a11923 1
		sprintf(buf, "CMPB [DP], off 0%02xh", op[2]);
d11928 1
a11928 1
		sprintf(buf, "CMPB [DP], #0%02xh", op[2]);
d12044 1
a12044 1
		sprintf(buf, "MOVB off 0%02xh, [DP]", op[2]);
d12049 1
a12049 1
		sprintf(buf, "MOVB [DP], #0%02xh", op[2]);
d12114 1
a12114 1
		sprintf(buf, "ORB [DP], off 0%02xh", op[2]);
d12119 1
a12119 1
		sprintf(buf, "ORB [DP], #0%02xh", op[2]);
d12229 1
a12229 1
		sprintf(buf, "SBCB [DP], off 0%02xh", op[2]);
d12234 1
a12234 1
		sprintf(buf, "SBCB [DP], #0%02xh", op[2]);
d12269 1
a12269 1
		sprintf(buf, "SUBB [DP], off 0%02xh", op[2]);
d12274 1
a12274 1
		sprintf(buf, "SUBB [DP], #0%02xh", op[2]);
d12299 1
a12299 1
		sprintf(buf, "XORB [DP], off 0%02xh", op[2]);
d12304 1
a12304 1
		sprintf(buf, "XORB [DP], #0%02xh", op[2]);
d12314 1
a12314 1
		sprintf(buf, "ADCB A, 0%02xh[USP]", op[1]);
d12319 1
a12319 1
		sprintf(buf, "ADCB 0%02xh[USP], A", op[1]);
d12324 1
a12324 1
		sprintf(buf, "ADCB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12329 1
a12329 1
		sprintf(buf, "ADCB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12334 1
a12334 1
		sprintf(buf, "ADDB A, 0%02xh[USP]", op[1]);
d12339 1
a12339 1
		sprintf(buf, "ADDB 0%02xh[USP], A", op[1]);
d12344 1
a12344 1
		sprintf(buf, "ADDB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12349 1
a12349 1
		sprintf(buf, "ADDB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12354 1
a12354 1
		sprintf(buf, "ANDB A, 0%02xh[USP]", op[1]);
d12359 1
a12359 1
		sprintf(buf, "ANDB 0%02xh[USP], A", op[1]);
d12364 1
a12364 1
		sprintf(buf, "ANDB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12369 1
a12369 1
		sprintf(buf, "ANDB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12374 1
a12374 1
		sprintf(buf, "CLRB 0%02xh[USP]", op[1]);
d12379 1
a12379 1
		sprintf(buf, "CMPB A, 0%02xh[USP]", op[1]);
d12384 1
a12384 1
		sprintf(buf, "CMPB 0%02xh[USP], A", op[1]);
d12389 1
a12389 1
		sprintf(buf, "CMPB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12394 1
a12394 1
		sprintf(buf, "CMPB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12399 1
a12399 1
		sprintf(buf, "DECB 0%02xh[USP]", op[1]);
d12404 1
a12404 1
		sprintf(buf, "INCB 0%02xh[USP]", op[1]);
d12409 1
a12409 1
		sprintf(buf, "MB C, 0%02xh[USP].0", op[1]);
d12414 1
a12414 1
		sprintf(buf, "MB C, 0%02xh[USP].1", op[1]);
d12419 1
a12419 1
		sprintf(buf, "MB C, 0%02xh[USP].2", op[1]);
d12424 1
a12424 1
		sprintf(buf, "MB C, 0%02xh[USP].3", op[1]);
d12429 1
a12429 1
		sprintf(buf, "MB C, 0%02xh[USP].4", op[1]);
d12434 1
a12434 1
		sprintf(buf, "MB C, 0%02xh[USP].5", op[1]);
d12439 1
a12439 1
		sprintf(buf, "MB C, 0%02xh[USP].6", op[1]);
d12444 1
a12444 1
		sprintf(buf, "MB C, 0%02xh[USP].7", op[1]);
d12449 1
a12449 1
		sprintf(buf, "MB 0%02xh[USP].0, C", op[1]);
d12454 1
a12454 1
		sprintf(buf, "MB 0%02xh[USP].1, C", op[1]);
d12459 1
a12459 1
		sprintf(buf, "MB 0%02xh[USP].2, C", op[1]);
d12464 1
a12464 1
		sprintf(buf, "MB 0%02xh[USP].3, C", op[1]);
d12469 1
a12469 1
		sprintf(buf, "MB 0%02xh[USP].4, C", op[1]);
d12474 1
a12474 1
		sprintf(buf, "MB 0%02xh[USP].5, C", op[1]);
d12479 1
a12479 1
		sprintf(buf, "MB 0%02xh[USP].6, C", op[1]);
d12484 1
a12484 1
		sprintf(buf, "MB 0%02xh[USP].7, C", op[1]);
d12489 1
a12489 1
		sprintf(buf, "MBR C, 0%02xh[USP]", op[1]);
d12494 1
a12494 1
		sprintf(buf, "MBR 0%02xh[USP], C", op[1]);
d12499 1
a12499 1
		sprintf(buf, "MOVB A, 0%02xh[USP]", op[1]);
d12505 1
a12505 1
		sprintf(buf, "MOVB 0%02xh[USP], A", op[1]);
d12510 1
a12510 1
		sprintf(buf, "MOVB off 0%02xh, 0%02xh[USP]", op[3], op[1]);
d12515 1
a12515 1
		sprintf(buf, "MOVB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12520 1
a12520 1
		sprintf(buf, "MOVB PSWH, 0%02xh[USP]", op[1]);
d12525 1
a12525 1
		sprintf(buf, "MOVB PSWL, 0%02xh[USP]", op[1]);
d12530 1
a12530 1
		sprintf(buf, "MOVB r0, 0%02xh[USP]", op[1]);
d12535 1
a12535 1
		sprintf(buf, "MOVB r1, 0%02xh[USP]", op[1]);
d12540 1
a12540 1
		sprintf(buf, "MOVB r2, 0%02xh[USP]", op[1]);
d12545 1
a12545 1
		sprintf(buf, "MOVB r3, 0%02xh[USP]", op[1]);
d12550 1
a12550 1
		sprintf(buf, "MOVB r4, 0%02xh[USP]", op[1]);
d12555 1
a12555 1
		sprintf(buf, "MOVB r5, 0%02xh[USP]", op[1]);
d12560 1
a12560 1
		sprintf(buf, "MOVB r6, 0%02xh[USP]", op[1]);
d12565 1
a12565 1
		sprintf(buf, "MOVB r7, 0%02xh[USP]", op[1]);
d12570 1
a12570 1
		sprintf(buf, "ORB A, 0%02xh[USP]", op[1]);
d12575 1
a12575 1
		sprintf(buf, "ORB 0%02xh[USP], A", op[1]);
d12580 1
a12580 1
		sprintf(buf, "ORB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12585 1
a12585 1
		sprintf(buf, "ORB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12590 1
a12590 1
		sprintf(buf, "RB 0%02xh[USP].0", op[1]);
d12595 1
a12595 1
		sprintf(buf, "RB 0%02xh[USP].1", op[1]);
d12600 1
a12600 1
		sprintf(buf, "RB 0%02xh[USP].2", op[1]);
d12605 1
a12605 1
		sprintf(buf, "RB 0%02xh[USP].3", op[1]);
d12610 1
a12610 1
		sprintf(buf, "RB 0%02xh[USP].4", op[1]);
d12615 1
a12615 1
		sprintf(buf, "RB 0%02xh[USP].5", op[1]);
d12620 1
a12620 1
		sprintf(buf, "RB 0%02xh[USP].6", op[1]);
d12625 1
a12625 1
		sprintf(buf, "RB 0%02xh[USP].7", op[1]);
d12630 1
a12630 1
		sprintf(buf, "RBR 0%02xh[USP]", op[1]);
d12635 1
a12635 1
		sprintf(buf, "ROLB 0%02xh[USP]", op[1]);
d12640 1
a12640 1
		sprintf(buf, "RORB 0%02xh[USP]", op[1]);
d12645 1
a12645 1
		sprintf(buf, "SB 0%02xh[USP].0", op[1]);
d12650 1
a12650 1
		sprintf(buf, "SB 0%02xh[USP].1", op[1]);
d12655 1
a12655 1
		sprintf(buf, "SB 0%02xh[USP].2", op[1]);
d12660 1
a12660 1
		sprintf(buf, "SB 0%02xh[USP].3", op[1]);
d12665 1
a12665 1
		sprintf(buf, "SB 0%02xh[USP].4", op[1]);
d12670 1
a12670 1
		sprintf(buf, "SB 0%02xh[USP].5", op[1]);
d12675 1
a12675 1
		sprintf(buf, "SB 0%02xh[USP].6", op[1]);
d12680 1
a12680 1
		sprintf(buf, "SB 0%02xh[USP].7", op[1]);
d12685 1
a12685 1
		sprintf(buf, "SBCB A, 0%02xh[USP]", op[1]);
d12690 1
a12690 1
		sprintf(buf, "SBCB 0%02xh[USP], A", op[1]);
d12695 1
a12695 1
		sprintf(buf, "SBCB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12700 1
a12700 1
		sprintf(buf, "SBCB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12705 1
a12705 1
		sprintf(buf, "SBR 0%02xh[USP]", op[1]);
d12710 1
a12710 1
		sprintf(buf, "SLLB 0%02xh[USP]", op[1]);
d12715 1
a12715 1
		sprintf(buf, "SRAB 0%02xh[USP]", op[1]);
d12720 1
a12720 1
		sprintf(buf, "SRLB 0%02xh[USP]", op[1]);
d12725 1
a12725 1
		sprintf(buf, "SUBB A, 0%02xh[USP]", op[1]);
d12730 1
a12730 1
		sprintf(buf, "SUBB 0%02xh[USP], A", op[1]);
d12735 1
a12735 1
		sprintf(buf, "SUBB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12740 1
a12740 1
		sprintf(buf, "SUBB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12745 1
a12745 1
		sprintf(buf, "TRB 0%02xh[USP]", op[1]);
d12750 1
a12750 1
		sprintf(buf, "XCHGB A, 0%02xh[USP]", op[1]);
d12755 1
a12755 1
		sprintf(buf, "XORB A, 0%02xh[USP]", op[1]);
d12760 1
a12760 1
		sprintf(buf, "XORB 0%02xh[USP], A", op[1]);
d12765 1
a12765 1
		sprintf(buf, "XORB 0%02xh[USP], off 0%02xh", op[1], op[3]);
d12770 1
a12770 1
		sprintf(buf, "XORB 0%02xh[USP], #0%02xh", op[1], op[3]);
d12780 1
a12780 1
		sprintf(buf, "ADCB off 0%02xh, A", op[1]);
d12785 1
a12785 1
		sprintf(buf, "ADCB off 0%02xh, off 0%02xh", op[1], op[3]);
d12790 1
a12790 1
		sprintf(buf, "ADCB off 0%02xh, #0%02xh", op[1], op[3]);
d12795 1
a12795 1
		sprintf(buf, "ADDB off 0%02xh, A", op[1]);
d12800 1
a12800 1
		sprintf(buf, "ADDB off 0%02xh, off 0%02xh", op[1], op[3]);
d12805 1
a12805 1
		sprintf(buf, "ADDB off 0%02xh, #0%02xh", op[1], op[3]);
d12810 1
a12810 1
		sprintf(buf, "ANDB off 0%02xh, A", op[1]);
d12815 1
a12815 1
		sprintf(buf, "ANDB off 0%02xh, off 0%02xh", op[1], op[3]);
d12820 1
a12820 1
		sprintf(buf, "ANDB off 0%02xh, #0%02xh", op[1], op[3]);
d12825 1
a12825 1
		sprintf(buf, "CLRB off 0%02xh", op[1]);
d12830 1
a12830 1
		sprintf(buf, "CMPB off 0%02xh, A", op[1]);
d12835 1
a12835 1
		sprintf(buf, "CMPB off 0%02xh, off 0%02xh", op[1], op[3]);
d12840 1
a12840 1
		sprintf(buf, "CMPB off 0%02xh, #0%02xh", op[1], op[3]);
d12845 1
a12845 1
		sprintf(buf, "DECB off 0%02xh", op[1]);
d12850 1
a12850 1
		sprintf(buf, "INCB off 0%02xh", op[1]);
d12855 1
a12855 1
		sprintf(buf, "MB C, off 0%02xh.0", op[1]);
d12860 1
a12860 1
		sprintf(buf, "MB C, off 0%02xh.1", op[1]);
d12865 1
a12865 1
		sprintf(buf, "MB C, off 0%02xh.2", op[1]);
d12870 1
a12870 1
		sprintf(buf, "MB C, off 0%02xh.3", op[1]);
d12875 1
a12875 1
		sprintf(buf, "MB C, off 0%02xh.4", op[1]);
d12880 1
a12880 1
		sprintf(buf, "MB C, off 0%02xh.5", op[1]);
d12885 1
a12885 1
		sprintf(buf, "MB C, off 0%02xh.6", op[1]);
d12890 1
a12890 1
		sprintf(buf, "MB C, off 0%02xh.7", op[1]);
d12895 1
a12895 1
		sprintf(buf, "MB off 0%02xh.0, C", op[1]);
d12900 1
a12900 1
		sprintf(buf, "MB off 0%02xh.1, C", op[1]);
d12905 1
a12905 1
		sprintf(buf, "MB off 0%02xh.2, C", op[1]);
d12910 1
a12910 1
		sprintf(buf, "MB off 0%02xh.3, C", op[1]);
d12915 1
a12915 1
		sprintf(buf, "MB off 0%02xh.4, C", op[1]);
d12920 1
a12920 1
		sprintf(buf, "MB off 0%02xh.5, C", op[1]);
d12925 1
a12925 1
		sprintf(buf, "MB off 0%02xh.6, C", op[1]);
d12930 1
a12930 1
		sprintf(buf, "MB off 0%02xh.7, C", op[1]);
d12935 1
a12935 1
		sprintf(buf, "MBR C, off 0%02xh", op[1]);
d12940 1
a12940 1
		sprintf(buf, "MOVB A, off 0%02xh", op[1]);
d12946 1
a12946 1
		sprintf(buf, "MOVB off 0%02xh, A", op[1]);
d12951 1
a12951 1
		sprintf(buf, "MOVB off 0%02xh, off 0%02xh", op[3], op[1]);
d12956 1
a12956 1
		sprintf(buf, "MOVB off 0%02xh, #0%02xh", op[1], op[3]);
d12961 1
a12961 1
		sprintf(buf, "MOVB PSWH, off 0%02xh", op[1]);
d12966 1
a12966 1
		sprintf(buf, "MOVB PSWL, off 0%02xh", op[1]);
d12971 1
a12971 1
		sprintf(buf, "MOVB r0, off 0%02xh", op[1]);
d12976 1
a12976 1
		sprintf(buf, "MOVB r1, off 0%02xh", op[1]);
d12981 1
a12981 1
		sprintf(buf, "MOVB r2, off 0%02xh", op[1]);
d12986 1
a12986 1
		sprintf(buf, "MOVB r3, off 0%02xh", op[1]);
d12991 1
a12991 1
		sprintf(buf, "MOVB r4, off 0%02xh", op[1]);
d12996 1
a12996 1
		sprintf(buf, "MOVB r5, off 0%02xh", op[1]);
d13001 1
a13001 1
		sprintf(buf, "MOVB r6, off 0%02xh", op[1]);
d13006 1
a13006 1
		sprintf(buf, "MOVB r7, off 0%02xh", op[1]);
d13011 1
a13011 1
		sprintf(buf, "ORB off 0%02xh, A", op[1]);
d13016 1
a13016 1
		sprintf(buf, "ORB off 0%02xh, off 0%02xh", op[1], op[3]);
d13021 1
a13021 1
		sprintf(buf, "ORB off 0%02xh, #0%02xh", op[1], op[3]);
d13026 1
a13026 1
		sprintf(buf, "RB off 0%02xh.0", op[1]);
d13031 1
a13031 1
		sprintf(buf, "RB off 0%02xh.1", op[1]);
d13036 1
a13036 1
		sprintf(buf, "RB off 0%02xh.2", op[1]);
d13041 1
a13041 1
		sprintf(buf, "RB off 0%02xh.3", op[1]);
d13046 1
a13046 1
		sprintf(buf, "RB off 0%02xh.4", op[1]);
d13051 1
a13051 1
		sprintf(buf, "RB off 0%02xh.5", op[1]);
d13056 1
a13056 1
		sprintf(buf, "RB off 0%02xh.6", op[1]);
d13061 1
a13061 1
		sprintf(buf, "RB off 0%02xh.7", op[1]);
d13066 1
a13066 1
		sprintf(buf, "RBR off 0%02xh", op[1]);
d13071 1
a13071 1
		sprintf(buf, "ROLB off 0%02xh", op[1]);
d13076 1
a13076 1
		sprintf(buf, "RORB off 0%02xh", op[1]);
d13081 1
a13081 1
		sprintf(buf, "SB off 0%02xh.0", op[1]);
d13086 1
a13086 1
		sprintf(buf, "SB off 0%02xh.1", op[1]);
d13091 1
a13091 1
		sprintf(buf, "SB off 0%02xh.2", op[1]);
d13096 1
a13096 1
		sprintf(buf, "SB off 0%02xh.3", op[1]);
d13101 1
a13101 1
		sprintf(buf, "SB off 0%02xh.4", op[1]);
d13106 1
a13106 1
		sprintf(buf, "SB off 0%02xh.5", op[1]);
d13111 1
a13111 1
		sprintf(buf, "SB off 0%02xh.6", op[1]);
d13116 1
a13116 1
		sprintf(buf, "SB off 0%02xh.7", op[1]);
d13121 1
a13121 1
		sprintf(buf, "SBCB off 0%02xh, A", op[1]);
d13126 1
a13126 1
		sprintf(buf, "SBCB off 0%02xh, off 0%02xh", op[1], op[3]);
d13131 1
a13131 1
		sprintf(buf, "SBCB off 0%02xh, #0%02xh", op[1], op[3]);
d13136 1
a13136 1
		sprintf(buf, "SBR off 0%02xh", op[1]);
d13141 1
a13141 1
		sprintf(buf, "SLLB off 0%02xh", op[1]);
d13146 1
a13146 1
		sprintf(buf, "SRAB off 0%02xh", op[1]);
d13151 1
a13151 1
		sprintf(buf, "SRLB off 0%02xh", op[1]);
d13156 1
a13156 1
		sprintf(buf, "SUBB off 0%02xh, A", op[1]);
d13161 1
a13161 1
		sprintf(buf, "SUBB off 0%02xh, off 0%02xh", op[1], op[3]);
d13166 1
a13166 1
		sprintf(buf, "SUBB off 0%02xh, #0%02xh", op[1], op[3]);
d13171 1
a13171 1
		sprintf(buf, "TRB off 0%02xh", op[1]);
d13176 1
a13176 1
		sprintf(buf, "XCHGB A, off 0%02xh", op[1]);
d13181 1
a13181 1
		sprintf(buf, "XORB off 0%02xh, A", op[1]);
d13186 1
a13186 1
		sprintf(buf, "XORB off 0%02xh, off 0%02xh", op[1], op[3]);
d13191 1
a13191 1
		sprintf(buf, "XORB off 0%02xh, #0%02xh", op[1], op[3]);
d13201 1
a13201 1
		sprintf(buf, "ADCB A, 0%02xh", op[1]);
d13206 1
a13206 1
		sprintf(buf, "ADCB 0%02xh, A", op[1]);
d13211 1
a13211 1
		sprintf(buf, "ADCB 0%02xh, off 0%02xh", op[1], op[3]);
d13216 1
a13216 1
		sprintf(buf, "ADCB 0%02xh, #0%02xh", op[1], op[3]);
d13221 1
a13221 1
		sprintf(buf, "ADDB A, 0%02xh", op[1]);
d13226 1
a13226 1
		sprintf(buf, "ADDB 0%02xh, A", op[1]);
d13231 1
a13231 1
		sprintf(buf, "ADDB 0%02xh, off 0%02xh", op[1], op[3]);
d13236 1
a13236 1
		sprintf(buf, "ADDB 0%02xh, #0%02xh", op[1], op[3]);
d13241 1
a13241 1
		sprintf(buf, "ANDB A, 0%02xh", op[1]);
d13246 1
a13246 1
		sprintf(buf, "ANDB 0%02xh, A", op[1]);
d13251 1
a13251 1
		sprintf(buf, "ANDB 0%02xh, off 0%02xh", op[1], op[3]);
d13256 1
a13256 1
		sprintf(buf, "ANDB 0%02xh, #0%02xh", op[1], op[3]);
d13261 1
a13261 1
		sprintf(buf, "CLRB 0%02xh", op[1]);
d13266 1
a13266 1
		sprintf(buf, "CMPB A, 0%02xh", op[1]);
d13271 1
a13271 1
		sprintf(buf, "CMPB 0%02xh, A", op[1]);
d13276 1
a13276 1
		sprintf(buf, "CMPB 0%02xh, off 0%02xh", op[1], op[3]);
d13281 1
a13281 1
		sprintf(buf, "CMPB 0%02xh, #0%02xh", op[1], op[3]);
d13286 1
a13286 1
		sprintf(buf, "DECB 0%02xh", op[1]);
d13291 1
a13291 1
		sprintf(buf, "INCB 0%02xh", op[1]);
d13296 1
a13296 1
		sprintf(buf, "MB C, 0%02xh.0", op[1]);
d13301 1
a13301 1
		sprintf(buf, "MB C, 0%02xh.1", op[1]);
d13306 1
a13306 1
		sprintf(buf, "MB C, 0%02xh.2", op[1]);
d13311 1
a13311 1
		sprintf(buf, "MB C, 0%02xh.3", op[1]);
d13316 1
a13316 1
		sprintf(buf, "MB C, 0%02xh.4", op[1]);
d13321 1
a13321 1
		sprintf(buf, "MB C, 0%02xh.5", op[1]);
d13326 1
a13326 1
		sprintf(buf, "MB C, 0%02xh.6", op[1]);
d13331 1
a13331 1
		sprintf(buf, "MB C, 0%02xh.7", op[1]);
d13336 1
a13336 1
		sprintf(buf, "MB 0%02xh.0, C", op[1]);
d13341 1
a13341 1
		sprintf(buf, "MB 0%02xh.1, C", op[1]);
d13346 1
a13346 1
		sprintf(buf, "MB 0%02xh.2, C", op[1]);
d13351 1
a13351 1
		sprintf(buf, "MB 0%02xh.3, C", op[1]);
d13356 1
a13356 1
		sprintf(buf, "MB 0%02xh.4, C", op[1]);
d13361 1
a13361 1
		sprintf(buf, "MB 0%02xh.5, C", op[1]);
d13366 1
a13366 1
		sprintf(buf, "MB 0%02xh.6, C", op[1]);
d13371 1
a13371 1
		sprintf(buf, "MB 0%02xh.7, C", op[1]);
d13376 1
a13376 1
		sprintf(buf, "MBR C, 0%02xh", op[1]);
d13381 1
a13381 1
		sprintf(buf, "MBR off 0%02xh, C", op[1]);
d13386 1
a13386 1
		sprintf(buf, "MBR 0%02xh, C", op[1]);
d13391 1
a13391 1
		sprintf(buf, "MOVB A, 0%02xh", op[1]);
d13397 1
a13397 1
		sprintf(buf, "MOVB 0%02xh, A", op[1]);
d13402 1
a13402 1
		sprintf(buf, "MOVB off 0%02xh, 0%02xh", op[3], op[1]);
d13407 1
a13407 1
		sprintf(buf, "MOVB 0%02xh, #0%02xh", op[1], op[3]);
d13412 1
a13412 1
		sprintf(buf, "MOVB PSWH, 0%02xh", op[1]);
d13417 1
a13417 1
		sprintf(buf, "MOVB PSWL, 0%02xh", op[1]);
d13422 1
a13422 1
		sprintf(buf, "MOVB r0, 0%02xh", op[1]);
d13427 1
a13427 1
		sprintf(buf, "MOVB r1, 0%02xh", op[1]);
d13432 1
a13432 1
		sprintf(buf, "MOVB r2, 0%02xh", op[1]);
d13437 1
a13437 1
		sprintf(buf, "MOVB r3, 0%02xh", op[1]);
d13442 1
a13442 1
		sprintf(buf, "MOVB r4, 0%02xh", op[1]);
d13447 1
a13447 1
		sprintf(buf, "MOVB r5, 0%02xh", op[1]);
d13452 1
a13452 1
		sprintf(buf, "MOVB r6, 0%02xh", op[1]);
d13457 1
a13457 1
		sprintf(buf, "MOVB r7, 0%02xh", op[1]);
d13462 1
a13462 1
		sprintf(buf, "ORB A, 0%02xh", op[1]);
d13467 1
a13467 1
		sprintf(buf, "ORB 0%02xh, A", op[1]);
d13472 1
a13472 1
		sprintf(buf, "ORB 0%02xh, off 0%02xh", op[1], op[3]);
d13477 1
a13477 1
		sprintf(buf, "ORB 0%02xh, #0%02xh", op[1], op[3]);
d13482 1
a13482 1
		sprintf(buf, "RB 0%02xh.0", op[1]);
d13487 1
a13487 1
		sprintf(buf, "RB 0%02xh.1", op[1]);
d13492 1
a13492 1
		sprintf(buf, "RB 0%02xh.2", op[1]);
d13497 1
a13497 1
		sprintf(buf, "RB 0%02xh.3", op[1]);
d13502 1
a13502 1
		sprintf(buf, "RB 0%02xh.4", op[1]);
d13507 1
a13507 1
		sprintf(buf, "RB 0%02xh.5", op[1]);
d13512 1
a13512 1
		sprintf(buf, "RB 0%02xh.6", op[1]);
d13517 1
a13517 1
		sprintf(buf, "RB 0%02xh.7", op[1]);
d13522 1
a13522 1
		sprintf(buf, "RBR 0%02xh", op[1]);
d13527 1
a13527 1
		sprintf(buf, "ROLB 0%02xh", op[1]);
d13532 1
a13532 1
		sprintf(buf, "RORB 0%02xh", op[1]);
d13537 1
a13537 1
		sprintf(buf, "SB 0%02xh.0", op[1]);
d13542 1
a13542 1
		sprintf(buf, "SB 0%02xh.1", op[1]);
d13547 1
a13547 1
		sprintf(buf, "SB 0%02xh.2", op[1]);
d13552 1
a13552 1
		sprintf(buf, "SB 0%02xh.3", op[1]);
d13557 1
a13557 1
		sprintf(buf, "SB 0%02xh.4", op[1]);
d13562 1
a13562 1
		sprintf(buf, "SB 0%02xh.5", op[1]);
d13567 1
a13567 1
		sprintf(buf, "SB 0%02xh.6", op[1]);
d13572 1
a13572 1
		sprintf(buf, "SB 0%02xh.7", op[1]);
d13577 1
a13577 1
		sprintf(buf, "SBCB A, 0%02xh", op[1]);
d13582 1
a13582 1
		sprintf(buf, "SBCB 0%02xh, A", op[1]);
d13587 1
a13587 1
		sprintf(buf, "SBCB 0%02xh, off 0%02xh", op[1], op[3]);
d13592 1
a13592 1
		sprintf(buf, "SBCB 0%02xh, #0%02xh", op[1], op[3]);
d13597 1
a13597 1
		sprintf(buf, "SBR 0%02xh", op[1]);
d13602 1
a13602 1
		sprintf(buf, "SLLB 0%02xh", op[1]);
d13607 1
a13607 1
		sprintf(buf, "SRAB 0%02xh", op[1]);
d13612 1
a13612 1
		sprintf(buf, "SRLB 0%02xh", op[1]);
d13617 1
a13617 1
		sprintf(buf, "SUBB A, 0%02xh", op[1]);
d13622 1
a13622 1
		sprintf(buf, "SUBB 0%02xh, A", op[1]);
d13627 1
a13627 1
		sprintf(buf, "SUBB 0%02xh, off 0%02xh", op[1], op[3]);
d13632 1
a13632 1
		sprintf(buf, "SUBB 0%02xh, #0%02xh", op[1], op[3]);
d13637 1
a13637 1
		sprintf(buf, "TRB 0%02xh", op[1]);
d13642 1
a13642 1
		sprintf(buf, "XCHGB A, 0%02xh", op[1]);
d13647 1
a13647 1
		sprintf(buf, "XORB A, 0%02xh", op[1]);
d13652 1
a13652 1
		sprintf(buf, "XORB 0%02xh, A", op[1]);
d13657 1
a13657 1
		sprintf(buf, "XORB 0%02xh, off 0%02xh", op[1], op[3]);
d13662 1
a13662 1
		sprintf(buf, "XORB 0%02xh, #0%02xh", op[1], op[3]);
d13672 1
a13672 1
		sprintf(buf, "CMP A, #0%04xh", (op[2]<<8)|op[1]);
d13677 1
a13677 1
		sprintf(buf, "CMPB A, #0%02xh", op[1]);
d13687 1
a13687 1
		sprintf(buf, "CMP A, off 0%02xh", op[1]);
d13692 1
a13692 1
		sprintf(buf, "CMPB A, off 0%02xh", op[1]);
d13771 1
a13771 1
		sprintf(buf, "ST A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13776 1
a13776 1
		sprintf(buf, "STB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13786 1
a13786 1
		sprintf(buf, "ST A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d13791 1
a13791 1
		sprintf(buf, "STB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d13816 1
a13816 1
		sprintf(buf, "ST A, 0%02xh[USP]", op[1]);
d13821 1
a13821 1
		sprintf(buf, "STB A, 0%02xh[USP]", op[1]);
d13831 1
a13831 1
		sprintf(buf, "ST A, off 0%02xh", op[1]);
d13836 1
a13836 1
		sprintf(buf, "STB A, off 0%02xh", op[1]);
d13846 1
a13846 1
		sprintf(buf, "ST A, 0%02xh", op[1]);
d13851 1
a13851 1
		sprintf(buf, "STB A, 0%02xh", op[1]);
d13861 1
a13861 1
		sprintf(buf, "AND A, #0%04xh", (op[2]<<8)|op[1]);
d13866 1
a13866 1
		sprintf(buf, "ANDB A, #0%02xh", op[1]);
d13876 1
a13876 1
		sprintf(buf, "AND A, off 0%02xh", op[1]);
d13881 1
a13881 1
		sprintf(buf, "ANDB A, off 0%02xh", op[1]);
d13891 1
a13891 1
		sprintf(buf, "JBR off 0%02xh.0, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13901 1
a13901 1
		sprintf(buf, "JBR off 0%02xh.1, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13911 1
a13911 1
		sprintf(buf, "JBR off 0%02xh.2, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13921 1
a13921 1
		sprintf(buf, "JBR off 0%02xh.3, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13931 1
a13931 1
		sprintf(buf, "JBR off 0%02xh.4, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13941 1
a13941 1
		sprintf(buf, "JBR off 0%02xh.5, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13951 1
a13951 1
		sprintf(buf, "JBR off 0%02xh.6, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13961 1
a13961 1
		sprintf(buf, "JBR off 0%02xh.7, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d13971 1
a13971 1
		sprintf(buf, "L A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d13982 1
a13982 1
		sprintf(buf, "L A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d14004 1
a14004 1
		sprintf(buf, "L A, 0%02xh[USP]", op[1]);
d14015 1
a14015 1
		sprintf(buf, "L A, off 0%02xh", op[1]);
d14026 1
a14026 1
		sprintf(buf, "L A, 0%02xh", op[1]);
d14037 1
a14037 1
		sprintf(buf, "OR A, #0%04xh", (op[2]<<8)|op[1]);
d14042 1
a14042 1
		sprintf(buf, "ORB A, #0%02xh", op[1]);
d14052 1
a14052 1
		sprintf(buf, "ORB A, off 0%02xh", op[1]);
d14062 1
a14062 1
		sprintf(buf, "JBS off 0%02xh.0, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14072 1
a14072 1
		sprintf(buf, "JBS off 0%02xh.1, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14082 1
a14082 1
		sprintf(buf, "JBS off 0%02xh.2, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14092 1
a14092 1
		sprintf(buf, "JBS off 0%02xh.3, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14102 1
a14102 1
		sprintf(buf, "JBS off 0%02xh.4, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14112 1
a14112 1
		sprintf(buf, "JBS off 0%02xh.5, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14122 1
a14122 1
		sprintf(buf, "JBS off 0%02xh.6, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14132 1
a14132 1
		sprintf(buf, "JBS off 0%02xh.7, %s", op[1], get_label(D->pc+((signed char)op[2])+3));
d14142 1
a14142 1
		sprintf(buf, "LB A, 0%04xh[X1]", (op[2]<<8)|op[1]);
d14153 1
a14153 1
		sprintf(buf, "LB A, 0%04xh[X2]", (op[2]<<8)|op[1]);
d14175 1
a14175 1
		sprintf(buf, "LB A, 0%02xh[USP]", op[1]);
d14186 1
a14186 1
		sprintf(buf, "LB A, off 0%02xh", op[1]);
d14197 1
a14197 1
		sprintf(buf, "LB A, 0%02xh", op[1]);
d14208 1
a14208 1
		sprintf(buf, "XOR A, #0%04xh", (op[2]<<8)|op[1]);
d14213 1
a14213 1
		sprintf(buf, "XORB A, #0%02xh", op[1]);
d14223 1
a14223 1
		sprintf(buf, "XOR A, off 0%02xh", op[1]);
d14228 1
a14228 1
		sprintf(buf, "XORB A, off 0%02xh", op[1]);
@


1.1
log
@Initial revision
@
text
@d143 1
d154 1
d165 1
d176 1
d187 1
d198 1
d209 1
d220 1
d5241 1
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
