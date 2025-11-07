# asm662 Assembler Guide

This document reshapes the original `ASM.txt` notes into Markdown while preserving the historical detail. Keep the text version for archival purposes; treat this file as the friendlier front-end.

## Overview
- `asm662` is a portable multi-pass assembler for the OKI 66k family (66201 / 66207 / 66301).
- Symbol resolution happens on the first pass; code emission happens on the second. Extra passes can be added in future builds.
- The parser is case-insensitive and accepts expressions that look and behave like C.
- Output omits list files and skips linker semantics by design. Use explicit expressions for branch and call targets.

## Invocation
```
asm662 input.asm output.bin
```
- The assembler warns when a symbol remains undefined after the final pass.
- Hex immediates above `99` require a leading `0` to avoid clashing with symbol names.

## Number Formats
- Decimal: `1234`
- Hex: `0FFh`, `0x0ff`, `12ABh`
- Symbols cannot start with digits, so `AA` is a label, not a number.

## Expression Support
- Operators: `+`, `-`, unary `-`, `*`, `/`, `%`, `&`, `|`, `^`, `<<`, `>>`
- Precedence mirrors C. Group expressions with parentheses when in doubt.
- `$` represents the current assembly address. Example: `sj $` is an infinite loop.

## Directives
- `org <addr>` — sets the program counter.
- `db <byte[, ...]>` — emit literal bytes.
- `dw <word[, ...]>` — emit 16-bit words.
- `<label>:` — label at the current location (same as `<label> equ $`).
- `<symbol> equ <expr>` — define constants; they can reference undefined symbols that resolve in later passes.
- `npasses equ npasses+1` — classic trick to count passes.

## Labels and Branches
- Any label becomes a symbolic branch target; use consistent naming to avoid collisions.
- Bit-addressing like `RB 28h.3` is literal; you cannot alias the bit number directly (`equ` works for byte addresses though).

## Limitations
- No macro system.
- No syntax compatibility with the OEM 66k dev tools, though it leans toward Turbo Assembler style.
- DD flag validation happens at disassembly time (`dasm662` warns); `asm662` does not enforce it.

## Registers and Zero Page
- Built-in knowledge of zero-page SFRs for 66201/66207 so disassembly and reassembly line up.
- See `src/66207_regs.h` for the definitive mapping.

## Example Snippet
```
org 0000h
dw int_start
db 0ffh,0ffh

org 0038h
int_start:   l a, #(stuff & 0f0f0h)
             st a, stuff & 0ffh[x1]
             sj $ ; infinite loop

stuff    equ ((1<<4) | (0fffh>>2)) * 113
npasses  equ npasses + 1

table:   dw stuff, npasses
```

## Source Layout Notes
- Parser pieces live under `src/asm/` as `.l` and `.y` fragments generated into `lex.yy.c` and `y.tab.c`.
- `gen_opcode.pl` composes `opcode.l` from `src/66207.op`; rebuild it before recompiling to pick up opcode tweaks.

## Building
- Requires `cc`, `c++`, `flex`, `yacc` (or `bison -y`), and `perl`.
- Run `make -C src/asm` to compile. Use `make clean` afterward to wipe intermediates.

## Author & License
- Andy Sloane (`andy@a1k0n.net`) released the assembler under a BSD-style license. Keep attribution intact when you ship derivatives.

## Practical Tips
- Always seed hex immediates with `0` to dodge symbol conflicts.
- For DD flag sanity, run your binaries through `dasm662` and pay attention to warnings.
- Document any syntax extensions in both `.txt` and `.md` so future psychos stay calm.
