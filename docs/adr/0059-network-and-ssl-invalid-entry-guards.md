# 0059: Skip invalid network and certificate entries outside assertion macros

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit ccc0eb175e5a251af99da591b4db45ea300336e6. `continue` inside
`ASSERT_OR_EXECUTE` only continued the macro's `do/while`, so invalid address and certificate
entries were not skipped. The address loop also checked the list head instead of its current item.

## Decision

Validate each current entry, assert the invariant, then use a normal `if`/`continue` guard. Free any
OpenSSL buffer returned for an invalid encoding before moving to the next certificate.

## Verification

Static review confirms both loops now guard the current entry and release the OpenSSL buffer on the
error path. No focused runtime test was added or run.
