# OKI 66207 Ghidra Processor Module

This directory contains a Ghidra processor definition for the OKI 66201/66207/66301 MCU family.

## Files

- `oki66207.slaspec`: SLEIGH instruction set specification
- `oki66207.pspec`: Processor spec (PC, context, SP mapping)
- `oki66207.cspec`: Compiler spec (default calling convention)
- `oki66207.opinion`: Loader opinion (raw binary defaults)
- `oki66207.ldefs`: Language registration

## Install

1. Copy `data/languages/*` into your Ghidra installation under `Ghidra/Processors/OKI66207/data/languages/` (create directories if needed).
2. Start Ghidra and import a raw ROM (`.bin`).
3. Choose language `OKI:66207:LE:16:default` if not auto-detected.

## Notes

- Endianness is little; default address space is `RAM` with 16-bit addresses.
- Registers include `A`, `X1`, `X2`, `DP`, `USP`, `SSP`, `LRB`, `PSW`, `PC`, `r0..r7`, `er0..er7`.
- Initial instruction coverage includes common loads/stores, moves, arithmetic/logical immediates, control flow, and a few specials. Extend as needed using `src/66207.op` as reference.
