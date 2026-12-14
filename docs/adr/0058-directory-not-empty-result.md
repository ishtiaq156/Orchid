# 0058: Return DirectoryNotEmpty when deleting a non-empty directory

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit 37d0ad6018f1593b3e36c99ce2707aa0c242c50c. The filesystem service returned
`ResultUnknown` when `DeleteDirectory` found child entries.

## Decision

Return the filesystem result code `ErrorModule::FS, 8` through a named constant and use it for the
non-empty-directory case.

## Verification

A service-level regression case was added to ensure the result code is returned and the entry stays
on disk. The test has not been run in this worktree.
