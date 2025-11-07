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
@my %hi;

while(<>) {
	next if /^;/;
	next if /^$/;
	next if /-..M/;
	if(s/^[^ ]+ (.*)-.*$/$1/) {
		chomp;
		s/\s*$//;
		my @@duh = split /, */;
		map { $hi{$_} = 1; } @@duh;
	}
}

map { print "\"$_\" => \"\"\n"; } (sort keys %hi);
@
