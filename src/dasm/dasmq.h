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
date	2003.07.09.19.05.13;	author a1k0n;	state Exp;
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
@#include <deque>
#include <string>
using namespace std;

struct dstate {
	unsigned addr;
	unsigned from;
	string name;
	unsigned dd, lrb, usp;
	dstate() {}
	dstate(unsigned a, unsigned f, const string &n, 
			unsigned d, unsigned _lrb, unsigned _usp) 
		{ addr=a; from=f; name=n; dd=d; lrb=_lrb, usp=_usp; }
};

class DASMQueue
{
public:
	void add(unsigned addr, unsigned from, const string &name, 
			unsigned dd, unsigned lrb, unsigned usp) {
		_dq.push_back(dstate(addr, from, name, dd, lrb, usp));
	}
	dstate &front() { return _dq.front(); }
	void pop_front() { _dq.pop_front(); }
	bool empty() { return _dq.empty(); }
private:
	deque<dstate> _dq;
};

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
@d9 1
a9 1
	unsigned dd, lrb;
d12 2
a13 2
			unsigned d, unsigned _lrb) 
		{ addr=a; from=f; name=n; dd=d; lrb=_lrb; }
d20 2
a21 2
			unsigned dd, unsigned lrb) {
		_dq.push_back(dstate(addr, from, name, dd, lrb));
@


1.1
log
@Initial revision
@
text
@d9 1
a9 1
	int dd;
d11 3
a13 2
	dstate(unsigned a, unsigned f, const string &n, int d) 
		{ addr=a; from=f; name=n; dd=d; }
d19 3
a21 2
	void add(unsigned addr, unsigned from, const string &name, int dd) {
		_dq.push_back(dstate(addr, from, name, dd));
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
