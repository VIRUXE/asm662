head     1.1;
branch   1.1.1;
access   ;
symbols  initial:1.1.1.1 a1k0n:1.1.1;
locks    ; strict;
comment  @// @;


1.1
date     2003.07.08.21.41.48;  author a1k0n;  state Exp;
branches 1.1.1.1;
next     ;

1.1.1.1
date     2003.07.08.21.41.48;  author a1k0n;  state Exp;
branches ;
next     ;


desc
@@



1.1
log
@Initial revision
@
text
@extern "C" {
#include "asm662.h"
}
#include <map>
using namespace std;

// for case-insensitive labels, change the strcmp to strcasecmp/stricmp
struct lt_str
{
	bool operator()(const char *a, const char *b) const {
		return strcmp(a,b) < 0;
	}
};

typedef map<const char *, symbol *, lt_str> SymTab;
static SymTab _symtab;

extern "C" symbol *get_symbol(const char *name)
{
	SymTab::iterator i = _symtab.find(name);
	if(i == _symtab.end()) {
		symbol *s = new symbol;
		s->name = strdup(name);
		s->value = 0;
		s->init  = 0;
		_symtab.insert(SymTab::value_type(s->name, s));
		return s;
	}
	return (*i).second;
}

@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
