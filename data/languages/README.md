# OKI 66207 Ghidra Processor Module

Ghidra 11/12 processor definition for the OKI 66201/66207/66301 MCU family used
in pre-1996 Honda ECUs.

## Files

- `oki66207.slaspec` — instruction set (auto-generated; see below)
- `oki66207.pspec`   — processor spec (PC, initial DD context)
- `oki66207.cspec`   — compiler spec (USP stack, default proto)
- `oki66207.ldefs`   — language registration (attribute form, points at `.sla`)
- `oki66207.opinion` — raw-binary loader defaults

## Generating the slaspec

The `.slaspec` is generated from the authoritative `src/66207.op` opcode table
(the same table that drives the working `dasm662` disassembler), so the two stay
in sync:

    python3 tools/gen_sleigh.py src/66207.op data/languages/oki66207.slaspec

2606 constructors, full instruction coverage.

## Install

1. Copy `data/languages/*` into
   `Ghidra/Processors/OKI66207/data/languages/` (create dirs; add an empty
   `Module.manifest` at `Ghidra/Processors/OKI66207/`).
2. Compile: `support/sleigh Ghidra/Processors/OKI66207/data/languages/oki66207.slaspec`
3. Import a raw `.bin`; language `OKI:66207:LE:16:default`.

## Design notes

- **Endianness** little; default space `RAM`, 16-bit addresses.
- **DD context** — the word(1)/byte(0) accumulator mode is a tracked SLEIGH
  context variable, because the same opcode changes length by mode (e.g. `0x86`
  is a 3-byte `ADD` in word mode, a 2-byte `ADDB` in byte mode). `L`/word ops set
  DD=1, `LB`/byte ops set DD=0, mirroring how `dasm662` tracks it. VCAL-driven DD
  changes cannot be followed statically (same limitation as `dasm662`).
- **Postfix opcodes** — the disambiguating operation byte can follow the operand
  (e.g. `ADC A,N16[X1]` = `B0,NL,NH,92`); modeled with `;`-separated multi-token
  patterns.
- **Semantics** — control-flow instructions (J/CAL/SJ/SCAL/Jcc/JBS/JBR/VCAL/RT)
  carry p-code so Ghidra builds a function graph and call/jump xrefs. Data ops
  decode with display+length only (no p-code); the condition flags used by
  conditional branches are placeholders, so the decompiler is not reliable —
  this module is for disassembly, navigation, and xrefs, not decompilation.
- Validated against `dasm662` output on real Honda ROMs (D16Z6 baserom, OEM P28):
  ~10.3k instructions, 97 functions, 367 call + 2586 jump refs on the D16Z6 ROM.
