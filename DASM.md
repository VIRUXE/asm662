# dasm662 Disassembler Guide

This Markdown companion mirrors the legacy `DASM.txt` documentation while keeping the original file untouched for authenticity.

## Overview
- `dasm662` targets the OKI 66k series (66201 / 66207 / 66301) common in Honda ECUs.
- Performs a code walk to differentiate executable regions from data; indirect jumps can still confuse it, so manual seeding helps.
- Emits assembler-friendly output that round-trips through `asm662`.

## Invocation
```
dasm662 rom.bin output.asm [extra_entry ...]
```
- Supply `-` as the second argument to dump to stdout.
- Append additional entry addresses (hex, no `0x`) for blocks missed by the automatic walk.

## Output Format
- Lines include DD flag, page, and register bank context: `(DD0,P01,B80)`.
- Offset page addressing prints as `off(0HHLLh)` where `HH` is guessed from the current LRB value.
- Zero-page accesses resolve to symbolic register names when the target is known.
- Two raw bytes in a row collapse into `DW` statements for readability.

## Opcode Source
- The backend pulls from `src/66207.op`. Regenerate `op.c` with `perl opcode.pl >op.c` before rebuilding if you tweak the opcode file.
- `dasmout.cpp` handles pretty-printing; keep style consistent to protect round-tripping.

## Building
- Dependencies match the assembler: `cc`, `c++`, `perl`, and a POSIX build shell.
- Run `make -C src/dasm` to build `dasm662`. Use `make clean` there to clear intermediates.

## Change Highlights (v1.5)
- Symbolic labels for zero-page RAM in `off(N8)` modes when LRB points to page 0.
- Added register aliases: `ASSP/SSPH`, `ALRB/LRBH`, `PSW/zp_PSWH`.
- Miscellaneous bug fixes and formatting polish.

## Known Limitations
- Double-indirect calls and self-modifying code require manual entry points.
- The tool assumes `MOV LRB, #N16` sets the bank; other patterns may go undetected.
- DD flag validation is best-effort. Keep an eye on warnings for riskier branches.

## Workflow Tips
- Feed the output back into `asm662` to confirm fidelity after edits.
- When disassembly skips sections, rerun with explicit entry points and compare diffs.
- Keep hex immediates in `0XXh` format to match assembler expectations.

## Author & License
- Written by Andy Sloane (`andy@a1k0n.net`) and released under a BSD-style license. Preserve credits when distributing builds or forks.

## Keep It Maintainable
- Document anomalies directly in the generated `.asm` so you remember why you forced specific entry points.
- Resist shoehorning shortcut hacks; the next maintainer is armed and cranky.
