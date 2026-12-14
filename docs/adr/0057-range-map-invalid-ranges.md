# 0057: Ignore invalid RangeMap ranges

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
nmnhut0208/Lichii commit bd8f2faa9def87eb1adbe1ac34b0934046f9f7a4. Passing an empty or inverted
range to `RangeMap::Map` could reach the internal range-splitting logic.

## Decision

Return before modifying the map when the normalized end is less than or equal to the start.

## Verification

Regression coverage was added for empty and inverted ranges. The test has not been run in this
worktree.
