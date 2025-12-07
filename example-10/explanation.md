# Example 10: execl() System Call

## Description
The `exec` family of functions replaces the current process image with a new process image. In this example, our C program transforms into the `ls` command.

## Key Note
Code after `execl()` is never executed unless `execl()` fails, because the original program's instructions are overwritten in memory.
