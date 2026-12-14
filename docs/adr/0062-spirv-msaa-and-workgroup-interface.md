# 0062: Emit valid SPIR-V for MSAA mip queries and workgroup variables

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commits 6ef50b193f2c1e023e60c31225a3b22a3a20c230 and
aecbcdd70f6f868d67a259859805cc24b46cf366. `OpImageQueryLevels` is invalid for multisampled
images, and SPIR-V versions before 1.4 do not allow workgroup variables in an entry point
interface list.

## Decision

Return one mip level for an MSAA image and include workgroup variables in entry point interfaces
only for SPIR-V 1.4 and newer.

## Verification

Static review confirms both emissions are guarded by texture type or supported SPIR-V version. No
focused shader-generation test was added or run.
