# 0063: Lower floating-point select and min/max operations

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commits 84d7dffd9c93533c8150e25e228b19e0ca9f3f02 and
22b0d34b622396778d34e4ba3096fed2139ce2f3. F16 select IR was not emitted, and the no-F64 lowering
did not replace F64 min, max, or select operations.

## Decision

Emit `SelectF16`, lower it to `SelectF32` on hosts without F16 support, and map F64 min, max, and
select operations to their F32 equivalents when F64 support is unavailable.

## Verification

Static review confirms the emitter and both lowering tables include the missing operations. A
focused shader translation/build check remains pending.
