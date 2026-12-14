# 0064: Preserve the live Vulkan pipeline cache when a save fails

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
Djihads80/Eglantine commit c8fa293d783d414ca5559d25c423680e9be649b9. The Vulkan pipeline-cache
writer wrote to a temporary file but only threw on `failbit`; a failed write could be left
undetected, and the catch block removed the live cache instead of the temporary file.

## Decision

Enable exceptions for both `failbit` and `badbit`, and remove the temporary file after an I/O
exception. Orchid already drains pending serialization work before shutdown, so that part of the
fork change is already covered by `FlushPipelineSerializationForShutdown`.

## Verification

Static review confirms failed writes can no longer delete the live cache. A focused failure-path
test has not been run in this worktree.
