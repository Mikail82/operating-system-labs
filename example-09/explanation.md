# Example 09: Zombie Process

## Description
A zombie process is a process that has completed execution but still has an entry in the process table because its parent has not yet read its exit status using `wait()`.

## Observation
While the parent is sleeping, run `ps aux | grep Z` in another terminal. You will see the child process marked as `[defunct]` or `Z`.
