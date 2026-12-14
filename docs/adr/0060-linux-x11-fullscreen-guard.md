# 0060: Preserve the native window on Linux X11 fullscreen

Date: 2026-12-13
Status: Accepted

## Context

Fork scan issue [#1](https://github.com/ishtiaq156/Orchid/issues/1) includes
zortos293/Eglantine commit 82b0cf286fc33614300fb7c9cf4c928b278ab8e5. The exclusive fullscreen path
replaced the native window on X11, and startup could dereference an empty screen list or a missing
window handle.

## Decision

Treat Qt's X11 `xcb` platform like Wayland for fullscreen selection. Fall back to the primary screen
when the screen list is empty, use Qt fullscreen if no screen is available, and check the top-level
window handle before connecting its screen signal.

## Verification

The guards were reviewed against the existing Qt window lifecycle. A Linux X11 launch check remains
pending.
