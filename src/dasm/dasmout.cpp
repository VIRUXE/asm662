head	1.6;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@// @;


1.6
date	2003.09.14.14.26.40;	author a1k0n;	state Exp;
branches;
next	1.5;

1.5
date	2003.09.13.23.56.43;	author a1k0n;	state Exp;
branches;
next	1.4;

1.4
date	2003.09.02.17.21.36;	author a1k0n;	state Exp;
branches;
next	1.3;

1.3
date	2003.09.02.16.58.39;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.07.09.04.24.06;	author a1k0n;	state Exp;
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


1.6
log
@fixed USP tracking.
changed meaning of commandline arguments to mean addresses which should be
ignored when scanning for tables.
@
text
@// this is a mighty hackjob.  i mean, damn.  just ignore the
// implementation. :)

extern "C" {
#include "dasm.h"
}
#include "dasmout.h"

void DASMOutput::add_label(unsigned addr, const string &l) 
{
	if(lines.find(addr*4+1) == lines.end())
		lines.insert(pair<unsigned,string>(addr*4+1,l));
}

const char *DASMOutput::get_label(unsigned addr)
{
	multimap<unsigned,string>::iterator i;
	i = lines.find(addr*4+1);
	if(i == lines.end())
		return NULL;
	return (*i).second.c_str();
}

unsigned DASMOutput::get_next(unsigned addr)
{
	multimap<unsigned,string>::iterator i;
	i = lines.find(addr*4+1);
	if(i == lines.end()) return 0xffff;
	++i;
	if(i == lines.end()) return 0xffff;
	return (*i).first/4;
}

void DASMOutput::add_ref(unsigned addr, const string &l) 
{
	lines.insert(pair<unsigned,string>(addr*4,l));
}

void DASMOutput::add_warn(unsigned addr, const string &l) 
{
	lines.insert(pair<unsigned,string>(addr*4+2,l));
}

void DASMOutput::add_line(unsigned addr, const string &l) 
{
	lines.insert(pair<unsigned,string>(addr*4+3,l));
}

bool DASMOutput::ignore(unsigned addr)
{
	return ignore_set.count(addr) == 1 ? true : false;
}

void DASMOutput::add_ignore(unsigned addr)
{
	ignore_set.insert(addr);
}

static int output_unmasked_data(FILE *out, DASMOutput *dout, dasm_state *D,
		unsigned a, unsigned z, const char *label)
{
	int started_line=-1;
	int linelen = 8, linepos = 0;
	unsigned i;
	char ihateC[64];
	int skipped_data = 0;
	ihateC[0] = 0;
	while(D->mask[a] && a<z) { a++; skipped_data++; }
	if(skipped_data && label) {
		// we have a problem here.  solve it by emitting an relative-PC equate
		fprintf(out, "%-15s EQU     $-%d ; %04X\n", label, skipped_data, a-skipped_data);
		label = NULL;
	}
	if(label) {
		strcpy(ihateC, label);
		strcat(ihateC, ":");
		/* space-fill labels to 25 to make the vector table look good */
		for(i=strlen(ihateC);i<25;i++) ihateC[i]=' ';
		ihateC[i]=0;
	}
	if(!D->mask[a] && (D->mask[a+2] || (a+2 == z)) && !D->mask[a+1] &&
			dout->get_label(a+1)==NULL) {
		// special case: only two bytes
		unsigned addr = (D->rom[a+1]<<8)|D->rom[a];
		const char *l = dout->get_label(addr);
		if(addr > 0x38 && l)
			fprintf(out, "%-15s DW  %-17s; %04X %02X%02X\n", ihateC, l, a,
					D->rom[a], D->rom[a+1]);
		else
			fprintf(out, "%-15s DW  0%04xh%11s; %04X\n", ihateC, addr, "", a);
		return z;
	}
	for(;a<z;a++) {
		if(D->mask[a]) break;
		const char *l = dout->get_label(a);
		if(l) {
			unsigned next = dout->get_next(a);
			unsigned len = next-a;
			//fprintf(out, "; table size %d\n", len);
			if(len > 8 && len%10 == 0)
				linelen = 10;
			strcpy(ihateC, l);
			strcat(ihateC, ":");
			started_line = -1;
		}
		if(started_line != -1) {
			++linepos;
			if(linepos == linelen) {
				fprintf(out, ",0%02Xh ; %04X\n", D->rom[a], started_line);
				started_line = -1;
			} else {
				fprintf(out, ",0%02Xh", D->rom[a]);
			}
		} else {
			linepos = 1;
			fprintf(out, "%-15s DB  ", ihateC);
			fprintf(out, "0%02Xh", D->rom[a]);
			started_line = a;
			ihateC[0] = 0;
		}
	}
	if(started_line != -1) {
		fprintf(out, " ; %04X\n", started_line);
	}
	return z;
}

void DASMOutput::dump(FILE *out, dasm_state *D) 
{
	unsigned a=0, addr=0, newaddr;
	const char *lab=NULL;
	multimap<unsigned,string>::iterator i;
	for(i=lines.begin();i!=lines.end();i++) {
		newaddr = (*i).first/4;
		a = output_unmasked_data(out, this, D, a, newaddr, lab);
		if(newaddr != addr)
			lab = NULL;
		addr = newaddr;
		if(((*i).first&3) == 1) {
			lab = (*i).second.c_str();
		} else {
			string blargh;
			if(lab) blargh = string(lab)+":";
			fprintf(out, "%-15s %s\n", blargh.c_str(), (*i).second.c_str());
			lab = NULL;
		}
	}
	addr=0x7fff;
	while((addr >= a) && (D->rom[addr] == 0xff)) addr--;
	output_unmasked_data(out, this, D, a, addr+1, NULL);
}

@


1.5
log
@guess I forgot to commit this stuff.
different formatting of tables and such.
@
text
@d49 10
d81 2
a82 1
	if(!D->mask[a] && (D->mask[a+2] || (a+2 == z)) && !D->mask[a+1]) {
d148 3
a150 1
	output_unmasked_data(out, this, D, a, 0x8000, NULL);
@


1.4
log
@resolved problems of data table labels in the middle of a piece of code
@
text
@d24 10
d53 1
d86 5
d96 2
a97 1
			if((a&0x7) == 0x7) {
d104 1
d106 2
a107 7
			for(i=0;i<(a&0x7);i++) fprintf(out, "     ");
			if((a&0x7) == 0x7) {
				fprintf(out, "0%02Xh ; %04X\n", D->rom[a], a);
			} else {
				fprintf(out, "0%02Xh", D->rom[a]);
				started_line = a;
			}
a111 1
		for(i=(a&0x7);i<8;i++) fprintf(out, "     ");
@


1.3
log
@the disassembler now marks tables between 5600 and 7f00 that it locates
during disassembly with labels of the form tbl_<addr>.
@
text
@d45 1
d47 6
a59 1
	while(D->mask[a] && a<z) a++;
@


1.2
log
@Data inside DW directives is now symbolic if possible/reasonable.  Mostly
to make the interrupt vectors easier to deal with when modifying the
generated assembly.
@
text
@d67 6
d89 1
@


1.1
log
@Initial revision
@
text
@d39 1
a39 1
static int output_unmasked_data(FILE *out, dasm_state *D, 
d56 7
a62 2
		fprintf(out, "%-15s DW  0%04xh%11s; %04X\n", ihateC, 
				(D->rom[a+1]<<8)|D->rom[a], "", a);
d99 1
a99 1
		a = output_unmasked_data(out, D, a, newaddr, lab);
d112 1
a112 1
	output_unmasked_data(out, D, a, 0x8000, NULL);
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
