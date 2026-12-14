# 0054: Maxwell 32-bit unsigned atomic increment and decrement

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit b5f0261454dc8df3eac7a1e86679857f9e184c7a. Orchid treated U32 ATOM and RED
INC/DEC operations as unsupported and translated them as loads without updating memory. Maxwell
compilers emit these operations for unsigned global atomic increment and decrement.

## Decision

Allow U32 INC/DEC through the existing global atomic lowering. Keep the S32 and U64 exclusions.

## Verification

The [shader][maxwell][atomic] regression test translates ATOM INC/DEC and RED INC/DEC instructions
and checks that each becomes the matching 32-bit atomic IR operation.
