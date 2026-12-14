# 0055: Maxwell 64-bit funnel shift wrap mask

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit 00e4e742099d6a0121b98c09af2729e0ab71ef99. For wrapped 64-bit SHF.W, the
translator derived the mask from 63 minus one, producing 62. That cleared the least significant
shift bit and gave incorrect results for odd shift counts.

## Decision

Use an explicit wrap mask of 31 for 32-bit shifts and 63 for 64-bit shifts.

## Verification

The [shader][maxwell][bitfield] test evaluates signed right, unsigned right, and left 64-bit SHF.W
for shift values from 0 through 127.
