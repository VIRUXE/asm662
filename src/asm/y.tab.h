head	1.8;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@ * @;


1.8
date	2004.02.12.01.28.26;	author a1k0n;	state Exp;
branches;
next	1.7;

1.7
date	2004.02.12.00.41.32;	author a1k0n;	state Exp;
branches;
next	1.6;

1.6
date	2003.10.09.02.46.37;	author a1k0n;	state Exp;
branches;
next	1.5;

1.5
date	2003.07.17.18.59.14;	author a1k0n;	state Exp;
branches;
next	1.4;

1.4
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.3;

1.3
date	2003.07.11.03.06.52;	author a1k0n;	state Exp;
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


1.8
log
@forgot to update these with the last change to 66207.op
@
text
@#ifndef YYERRCODE
#define YYERRCODE 256
#endif

#define SHIFTL 257
#define SHIFTR 258
#define UMINUS 259
#define NUMBER 260
#define SYMBOL 261
#define STRING 262
#define NL 263
#define ORG 264
#define DB 265
#define DW 266
#define EQU 267
#define ROMSIZE 268
#define PRELOAD 269
#define OFFSET 270
#define DOT0 271
#define DOT1 272
#define DOT2 273
#define DOT3 274
#define DOT4 275
#define DOT5 276
#define DOT6 277
#define DOT7 278
#define R_A 279
#define R_C 280
#define R_DP 281
#define R_X1 282
#define R_X2 283
#define R_USP 284
#define R_SSP 285
#define R_LRB 286
#define R_PSWH 287
#define R_PSWL 288
#define R_er0 289
#define R_er1 290
#define R_er2 291
#define R_er3 292
#define R_r0 293
#define R_r1 294
#define R_r2 295
#define R_r3 296
#define R_r4 297
#define R_r5 298
#define R_r6 299
#define R_r7 300
#define ADC 301
#define ADCB 302
#define ADD 303
#define ADDB 304
#define AND 305
#define ANDB 306
#define BRK 307
#define CAL 308
#define CLR 309
#define CLRB 310
#define CMP 311
#define CMPB 312
#define CMPC 313
#define CMPCB 314
#define DAA 315
#define DAS 316
#define DEC 317
#define DECB 318
#define DIV 319
#define DIVB 320
#define EXTND 321
#define INC 322
#define INCB 323
#define J 324
#define JBR 325
#define JBS 326
#define JEQ 327
#define JGE 328
#define JGT 329
#define JLE 330
#define JLT 331
#define JNE 332
#define JRNZ 333
#define L 334
#define LB 335
#define LC 336
#define LCB 337
#define MB 338
#define MBR 339
#define MOV 340
#define MOVB 341
#define MUL 342
#define MULB 343
#define NOP 344
#define OR 345
#define ORB 346
#define POPS 347
#define PUSHS 348
#define PUSHU 349
#define RB 350
#define RBR 351
#define RC 352
#define ROL 353
#define ROLB 354
#define ROR 355
#define RORB 356
#define RT 357
#define RTI 358
#define SB 359
#define SBC 360
#define SBCB 361
#define SBR 362
#define SC 363
#define SCAL 364
#define SJ 365
#define SLL 366
#define SLLB 367
#define SMOVI 368
#define SRA 369
#define SRAB 370
#define SRL 371
#define SRLB 372
#define ST 373
#define STB 374
#define SUB 375
#define SUBB 376
#define SWAP 377
#define SWAPB 378
#define TRB 379
#define VCAL 380
#define XCHG 381
#define XCHGB 382
#define XNBL 383
#define XOR 384
#define XORB 385
typedef union {
	int value;
	struct symbol *sym;
	char *string;
} YYSTYPE;
extern YYSTYPE yylval;
@


1.7
log
@added support for PUSHU opcode.  don't know what POPU opcode is.  also
tracks USP a little more diligently in the presence of PUSHU/INC USP/DEC
USP, although it isn't strictly correct in the presence of loops.
@
text
@d116 18
a133 17
#define SRA 368
#define SRAB 369
#define SRL 370
#define SRLB 371
#define ST 372
#define STB 373
#define SUB 374
#define SUBB 375
#define SWAP 376
#define SWAPB 377
#define TRB 378
#define VCAL 379
#define XCHG 380
#define XCHGB 381
#define XNBL 382
#define XOR 383
#define XORB 384
@


1.6
log
@- added support for the '76' opcode.. called it 'nop76' for the time being.
- fixed a disassembler bug with all instructions with two 16-bit offsets/addresses/immediates.
@
text
@d97 36
a132 36
#define RB 349
#define RBR 350
#define RC 351
#define ROL 352
#define ROLB 353
#define ROR 354
#define RORB 355
#define RT 356
#define RTI 357
#define SB 358
#define SBC 359
#define SBCB 360
#define SBR 361
#define SC 362
#define SCAL 363
#define SJ 364
#define SLL 365
#define SLLB 366
#define SRA 367
#define SRAB 368
#define SRL 369
#define SRLB 370
#define ST 371
#define STB 372
#define SUB 373
#define SUBB 374
#define SWAP 375
#define SWAPB 376
#define TRB 377
#define VCAL 378
#define XCHG 379
#define XCHGB 380
#define XNBL 381
#define XOR 382
#define XORB 383
#define nop76 384
@


1.5
log
@changed to (addr-guessed_USP)[USP] addressing mode syntax
@
text
@d132 1
@


1.4
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@d1 3
a3 14
/* A Bison parser, made by GNU Bison 1.875b.  */

/* Skeleton parser for Yacc-like parsing with Bison,
   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003 Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
d5 1
a5 145
   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 59 Temple Place - Suite 330,
   Boston, MA 02111-1307, USA.  */

/* As a special exception, when this file is copied by Bison into a
   Bison output file, you may use that output file without restriction.
   This special exception was added by the Free Software Foundation
   in version 1.24 of Bison.  */

/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     SHIFTR = 258,
     SHIFTL = 259,
     UMINUS = 260,
     NUMBER = 261,
     SYMBOL = 262,
     STRING = 263,
     NL = 264,
     ORG = 265,
     DB = 266,
     DW = 267,
     EQU = 268,
     ROMSIZE = 269,
     PRELOAD = 270,
     OFFSET = 271,
     DOT0 = 272,
     DOT1 = 273,
     DOT2 = 274,
     DOT3 = 275,
     DOT4 = 276,
     DOT5 = 277,
     DOT6 = 278,
     DOT7 = 279,
     R_A = 280,
     R_C = 281,
     R_DP = 282,
     R_X1 = 283,
     R_X2 = 284,
     R_USP = 285,
     R_SSP = 286,
     R_LRB = 287,
     R_PSWH = 288,
     R_PSWL = 289,
     R_er0 = 290,
     R_er1 = 291,
     R_er2 = 292,
     R_er3 = 293,
     R_r0 = 294,
     R_r1 = 295,
     R_r2 = 296,
     R_r3 = 297,
     R_r4 = 298,
     R_r5 = 299,
     R_r6 = 300,
     R_r7 = 301,
     ADC = 302,
     ADCB = 303,
     ADD = 304,
     ADDB = 305,
     AND = 306,
     ANDB = 307,
     BRK = 308,
     CAL = 309,
     CLR = 310,
     CLRB = 311,
     CMP = 312,
     CMPB = 313,
     CMPC = 314,
     CMPCB = 315,
     DAA = 316,
     DAS = 317,
     DEC = 318,
     DECB = 319,
     DIV = 320,
     DIVB = 321,
     EXTND = 322,
     INC = 323,
     INCB = 324,
     J = 325,
     JBR = 326,
     JBS = 327,
     JEQ = 328,
     JGE = 329,
     JGT = 330,
     JLE = 331,
     JLT = 332,
     JNE = 333,
     JRNZ = 334,
     L = 335,
     LB = 336,
     LC = 337,
     LCB = 338,
     MB = 339,
     MBR = 340,
     MOV = 341,
     MOVB = 342,
     MUL = 343,
     MULB = 344,
     NOP = 345,
     OR = 346,
     ORB = 347,
     POPS = 348,
     PUSHS = 349,
     RB = 350,
     RBR = 351,
     RC = 352,
     ROL = 353,
     ROLB = 354,
     ROR = 355,
     RORB = 356,
     RT = 357,
     RTI = 358,
     SB = 359,
     SBC = 360,
     SBCB = 361,
     SBR = 362,
     SC = 363,
     SCAL = 364,
     SJ = 365,
     SLL = 366,
     SLLB = 367,
     SRA = 368,
     SRAB = 369,
     SRL = 370,
     SRLB = 371,
     ST = 372,
     STB = 373,
     SUB = 374,
     SUBB = 375,
     SWAP = 376,
     SWAPB = 377,
     TRB = 378,
     VCAL = 379,
     XCHG = 380,
     XCHGB = 381,
     XNBL = 382,
     XOR = 383,
     XORB = 384
   };
#endif
d7 126
a132 133
#define SHIFTL 259
#define UMINUS 260
#define NUMBER 261
#define SYMBOL 262
#define STRING 263
#define NL 264
#define ORG 265
#define DB 266
#define DW 267
#define EQU 268
#define ROMSIZE 269
#define PRELOAD 270
#define OFFSET 271
#define DOT0 272
#define DOT1 273
#define DOT2 274
#define DOT3 275
#define DOT4 276
#define DOT5 277
#define DOT6 278
#define DOT7 279
#define R_A 280
#define R_C 281
#define R_DP 282
#define R_X1 283
#define R_X2 284
#define R_USP 285
#define R_SSP 286
#define R_LRB 287
#define R_PSWH 288
#define R_PSWL 289
#define R_er0 290
#define R_er1 291
#define R_er2 292
#define R_er3 293
#define R_r0 294
#define R_r1 295
#define R_r2 296
#define R_r3 297
#define R_r4 298
#define R_r5 299
#define R_r6 300
#define R_r7 301
#define ADC 302
#define ADCB 303
#define ADD 304
#define ADDB 305
#define AND 306
#define ANDB 307
#define BRK 308
#define CAL 309
#define CLR 310
#define CLRB 311
#define CMP 312
#define CMPB 313
#define CMPC 314
#define CMPCB 315
#define DAA 316
#define DAS 317
#define DEC 318
#define DECB 319
#define DIV 320
#define DIVB 321
#define EXTND 322
#define INC 323
#define INCB 324
#define J 325
#define JBR 326
#define JBS 327
#define JEQ 328
#define JGE 329
#define JGT 330
#define JLE 331
#define JLT 332
#define JNE 333
#define JRNZ 334
#define L 335
#define LB 336
#define LC 337
#define LCB 338
#define MB 339
#define MBR 340
#define MOV 341
#define MOVB 342
#define MUL 343
#define MULB 344
#define NOP 345
#define OR 346
#define ORB 347
#define POPS 348
#define PUSHS 349
#define RB 350
#define RBR 351
#define RC 352
#define ROL 353
#define ROLB 354
#define ROR 355
#define RORB 356
#define RT 357
#define RTI 358
#define SB 359
#define SBC 360
#define SBCB 361
#define SBR 362
#define SC 363
#define SCAL 364
#define SJ 365
#define SLL 366
#define SLLB 367
#define SRA 368
#define SRAB 369
#define SRL 370
#define SRLB 371
#define ST 372
#define STB 373
#define SUB 374
#define SUBB 375
#define SWAP 376
#define SWAPB 377
#define TRB 378
#define VCAL 379
#define XCHG 380
#define XCHGB 381
#define XNBL 382
#define XOR 383
#define XORB 384




#if ! defined (YYSTYPE) && ! defined (YYSTYPE_IS_DECLARED)
#line 31 "asm662.y"
typedef union YYSTYPE {
a136 7
/* Line 1252 of yacc.c.  */
#line 301 "y.tab.h"
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

a137 3



@


1.3
log
@Added "preload" directive.
@
text
@d1 159
a159 2
#ifndef YYERRCODE
#define YYERRCODE 256
d161 128
d290 5
a294 128
#define SHIFTL 257
#define SHIFTR 258
#define UMINUS 259
#define NUMBER 260
#define SYMBOL 261
#define STRING 262
#define NL 263
#define ORG 264
#define DB 265
#define DW 266
#define EQU 267
#define ROMSIZE 268
#define PRELOAD 269
#define OFFSET 270
#define DOT0 271
#define DOT1 272
#define DOT2 273
#define DOT3 274
#define DOT4 275
#define DOT5 276
#define DOT6 277
#define DOT7 278
#define R_A 279
#define R_C 280
#define R_DP 281
#define R_X1 282
#define R_X2 283
#define R_USP 284
#define R_SSP 285
#define R_LRB 286
#define R_PSWH 287
#define R_PSWL 288
#define R_er0 289
#define R_er1 290
#define R_er2 291
#define R_er3 292
#define R_r0 293
#define R_r1 294
#define R_r2 295
#define R_r3 296
#define R_r4 297
#define R_r5 298
#define R_r6 299
#define R_r7 300
#define ADC 301
#define ADCB 302
#define ADD 303
#define ADDB 304
#define AND 305
#define ANDB 306
#define BRK 307
#define CAL 308
#define CLR 309
#define CLRB 310
#define CMP 311
#define CMPB 312
#define CMPC 313
#define CMPCB 314
#define DAA 315
#define DAS 316
#define DEC 317
#define DECB 318
#define DIV 319
#define DIVB 320
#define EXTND 321
#define INC 322
#define INCB 323
#define J 324
#define JBR 325
#define JBS 326
#define JEQ 327
#define JGE 328
#define JGT 329
#define JLE 330
#define JLT 331
#define JNE 332
#define JRNZ 333
#define L 334
#define LB 335
#define LC 336
#define LCB 337
#define MB 338
#define MBR 339
#define MOV 340
#define MOVB 341
#define MUL 342
#define MULB 343
#define NOP 344
#define OR 345
#define ORB 346
#define POPS 347
#define PUSHS 348
#define RB 349
#define RBR 350
#define RC 351
#define ROL 352
#define ROLB 353
#define ROR 354
#define RORB 355
#define RT 356
#define RTI 357
#define SB 358
#define SBC 359
#define SBCB 360
#define SBR 361
#define SC 362
#define SCAL 363
#define SJ 364
#define SLL 365
#define SLLB 366
#define SRA 367
#define SRAB 368
#define SRL 369
#define SRLB 370
#define ST 371
#define STB 372
#define SUB 373
#define SUBB 374
#define SWAP 375
#define SWAPB 376
#define TRB 377
#define VCAL 378
#define XCHG 379
#define XCHGB 380
#define XNBL 381
#define XOR 382
#define XORB 383
typedef union {
d299 7
d307 3
@


1.2
log
@Updated documentation and fixed bigendian bugs.
@
text
@d9 123
a131 122
#define NL 261
#define ORG 262
#define DB 263
#define DW 264
#define EQU 265
#define ROMSIZE 266
#define PRELOAD 267
#define SYMBOL 268
#define OFFSET 269
#define DOT0 270
#define DOT1 271
#define DOT2 272
#define DOT3 273
#define DOT4 274
#define DOT5 275
#define DOT6 276
#define DOT7 277
#define R_A 278
#define R_C 279
#define R_DP 280
#define R_X1 281
#define R_X2 282
#define R_USP 283
#define R_SSP 284
#define R_LRB 285
#define R_PSWH 286
#define R_PSWL 287
#define R_er0 288
#define R_er1 289
#define R_er2 290
#define R_er3 291
#define R_r0 292
#define R_r1 293
#define R_r2 294
#define R_r3 295
#define R_r4 296
#define R_r5 297
#define R_r6 298
#define R_r7 299
#define ADC 300
#define ADCB 301
#define ADD 302
#define ADDB 303
#define AND 304
#define ANDB 305
#define BRK 306
#define CAL 307
#define CLR 308
#define CLRB 309
#define CMP 310
#define CMPB 311
#define CMPC 312
#define CMPCB 313
#define DAA 314
#define DAS 315
#define DEC 316
#define DECB 317
#define DIV 318
#define DIVB 319
#define EXTND 320
#define INC 321
#define INCB 322
#define J 323
#define JBR 324
#define JBS 325
#define JEQ 326
#define JGE 327
#define JGT 328
#define JLE 329
#define JLT 330
#define JNE 331
#define JRNZ 332
#define L 333
#define LB 334
#define LC 335
#define LCB 336
#define MB 337
#define MBR 338
#define MOV 339
#define MOVB 340
#define MUL 341
#define MULB 342
#define NOP 343
#define OR 344
#define ORB 345
#define POPS 346
#define PUSHS 347
#define RB 348
#define RBR 349
#define RC 350
#define ROL 351
#define ROLB 352
#define ROR 353
#define RORB 354
#define RT 355
#define RTI 356
#define SB 357
#define SBC 358
#define SBCB 359
#define SBR 360
#define SC 361
#define SCAL 362
#define SJ 363
#define SLL 364
#define SLLB 365
#define SRA 366
#define SRAB 367
#define SRL 368
#define SRLB 369
#define ST 370
#define STB 371
#define SUB 372
#define SUBB 373
#define SWAP 374
#define SWAPB 375
#define TRB 376
#define VCAL 377
#define XCHG 378
#define XCHGB 379
#define XNBL 380
#define XOR 381
#define XORB 382
d135 1
@


1.1
log
@Initial revision
@
text
@d1 3
a3 19
/* A Bison parser, made from asm662.y, by GNU bison 1.75.  */

/* Skeleton parser for Yacc-like parsing with Bison,
   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002 Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 59 Temple Place - Suite 330,
   Boston, MA 02111-1307, USA.  */
d5 1
a5 142
/* As a special exception, when this file is copied by Bison into a
   Bison output file, you may use that output file without restriction.
   This special exception was added by the Free Software Foundation
   in version 1.24 of Bison.  */

#ifndef BISON_Y_TAB_H
# define BISON_Y_TAB_H

/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     SHIFTR = 258,
     SHIFTL = 259,
     UMINUS = 260,
     NUMBER = 261,
     NL = 262,
     ORG = 263,
     DB = 264,
     DW = 265,
     EQU = 266,
     ROMSIZE = 267,
     PRELOAD = 268,
     SYMBOL = 269,
     OFFSET = 270,
     DOT0 = 271,
     DOT1 = 272,
     DOT2 = 273,
     DOT3 = 274,
     DOT4 = 275,
     DOT5 = 276,
     DOT6 = 277,
     DOT7 = 278,
     R_A = 279,
     R_C = 280,
     R_DP = 281,
     R_X1 = 282,
     R_X2 = 283,
     R_USP = 284,
     R_SSP = 285,
     R_LRB = 286,
     R_PSWH = 287,
     R_PSWL = 288,
     R_er0 = 289,
     R_er1 = 290,
     R_er2 = 291,
     R_er3 = 292,
     R_r0 = 293,
     R_r1 = 294,
     R_r2 = 295,
     R_r3 = 296,
     R_r4 = 297,
     R_r5 = 298,
     R_r6 = 299,
     R_r7 = 300,
     ADC = 301,
     ADCB = 302,
     ADD = 303,
     ADDB = 304,
     AND = 305,
     ANDB = 306,
     BRK = 307,
     CAL = 308,
     CLR = 309,
     CLRB = 310,
     CMP = 311,
     CMPB = 312,
     CMPC = 313,
     CMPCB = 314,
     DAA = 315,
     DAS = 316,
     DEC = 317,
     DECB = 318,
     DIV = 319,
     DIVB = 320,
     EXTND = 321,
     INC = 322,
     INCB = 323,
     J = 324,
     JBR = 325,
     JBS = 326,
     JEQ = 327,
     JGE = 328,
     JGT = 329,
     JLE = 330,
     JLT = 331,
     JNE = 332,
     JRNZ = 333,
     L = 334,
     LB = 335,
     LC = 336,
     LCB = 337,
     MB = 338,
     MBR = 339,
     MOV = 340,
     MOVB = 341,
     MUL = 342,
     MULB = 343,
     NOP = 344,
     OR = 345,
     ORB = 346,
     POPS = 347,
     PUSHS = 348,
     RB = 349,
     RBR = 350,
     RC = 351,
     ROL = 352,
     ROLB = 353,
     ROR = 354,
     RORB = 355,
     RT = 356,
     RTI = 357,
     SB = 358,
     SBC = 359,
     SBCB = 360,
     SBR = 361,
     SC = 362,
     SCAL = 363,
     SJ = 364,
     SLL = 365,
     SLLB = 366,
     SRA = 367,
     SRAB = 368,
     SRL = 369,
     SRLB = 370,
     ST = 371,
     STB = 372,
     SUB = 373,
     SUBB = 374,
     SWAP = 375,
     SWAPB = 376,
     TRB = 377,
     VCAL = 378,
     XCHG = 379,
     XCHGB = 380,
     XNBL = 381,
     XOR = 382,
     XORB = 383
   };
#endif
d7 124
a130 131
#define SHIFTL 259
#define UMINUS 260
#define NUMBER 261
#define NL 262
#define ORG 263
#define DB 264
#define DW 265
#define EQU 266
#define ROMSIZE 267
#define PRELOAD 268
#define SYMBOL 269
#define OFFSET 270
#define DOT0 271
#define DOT1 272
#define DOT2 273
#define DOT3 274
#define DOT4 275
#define DOT5 276
#define DOT6 277
#define DOT7 278
#define R_A 279
#define R_C 280
#define R_DP 281
#define R_X1 282
#define R_X2 283
#define R_USP 284
#define R_SSP 285
#define R_LRB 286
#define R_PSWH 287
#define R_PSWL 288
#define R_er0 289
#define R_er1 290
#define R_er2 291
#define R_er3 292
#define R_r0 293
#define R_r1 294
#define R_r2 295
#define R_r3 296
#define R_r4 297
#define R_r5 298
#define R_r6 299
#define R_r7 300
#define ADC 301
#define ADCB 302
#define ADD 303
#define ADDB 304
#define AND 305
#define ANDB 306
#define BRK 307
#define CAL 308
#define CLR 309
#define CLRB 310
#define CMP 311
#define CMPB 312
#define CMPC 313
#define CMPCB 314
#define DAA 315
#define DAS 316
#define DEC 317
#define DECB 318
#define DIV 319
#define DIVB 320
#define EXTND 321
#define INC 322
#define INCB 323
#define J 324
#define JBR 325
#define JBS 326
#define JEQ 327
#define JGE 328
#define JGT 329
#define JLE 330
#define JLT 331
#define JNE 332
#define JRNZ 333
#define L 334
#define LB 335
#define LC 336
#define LCB 337
#define MB 338
#define MBR 339
#define MOV 340
#define MOVB 341
#define MUL 342
#define MULB 343
#define NOP 344
#define OR 345
#define ORB 346
#define POPS 347
#define PUSHS 348
#define RB 349
#define RBR 350
#define RC 351
#define ROL 352
#define ROLB 353
#define ROR 354
#define RORB 355
#define RT 356
#define RTI 357
#define SB 358
#define SBC 359
#define SBCB 360
#define SBR 361
#define SC 362
#define SCAL 363
#define SJ 364
#define SLL 365
#define SLLB 366
#define SRA 367
#define SRAB 368
#define SRL 369
#define SRLB 370
#define ST 371
#define STB 372
#define SUB 373
#define SUBB 374
#define SWAP 375
#define SWAPB 376
#define TRB 377
#define VCAL 378
#define XCHG 379
#define XCHGB 380
#define XNBL 381
#define XOR 382
#define XORB 383




#ifndef YYSTYPE
#line 31 "asm662.y"
d134 1
a134 6
} yystype;
/* Line 1281 of /usr/local/share/bison/yacc.c.  */
#line 301 "y.tab.h"
# define YYSTYPE yystype
#endif

a135 4


#endif /* not BISON_Y_TAB_H */

@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
