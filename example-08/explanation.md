# Example 08: Orphan Process

## Description
An orphan process is a computer process whose parent process has finished or terminated, though it remains running itself.

## Behavior
In Linux, orphan processes are immediately adopted by the `init` process (PID 1) or `systemd`, which becomes their new parent.
