head	1.12;
access;
symbols
	initial:1.1.1.1 a1k0n:1.1.1;
locks; strict;
comment	@# @;


1.12
date	2004.02.12.00.41.33;	author a1k0n;	state Exp;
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
date	2003.07.14.20.05.37;	author a1k0n;	state Exp;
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
date	2003.07.09.19.05.19;	author a1k0n;	state Exp;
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


1.12
log
@added support for PUSHU opcode.  don't know what POPU opcode is.  also
tracks USP a little more diligently in the presence of PUSHU/INC USP/DEC
USP, although it isn't strictly correct in the presence of loops.
@
text
@#!/usr/bin/perl -w

use strict;

my %baseop;
sub add_instr($$$$$)
{
	my ($opc, $params, $instr, $dd, $actions) = @@_;
	my @@opc = @@$opc;
	my $op0 = hex($opc[0]);
	if(!defined $baseop{$op0}) {
		$baseop{$op0} = [];
	}
	my $rec = { 
			opcodes => $opc,
			instr => $instr,
			params => $params,
			dd => $dd,
			actions => $actions};
	push @@{$baseop{$op0}}, $rec;
}

sub idx_of($$)
{
	my ($aref, $srch) = @@_;
	for(my $i=0;$i<=$#$aref;$i++) {
		if($aref->[$i] eq $srch) {
			return $i;
		}
	}
	return 'missing';
}

sub prettify($)
{
	my ($ins) = @@_;
	if($ins =~ /^([^ ]*) (.*)$/) {
		$ins = sprintf("%-7s %s", $1, $2);
	}
	return $ins;
}

sub gen_snippet($)
{
	my ($href) = @@_;
	my $opc = $href->{opcodes};
	my $ins = prettify($href->{instr});
	my $params = $href->{params};
	my $actions = $href->{actions};

	# generate 'if' statement
	if($href->{dd} eq '0' || $href->{dd} eq '1') {
		print("\tif(D->dd == ".$href->{dd});
	} else {
		print("\tif(1");
	}

	for(my $i=1;$i<=$#$opc;$i++) {
		next if($opc->[$i] !~ '^[0-9A-F][0-9A-F]$');
		print(" && op[$i]==0x".$opc->[$i]);
	}
	print(") {\n");

	# generate printf
	print("\t\tsprintf(buf, \"".$ins."\"");
	for(my $i=0;$i<=$#$params;$i++) {
		print(", ".$params->[$i]);
	}
	print(");\n");

	# generate actions
	for(my $i=0;$i<=$#$actions;$i++) {
		print("\t\t".$actions->[$i]."\n");
	}
	
	print("\t\treturn ".($#$opc+1).";\n\t}\n");
}

sub gen_func($$)
{
	my ($aref, $idx) = @@_;
	printf("int dasmfunc_%02x(dasm_state *D, char *buf) {\n", $idx);
	print("\tunsigned char *op = D->rom+D->pc;\n");
	for(my $i=0;$i<=$#$aref;$i++) {
		gen_snippet($aref->[$i]);
	}
	printf("\treturn -1;\n");
	printf("}\n\n");
}

sub gen_code()
{
	print("#include \"dasm.h\"\n");
	my $table = "dasmfunc dasmtable[256] = {\n";
	for(my $i=0;$i<256;$i++) {
		my $comma = $i == 255 ? "};\n\n" : ",";
		if(!defined $baseop{$i}) {
			$table .= sprintf("\tNULL%s /* nothing for %02x */\n", $comma, $i);
		} else {
			$table .= sprintf("\tdasmfunc_%02x%s\n", $i, $comma, $i);
			gen_func($baseop{$i}, $i);
		}
	}
	print($table);
}

sub process
{
	my ($instr, $dd, $cond, @@opc) = @@_;
	# first, some code transformations:
	if($instr =~ /^(.*)erN'(.*)$/) {
		# erN/XY+N -> er0..er3
		my ($i0, $i1) = ($1, $2);
		for(my $j=0;$j<=$#opc;$j++) {
			if($opc[$j] =~ /([0-9A-F][0-9A-F])\+N'/) {
				my $o0 = hex($1);
				for(my $i=0;$i<4;$i++) {
					$opc[$j] = sprintf("%02X", $o0+$i);
					process($i0."er".$i.$i1, $dd, $cond, @@opc);
				}
			}
		}
	} elsif($instr =~ /^(.*)erN(.*)$/) {
		# erN/XY+N -> er0..er3
		my ($i0, $i1) = ($1, $2);
		for(my $j=0;$j<=$#opc;$j++) {
			if($opc[$j] =~ /([0-9A-F][0-9A-F])\+N/) {
				my $o0 = hex($1);
				for(my $i=0;$i<4;$i++) {
					$opc[$j] = sprintf("%02X", $o0+$i);
					process($i0."er".$i.$i1, $dd, $cond, @@opc);
				}
			}
		}
	} elsif($instr =~ /^(.*)rN'(.*)$/) {
		# rN/XY+N  -> r0..r8
		my ($i0, $i1) = ($1, $2);
		for(my $j=0;$j<=$#opc;$j++) {
			if($opc[$j] =~ /([0-9A-F][0-9A-F])\+N'/) {
				my $o0 = hex($1);
				for(my $i=0;$i<8;$i++) {
					$opc[$j] = sprintf("%02X", $o0+$i);
					process($i0."r".$i.$i1, $dd, $cond, @@opc);
				}
			}
		}
	} elsif($instr =~ /^(.*)rN(.*)$/) {
		# rN/XY+N  -> r0..r8
		my ($i0, $i1) = ($1, $2);
		for(my $j=0;$j<=$#opc;$j++) {
			if($opc[$j] =~ /([0-9A-F][0-9A-F])\+N/) {
				my $o0 = hex($1);
				for(my $i=0;$i<8;$i++) {
					$opc[$j] = sprintf("%02X", $o0+$i);
					process($i0."r".$i.$i1, $dd, $cond, @@opc);
				}
			}
		}
	} elsif($instr =~ /^(.*)\.n(.*)$/) {
		# rN.n  -> .0 .. .7
		my ($i0, $i1) = ($1, $2);
		for(my $j=0;$j<=$#opc;$j++) {
			if($opc[$j] =~ /([0-9A-F][0-9A-F])\+n/) {
				my $o1 = hex($1);
				for(my $i=0;$i<8;$i++) {
					$opc[$j] = sprintf("%02X", $o1+$i);
					process($i0.".".$i.$i1, $dd, $cond, @@opc);
				}
			}
		}
	} else {
		if($instr eq 'RB PSWH.4') { $dd = 'R'; }
		elsif($instr eq 'SB PSWH.4') { $dd = 'S'; }
		# replace NL, NH, N'L, N'H, N8, address with %s.. hmm, we need to
		# know what order they're in in the final instruction...
		my @@param;
		my @@actions;
		my $n16;
		while($instr =~ /(off N'?8|#N'?8|[SN]'?8|N'?16|rel8|addr16).*/) {
			my $arg = $1;
			if($arg =~ /off (N'?8)/) {
				# offset address: off N8
				my $idx = idx_of(\@@opc, $1);
				$instr =~ s/off N'?8(.*)/off(%s)$1/;
				push @@param, "get_ram_label(((D->lrb>>5)<<8)|op[$idx], 4)";
			} elsif($arg =~ /#(N'?8)/) {
				# immediate: #N8
				my $idx = idx_of(\@@opc, $1);
				$instr =~ s/N'?8(.*)/0%02xh$1/;
				push @@param, "op[$idx]";
			} elsif($arg =~ /(N'?8)/) {
				# zero-page: N8
				my $idx = idx_of(\@@opc, $1);
				$instr =~ s/N'?8(.*)/%s$1/;
				push @@param, "get_ram_label(op[$idx], 2)";
			} elsif($arg =~ /(S8)/) {
				# USP-relative: N8[USP]
				my $idx = idx_of(\@@opc, $1);
				$instr =~ s/S8(.*)/(%s-0%04xh)$1/;
				push @@param, 'get_ram_label(D->usp+((signed char)op['.$idx.']), 4), D->usp';
			} elsif($arg =~ /N16/) {
				# 16-bit immediates and offsets
				my $idx = idx_of(\@@opc, "NL");
				$n16 = "(op[".($idx+1)."]<<8)|op[".$idx."]";
				$instr =~ s/N16(.*)/%s$1/;
				push @@param, "get_romtable_label($n16)";
			} elsif($arg =~ /N'16/) {
				# 16-bit immediates and offsets
				my $idx = idx_of(\@@opc, "N'L");
				$n16 = "(op[".($idx+1)."]<<8)|op[".$idx."]";
				$instr =~ s/N'16(.*)/%s$1/;
				push @@param, "get_romtable_label($n16)";
			} elsif($arg =~ /(rel8)/) {
				# relative branches and calls
				my $idx = idx_of(\@@opc, $1);
				my $reladdr = "D->pc+((signed char)op[".$idx."])".
					"+".($#opc+1);
				$instr =~ s/rel8(.*)/%s$1/;
				push @@param, "get_rom_label($reladdr)";
			} elsif($arg =~ /addr16/) {
				# absolute branches and calls
				my $idx = idx_of(\@@opc, "addrl");
				$n16 = "(op[".($idx+1)."]<<8)|op[".$idx."]";
				$instr =~ s/addr16(.*)/%s$1/;
				push @@param, "get_rom_label($n16)";
			} else {
				# what the fuck?
				die "what the fuck?";
			}
		}

		# track DD changes
		if($dd eq 'S') { push @@actions, "D->dd = 1;"; }
		elsif($dd eq 'R') { push @@actions, "D->dd = 0;"; }

		# track LRB usage using MOV LRB, #N16
		if($instr =~ /MOV LRB, #/) {
			push @@actions, "D->lrb = $n16;";
		}

		# track USP using MOV USP, $#n16
		if($instr =~ /MOV USP, #/) {
			push @@actions, "D->usp = $n16;";
		}

		# track USP with PUSHU's, INC's, and DEC's.
		if($instr =~ /PUSHU A/) { push @@actions, "D->usp -= 2;"; }
		if($instr =~ /INC USP/) { push @@actions, "D->usp ++;"; }
		if($instr =~ /DEC USP/) { push @@actions, "D->usp --;"; }
		
		# track VCALs
		if($instr =~ /VCAL ([0-9])/) {
			push @@actions, "do_vcal($1);\n";
		}

		# decide whether or not to update the program counter
		if($cond eq 'I' || $cond eq 'J') {
			# indirect jump.. we have no idea what to do here, so leave PC
			# alone and allow the front end to figure it out
			# for direct jumps, we already created a label, so follow it later.
		} else {
			# everything else - increment PC as normal
			push @@actions, "D->pc += ".($#opc+1).";";
		}

		add_instr(\@@opc, \@@param, $instr, $dd, \@@actions);
	}
}

open OP, "<../66207.op";
while(<OP>) {
	next if /^;/;
	if(/^([^-]*)-(.)(.) (.*)$/) {
		my ($instr, $dd, $cond, $opcodes) = ($1,$2,$3,$4);
		my @@crap = split /,/, $opcodes;
		$instr =~ s/\s+$//;
		process($instr, $dd, $cond, @@crap);
	}
}
close OP;
gen_code();

@


1.11
log
@the disassembler now marks tables between 5600 and 7f00 that it locates
during disassembly with labels of the form tbl_<addr>.
@
text
@d245 5
@


1.10
log
@changed the prettyprinting in order to make even tab stops (16, 24 rather
than 16, 23)
@
text
@d205 2
a206 2
				$instr =~ s/N16(.*)/0%04xh$1/;
				push @@param, $n16;
d211 2
a212 2
				$instr =~ s/N'16(.*)/0%04xh$1/;
				push @@param, $n16;
@


1.9
log
@changed to (addr-guessed_USP)[USP] addressing mode syntax
@
text
@d38 1
a38 1
		$ins = sprintf("%-6s %s", $1, $2);
@


1.8
log
@Some changes/additions to RAM location labelling - off(N8) now finds symbolic
RAM location labels, and PSW, ASSP, and ALRB have been added.
@
text
@d199 2
a200 3
				$instr =~ s/S8(.*)/%s0%02xh$1/;
				push @@param, '((signed char)op['.$idx.']) < 0 ? "-":"", '.
					'_abs((signed char)op['.$idx.'])';
d241 5
@


1.7
log
@Predefined 66201/66207 zero-page registers.  Dissassembler now looks these
up for all zero-page addressing instructions.
@
text
@d184 2
a185 2
				$instr =~ s/off N'?8(.*)/off(%05xh)$1/;
				push @@param, "((D->lrb>>5)<<8)|op[$idx]";
d189 1
a189 1
				$instr =~ s/N'?8(.*)/%03xh$1/;
d195 1
a195 1
				push @@param, "get_zp_label(op[$idx])";
d199 1
a199 1
				$instr =~ s/S8(.*)/%s%03xh$1/;
d206 1
a206 1
				$instr =~ s/N16(.*)/%05xh$1/;
d212 1
a212 1
				$instr =~ s/N'16(.*)/%05xh$1/;
d220 1
a220 1
				push @@param, "get_label($reladdr)";
d226 1
a226 1
				push @@param, "get_label($n16)";
@


1.6
log
@the "off N8" addressing mode now disassembles as "off(N16)" where N16 is N8
with the guessed LRB page address as the upper eight bits.
@
text
@d179 1
a179 1
		while($instr =~ /(off N'?8|[SN]'?8|N'?16|rel8|addr16).*/) {
d182 1
d186 2
a187 1
			} elsif($arg =~ /(N'?8)/) {
d191 5
d197 1
d203 1
d209 1
d215 1
d222 1
d228 1
@


1.5
log
@Wow, that looks much nicer.
@
text
@d8 1
a8 1
	my ($opc, $args, $instr, $dd, $cond) = @@_;
a9 2
	my @@args = @@$args;
	#print("@@opc: [$dd$cond] \"$instr\" @@args\n");
d15 1
a15 1
			opcodes => \@@opc,
d17 1
a17 1
			args => \@@args,
d19 1
a19 1
			cond => $cond};
d23 11
d46 6
d57 1
a57 1
	my $opc = $href->{opcodes};
d63 2
a64 1
	my $ins = prettify($href->{instr});
d66 2
a67 21
	my $args = $href->{args};
	my ($reladdr, $n16);
	for(my $i=0;$i<=$#$args;$i++) {
		my $type = $opc->[$args->[$i]];
		if($type eq 'rel8') {
			$reladdr = "D->pc+((signed char)op[".$args->[$i]."])".
				"+".($#$opc+1);
			print(", get_label($reladdr)");
		} elsif($type eq 'addrl' || $type eq 'NL' || $type eq "N'L") {
			$n16 = "(op[".($args->[$i]+1)."]<<8)|op[".$args->[$i]."]";
			if($type eq 'addrl') {
				print(", get_label($n16)");
			} else {
				print(", $n16");
			}
		} elsif($type eq 'S8') {
			print(', ((signed char)op['.$args->[$i].']) < 0 ? "-":"", '.
				'_abs((signed char)op['.$args->[$i].'])');
		} else {
			print(", op[".$args->[$i]."]");
		}
d71 3
a73 12
	# track DD changes
	if($href->{dd} eq 'S') { print("\t\tD->dd = 1;\n"); }
	elsif($href->{dd} eq 'R') { print("\t\tD->dd = 0;\n"); }

	# track LRB usage using MOV LRB, #N16
	if($href->{instr} =~ /MOV LRB, #/) {
		print("\t\tD->lrb = $n16;\n");
	}

	# track VCALs
	if($href->{instr} =~ /VCAL ([0-9])/) {
		printf("\t\tdo_vcal($1);\n");
d75 1
a75 11

	# decide whether or not to update the program counter
	if($href->{cond} eq 'I' || $href->{cond} eq 'J') {
		# indirect jump.. we have no idea what to do here, so leave PC
		# alone and allow the front end to figure it out
		# for direct jumps, we already created a label, so follow it later.
	} else {
		# everything else - increment PC as normal
		print("\t\tD->pc += ".($#$opc+1).";\n");
	}

d176 4
a179 2
		my @@args;
		while($instr =~ /([SN]'?8|N'?16|rel8|addr16).*/) {
d181 6
a186 2
			if($arg =~ /N'?8/) {
				push @@args, $arg;
d188 3
a190 2
			} elsif($arg =~ /S8/) {
				push @@args, $arg;
d192 2
d195 2
a196 1
				push @@args, "NL";
d198 1
d200 2
a201 1
				push @@args, "N'L";
d203 5
a207 2
			} elsif($arg =~ /rel8/) {
				push @@args, "rel8";
d209 1
d211 2
a212 1
				push @@args, "addrl";
d214 1
d219 23
a241 7
		# translate args into the indices in the opcode they appear
		for(my $i=1;$i<=$#opc;$i++) {
			for(my $j=0;$j<=$#args;$j++) {
				if($args[$j] eq $opc[$i]) {
					$args[$j] = $i;
				}
			}
d243 2
a244 1
		add_instr(\@@opc, \@@args, $instr, $dd, $cond);
@


1.4
log
@-nn[USP] addressing mode fixes
@
text
@d25 9
d48 2
a49 1
	print("\t\tsprintf(buf, \"".$href->{instr}."\"");
@


1.3
log
@Doc found a bug: Fixed disassembler to display signed (rather than
unsigned) 8-bit value on the N8[USP] addressing mode.  The assembler
already accepted that syntax (but it should probably do error checking on
the range.)
@
text
@d56 2
a57 2
			print(", ((signed char)op[".$args->[$i]."]) < 0 ? '-':' ', ".
				"_abs((signed char)op[".$args->[$i]."])");
d196 1
a196 1
				$instr =~ s/S8(.*)/%c%03xh$1/;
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
@d55 3
d189 1
a189 1
		while($instr =~ /(N'?8|N'?16|rel8|addr16).*/) {
d193 4
a196 1
				$instr =~ s/N'?8(.*)/0%02xh$1/;
d199 1
a199 1
				$instr =~ s/N16(.*)/0%04xh$1/;
d202 1
a202 1
				$instr =~ s/N'16(.*)/0%04xh$1/;
@


1.1
log
@Initial revision
@
text
@d60 2
d64 12
d84 1
@


1.1.1.1
log
@import of asm662 66k development tools
@
text
@@
