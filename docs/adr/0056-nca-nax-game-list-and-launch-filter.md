# 0056: NCA/NAX game-list and launch filtering

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit 13bfe4c3dc0aa586304bd2aae8e200c4ef861f30. The game list could treat
standalone NCA/NAX files as games without checking for a bootable base-application Program NCA,
and standalone update or DLC NCAs could be launched as games.

## Decision

Require a valid Program NCA with ExeFS and a base application title ID before an NCA/NAX is
considered bootable. Filter non-base application IDs from manual registration and normal standalone
NCA launch. Keep NUP and other multi-title container detection behavior unchanged.

## Verification

Title-ID regression cases were added for base applications, updates, DLC and system title IDs.
The game-list and loader integration paths still need a focused build/test pass.
