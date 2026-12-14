# 0053: H.264 unsigned Exp-Golomb encoding across the full 32-bit range

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit d3b90b12f9babbd92fac2f0d3ea8d13e200c6f34. The H.264 writer added one to a
32-bit unsigned value before counting its bits. For UINT32_MAX, that wrapped to zero and made the
writer shift by a negative count. A zero picture dimension can reach the writer as a dimension
minus one.

## Decision

Compute the Exp-Golomb code in 64 bits, then emit leading zeros, the delimiter bit, and the payload
separately. This keeps each WriteBits call at 32 bits or less and preserves the encoding for all
other u32 inputs.

## Verification

The [video_core][h264] regression test checks the encoding of 3, 0xfffffffe, and
0xffffffff. The final case exercises the wraparound that caused the undefined shift. A focused
standalone check of the writer produced all three expected byte sequences.
