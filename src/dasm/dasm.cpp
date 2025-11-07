head	1.13;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@// @;


1.13
date	2006.02.05.20.04.36;	author a1k0n;	state Exp;
branches;
next	1.12;

1.12
date	2004.02.12.01.27.25;	author a1k0n;	state Exp;
branches;
next	1.11;

1.11
date	2004.02.12.00.46.57;	author a1k0n;	state Exp;
branches;
next	1.10;

1.10
date	2004.02.12.00.41.32;	author a1k0n;	state Exp;
branches;
next	1.9;

1.9
date	2003.10.09.02.46.37;	author a1k0n;	state Exp;
branches;
next	1.8;

1.8
date	2003.10.07.15.33.52;	author a1k0n;	state Exp;
branches;
next	1.7;

1.7
date	2003.09.14.14.26.40;	author a1k0n;	state Exp;
branches;
next	1.6;

1.6
date	2003.09.03.18.54.44;	author a1k0n;	state Exp;
branches;
next	1.5;

1.5
date	2003.09.02.16.58.39;	author a1k0n;	state Exp;
branches;
next	1.4;

1.4
date	2003.07.14.20.05.36;	author a1k0n;	state Exp;
branches;
next	1.3;

1.3
date	2003.07.11.22.46.47;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.09.19.05.12;	author a1k0n;	state Exp;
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


1.13
log
@fixed a typo in the TBR instruction (was TRB should be TBR)
also added documentation to dasm662 so someone other than me knows
what the goddamn commandline parameters do
@
text
@extern "C" {
#include "dasm.h"
}
#include "dasmq.h"
#include "dasmout.h"

static dasm_state *_D;
static DASMQueue *_dqueue;
static DASMOutput *_dout;
// these are appropriate for Honda OBD1 ROMs but will probably need to
// be overridden at the commandline.
static unsigned tbladdr_lo=0x5465,tbladdr_hi=0x7ff0;
extern "C" const char *get_rom_label(unsigned addr)
{
	static char lbuf[64];
	const char *l = _dout->get_label(addr);
	if(l) {
		_dqueue->add(addr, _D->pc, l, _D->dd, _D->lrb, _D->usp);
		return l;
	}
	sprintf(lbuf, "label_%04x", addr);
	_dqueue->add(addr, _D->pc, lbuf, _D->dd, _D->lrb, _D->usp);
	_dout->add_label(addr, lbuf);
	return lbuf;
}

extern "C" const char *get_romtable_label(unsigned addr)
{
	static char lbuf1[64], lbuf2[64];
	static char *lbuf=lbuf2;
	lbuf = (lbuf == lbuf1) ? lbuf2 : lbuf1;
	if(!_dout->ignore(addr) && 
			(addr >= tbladdr_lo && addr < tbladdr_hi)) {
		const char *l = _dout->get_label(addr);
		if(l) return l;
		sprintf(lbuf, "tbl_%04x", addr);
		_dout->add_label(addr, lbuf);
		return lbuf;
	}
	sprintf(lbuf, "0%04xh", addr);
	return lbuf;
}

static map<unsigned, const char *> _SFRs;
extern "C" const char *get_ram_label(unsigned addr, int digits)
{
	static char lbuf1[64], lbuf2[64];
	static char *lbuf=lbuf2;
	lbuf = (lbuf == lbuf1) ? lbuf2 : lbuf1;
	map<unsigned, const char *>::iterator i =
		_SFRs.find(addr);
	if(i != _SFRs.end())
		return (*i).second;
	sprintf(lbuf, "0%0*xh", digits, addr);
	return lbuf;
}

const unsigned vcal_base=0x28;
extern "C" void do_vcal(unsigned n)
{
	unsigned addr = _D->rom[vcal_base+n*2]|(_D->rom[vcal_base+n*2+1]<<8);
	get_rom_label(addr);
}

void dasm(dasm_state *D, DASMQueue *dqueue, DASMOutput *out)
{
	dasmfunc f;
	int d,i=0;
	char linebuf[1024];
	char lrb[64], usp[64];

	_D = D;
	_dqueue = dqueue;
	_dout = out;
	while(!dqueue->empty()) {
		D->pc = dqueue->front().addr;
		D->dd = dqueue->front().dd;
		D->lrb = dqueue->front().lrb;
		D->usp = dqueue->front().usp;
		{
			unsigned f = dqueue->front().from;
			if(f == 0xffff) {
				sprintf(linebuf, "%-30s ; %04X called by user", 
						"", D->pc);
			} else {
				if(D->lrb == 0xffff)
					strcpy(lrb, "???");
				else
					sprintf(lrb, "%01X%02X", 
							D->lrb>>5, (D->lrb&0x1f)<<3);
				if(D->usp == 0xffff)
					strcpy(usp, "???");
				else
					sprintf(usp, "%03X", D->usp);
				sprintf(linebuf, "%-30s ; %04X from %04X "
						"(DD%d,%s,%s)", "", D->pc, f, D->dd, lrb, usp);
			}
			out->add_ref(D->pc, linebuf);
		}
		dqueue->pop_front();

		while(D->pc < 0x8000 && !D->mask[D->pc]) {
			char buf[256];
			int i;
			unsigned pc = D->pc; // keep old PC value
			f = dasmtable[D->rom[pc]];
			if(!f) {
				sprintf(linebuf, "; opcode %02x invalid @@%04X; halting", 
						D->rom[pc], pc);
				out->add_warn(pc, linebuf);
				break;
			}
			d = f(D, buf);
			if(d == -1) {
				D->dd^=1;
				if((d=f(D, buf)) == -1) {
					sprintf(linebuf, "; invalid opcode encountered @@%04X;"
							" halting", pc);
					out->add_warn(pc, linebuf);
					break;
				} else {
					out->add_warn(pc, "; warning: had to flip DD");
				}
			}
			if(D->lrb == 0xffff)
				strcpy(lrb, "???");
			else
				sprintf(lrb, "%01X%02X", 
						D->lrb>>5, (D->lrb&0x1f)<<3);
			if(D->usp == 0xffff)
				strcpy(usp, "???");
			else
				sprintf(usp, "%03X", D->usp);

			sprintf(linebuf, "%-30s ; %04X %d %s %s ", buf, pc, 
					D->dd, lrb, usp);
			for(i=0;i<d;i++) {
				sprintf(buf, "%02X", D->rom[pc+i]);
				strcat(linebuf, buf);
			}
			out->add_line(pc, linebuf);
			for(i=0;i<d;i++) D->mask[pc+i] = 1;
		}
	}
}

void init_66207(dasm_state *D, DASMQueue *q, DASMOutput *out)
{
	int i=0;
#define makeentry(x) { \
			unsigned a = (D->rom[i+1]<<8) | D->rom[i];\
			if(a < 0x8000) { q->add(a, i, x, 0, 0xffff, 0xffff); \
			out->add_label(a, x); } out->add_label(i, x"_vec"); i+=2; }
	makeentry("int_start");
	makeentry("int_break");
	makeentry("int_WDT");
	makeentry("int_NMI");
	makeentry("int_INT0");
	makeentry("int_serial_rx");
	makeentry("int_serial_tx");
	makeentry("int_serial_rx_BRG");
	makeentry("int_timer_0_overflow");
	makeentry("int_timer_0");
	makeentry("int_timer_1_overflow");
	makeentry("int_timer_1");
	makeentry("int_timer_2_overflow");
	makeentry("int_timer_2");
	makeentry("int_timer_3_overflow");
	makeentry("int_timer_3");
	makeentry("int_a2d_finished");
	makeentry("int_PWM_timer");
	makeentry("int_serial_tx_BRG");
	makeentry("int_INT1");
#undef makeentry
#define makeentry(x) { \
			unsigned a = (D->rom[i+1]<<8) | D->rom[i];\
			if(a < 0x8000) { out->add_label(a, x); } \
			out->add_label(i, x"_vec"); i+=2; }
	makeentry("vcal_0");
	makeentry("vcal_1");
	makeentry("vcal_2");
	makeentry("vcal_3");
	makeentry("vcal_4");
	makeentry("vcal_5");
	makeentry("vcal_6");
	makeentry("vcal_7");
#undef makeentry

#define makesfr(name) _SFRs.insert(pair<unsigned,const char*>(i++,name))
#include "../66207_regs.h"
#undef makesfr

	out->add_label(0x38, "code_start");
	out->add_ref(0, "org 0000h");
}

unsigned hextoi(const char *s)
{
	unsigned addr=0;
	sscanf(s, "%x", &addr);
	return addr;
}

int main(int argc, char **argv)
{
	dasm_state ds;
	DASMOutput dout;
	DASMQueue  dq;
	FILE *fp;

	if(argc < 3) {
		printf("usage: %s <binfile> <outfile> [min tableaddr] "
				"[max tableaddr] [ignore tableaddr...]\n", argv[0]);
		printf("\tmin/max tableaddr are the low and high addresses to\n"
				"\t  consider as addresses when seen in the code\n"
				"\tignore tableaddrs are the addresses inside that range\n"
				"\t  that should be considered as numerical values instead.\n");
		return 0;
	}

	// mask all ROM as unseen data
	memset(ds.mask, 0, sizeof(ds.mask));
	memset(ds.rom, 0xff, sizeof(ds.rom));

	fp = fopen(argv[1], "rb");
	if(!fp) {
		printf("unable to open %s\n", argv[1]);
		return -1;
	}
	fread(ds.rom, 32768, 1, fp);
	fclose(fp);

	if(!strcmp(argv[2], "-")) {
		fp = stdout;
	} else {
		fp = fopen(argv[2], "wt");
		if(!fp) {
			printf("unable to write %s\n", argv[2]);
			return -1;
		}
	}

	// init 66207 entry vectors
	init_66207(&ds, &dq, &dout);

	if(argv[3]) tbladdr_lo = hextoi(argv[3]);
	if(argv[4]) tbladdr_hi = hextoi(argv[4]);

	// add user table exclusion addresses
	for(int i=5;i<argc;i++) {
//		dq.add(addr, 0xffff, string("user_")+argv[i], 0, 0xffff);
		// treat these as table exclusions instead
		dout.add_ignore(hextoi(argv[i]));
	}

	// perform disassembly
	dasm(&ds, &dq, &dout);

	// note: at this point, we can add more entry points and incrementally
	// call dasm(), marking more blocks of code each time.  i.e. for an
	// interactive disassembler.  dump can of course be called after each
	// step to display the results.

//	dasm(&ds, &dq, &dout);

	// write our output to fp
	dout.dump(fp, &ds);

	fclose(fp);

	return 0;
}

@


1.12
log
@added some more missing instructions, made the command line parameters more
flexible: you can now specify a range of addresses to be considered for
tables, and then override certain addresses in that range.
@
text
@d10 3
a12 1
static unsigned tbladdr_lo=0x5600,tbladdr_hi=0x7ff0;
d212 6
a217 1
		printf("usage: %s <binfile> <outfile> [addr...]\n", argv[0]);
@


1.11
log
@it now FF's out the ROM area in case you feed it something smaller than
32k.
@
text
@d195 7
d239 3
d243 1
a243 3
	for(int i=3;i<argc;i++) {
		unsigned addr;
		sscanf(argv[i], "%x", &addr);
d246 1
a246 1
		dout.add_ignore(addr);
@


1.10
log
@added support for PUSHU opcode.  don't know what POPU opcode is.  also
tracks USP a little more diligently in the presence of PUSHU/INC USP/DEC
USP, although it isn't strictly correct in the presence of loops.
@
text
@d207 4
a230 2
	// mask all ROM as unseen data
	memset(ds.mask, 0, sizeof(ds.mask));
@


1.9
log
@- added support for the '76' opcode.. called it 'nop76' for the time being.
- fixed a disassembler bug with all instructions with two 16-bit offsets/addresses/immediates.
@
text
@d100 1
a100 1
		while(!D->mask[D->pc] && D->pc < 0x8000) {
@


1.8
log
@changed the "ORB A, off N8" to not require DD=0, because it seems to be
used while DD=1 despite what the docs say.

also some small fixes to the disassembler.
@
text
@d27 3
a29 1
	static char lbuf[64];
@


1.7
log
@fixed USP tracking.
changed meaning of commandline arguments to mean addresses which should be
ignored when scanning for tables.
@
text
@d66 1
a66 1
	char lrb[12];
d83 1
a83 1
					strcpy(lrb, "P??,B??");
d85 1
a85 1
					sprintf(lrb, "P%02X,B%02X", 
d87 4
d92 1
a92 1
						"(DD%d,%s)", "", D->pc, f, D->dd, lrb);
d122 6
a127 1
				strcpy(lrb, "?? ??");
d129 1
a129 1
				sprintf(lrb, "%02X %02X", D->lrb>>5, (D->lrb&0x1f)<<3);
d131 2
a132 2
			sprintf(linebuf, "%-30s ; %04X %d %s ", buf, pc, 
					D->dd, lrb);
d148 1
a148 1
			if(a < 0x8000) { q->add(a, i, x, 0, 0xffff, 0x0000); \
@


1.6
log
@oops, more sanity checking before converting an address to a table
@
text
@d16 1
a16 1
		_dqueue->add(addr, _D->pc, l, _D->dd, _D->lrb);
d20 1
a20 1
	_dqueue->add(addr, _D->pc, lbuf, _D->dd, _D->lrb);
d28 2
a29 1
	if(addr >= tbladdr_lo && addr < tbladdr_hi) {
d75 1
d139 1
a139 1
			if(a < 0x8000) { q->add(a, i, x, 0, 0xffff); \
d219 1
a219 1
	// add user entry points
d223 3
a225 1
		dq.add(addr, 0xffff, string("user_")+argv[i], 0, 0xffff);
d235 2
@


1.5
log
@the disassembler now marks tables between 5600 and 7f00 that it locates
during disassembly with labels of the form tbl_<addr>.
@
text
@a27 2
	const char *l = _dout->get_label(addr);
	if(l) return l;
d29 2
@


1.4
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@d10 1
d22 14
@


1.3
log
@Predefined 66201/66207 zero-page registers.  Dissassembler now looks these
up for all zero-page addressing instructions.
@
text
@d10 1
a10 1
extern "C" const char *get_label(unsigned addr)
d25 1
a25 1
extern "C" const char *get_zp_label(unsigned addr)
d27 3
a29 1
	static char lbuf[64];
d34 1
a34 1
	sprintf(lbuf, "0%02xh", addr);
d42 1
a42 1
	get_label(addr);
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
@d24 12
d156 5
@


1.1
log
@Initial revision
@
text
@d15 1
a15 1
		_dqueue->add(addr, _D->pc, l, _D->dd);
d19 1
a19 1
	_dqueue->add(addr, _D->pc, lbuf, _D->dd);
d24 7
d36 1
d44 1
d51 7
a57 2
				sprintf(linebuf, "%-30s ; %04X called from %04X (DD=%d)", 
						"", D->pc, f, D->dd);
d69 2
a70 1
				sprintf(linebuf, "; opcode %02x invalid @@%04X; halting", D->rom[pc], pc);
d78 2
a79 1
					sprintf(linebuf, "; invalid opcode encountered @@%04X; halting", pc);
d86 7
a92 1
			sprintf(linebuf, "%-30s ; %04X ", buf, pc);
a96 2
			sprintf(buf, " DD=%d", D->dd);
			strcat(linebuf, buf);
d108 1
a108 1
			if(a < 0x8000) { q->add(a, i, x, 0); \
d130 5
d187 1
a187 1
		dq.add(addr, 0xffff, string("user_")+argv[i], 0);
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
