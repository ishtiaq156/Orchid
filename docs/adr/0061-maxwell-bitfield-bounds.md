# 0061: Clamp Maxwell bitfield operations to a 32-bit word

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commits 5aa64a111cdfdebfd593fd284c32d128b86af35a and
87eb87c4dd097f8401231874e4e1f784d29747ab. Maxwell BFE and BFI instructions accept positions and
lengths beyond bit 31, while SPIR-V bitfield operations are undefined when the field exceeds the
word.

## Decision

Clamp BFE positions and lengths to the remaining word, preserving signed extension and empty-field
behavior. Clamp BFI length to the bits remaining after the position; positions at or past bit 32
retain the base value.

## Verification

An independent PTX reference evaluator and translated-IR cases were added across boundary and
out-of-range positions and lengths. The focused test has not been run in this worktree.
