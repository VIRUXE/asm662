head	1.3;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@ * @;


1.3
date	2003.09.14.14.26.40;	author a1k0n;	state Exp;
branches;
next	1.2;

1.2
date	2003.09.13.23.56.43;	author a1k0n;	state Exp;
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
@fixed USP tracking.
changed meaning of commandline arguments to mean addresses which should be
ignored when scanning for tables.
@
text
@#include <map>
#include <set>
#include <string>
using namespace std;

class DASMOutput
{
public:
	// note: only one label per address.
	// everything else can have multiple lines per address.
	void add_label(unsigned addr, const string &labelline);
	const char *get_label(unsigned addr);
	unsigned get_next(unsigned addr);
	void add_ref(unsigned addr, const string &line);
	void add_warn(unsigned addr, const string &line);
	void add_line(unsigned addr, const string &line);
	void dump(FILE *out, dasm_state *D);
	bool ignore(unsigned addr);
	void add_ignore(unsigned addr);
private:
	multimap<unsigned,string> lines;
	set<unsigned> ignore_set;
};


@


1.2
log
@guess I forgot to commit this stuff.
different formatting of tables and such.
@
text
@d2 1
d18 2
d22 1
@


1.1
log
@Initial revision
@
text
@d12 1
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
