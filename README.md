# asm662 Toolkit

This repo bundles the original `asm662` assembler and `dasm662` disassembler for the OKI 66k microcontroller family (66201 / 66207 / 66301) used in a ton of Honda ECUs. It also carries early Ghidra language support files plus a few experimental tools that poke at higher level analysis.

## Highlights

- Portable multi-pass assembler with a C-style expression parser and symbolic zero-page register awareness.
- Code-walking disassembler that rebuilds `asm662`-friendly output and tracks DD/page/bank context.
- Shared opcode descriptions (`src/66207.op`) and register maps (`src/66207_regs.h`) so both tools stay in sync.
- Ghidra language definition (`data/languages/oki66207.*`) for modern reverse-engineering workflows.
- BSD-style license from the original author (Andy Sloane / a1k0n) encouraging forks and derivatives.

## Layout

- `src/asm/` — assembler sources, lexer/parser fragments, and build scripts.
- `src/dasm/` — disassembler sources, pretty-printer, and opcode generator.
- `src/66207_regs.h` & `src/66207.op` — shared CPU register map and opcode table.
- `data/languages/` — Ghidra .slaspec, .cspec, .pspec, and loader stub.
- `experimental/` — OCaml prototypes and scripts exploring alternative opcode pipelines.
- `ASM.txt` / `DASM.txt` — upstream manuals preserved verbatim.
- `ASM.md` / `DASM.md` — Markdown summaries of the assembler and disassembler docs.

## Build Requirements

You need a POSIX-like toolchain (Linux, macOS, WSL, or MSYS2). Confirm these exist in your path:

- `cc` and `c++` (or clang/gcc aliases)
- `flex`
- `yacc` (`bison -y` works fine)
- `perl`

On Windows, MSYS2 with `pacman -S base-devel flex bison perl` covers everything.

## Building

From the repo root:

- `make -C src/asm` builds the `asm662` binary.
- `make -C src/dasm` builds the `dasm662` binary.

Both directories offer `make clean` to reset the workspace.

## Usage Cheatsheet

- Assemble: `asm662 input.asm output.bin`
  - Runs a symbol pass then a generation pass; warns if something never resolves.
- Disassemble: `dasm662 rom.bin output.asm [unreached_addrs...]`
  - Walks code flow, labeling branches, DD bits, and guessed pages; pass `-` as the second argument to stream to stdout.

Check `ASM.txt` and `DASM.txt` when you want the gritty syntax rules, directives, and disassembler tweaks.

- For a Markdown-friendly walkthrough of the assembler, read [`ASM.md`](ASM.md).
- For a Markdown summary of the disassembler, read [`DASM.md`](DASM.md).

## Ghidra Language Pack

- Copy files under `data/languages` into your Ghidra `Ghidra/Processors` tree (or build with `support/analyzeHeadless`).
- The `.README.md` inside that folder explains loader setup and the opinionated defaults.

## Experimental Folder

- OCaml modules (`arch.ml`, `ssa.ml`, etc.) sketch an SSA-capable analyzer for the same opcode set.
- Perl scripts (`opcode.pl`, `gen_opcode.pl`) regenerate opcode tables; keep them in sync before rebuilding.

## Conventions

- Event names skip the `Event` suffix to match project history.
- Hex numbers prefer the `0XXh` style used by the original tools so round-tripping stays painless.

## License & Credits

- Original code is BSD-licensed courtesy of Andy Sloane (`andy@a1k0n.net`).
- Upstream project lived at SourceForge (`pgmfi`); this repo modernizes packaging without changing ownership.

## Getting Help

- For assembler quirks, read `ASM.txt` first.
- For disassembler misfires, add starting addresses on the CLI and check the DD flag warnings.
- When extending things, remember the violent-psychopath maintainer rule: keep changes tidy, documented, and obvious.
