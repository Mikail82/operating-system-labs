# Example 03: open() System Call

## Description
Demonstrates how to create and open a file using `open()`. We use bitwise OR (`|`) to combine flags.

## Key Flags
- `O_CREAT`: Creates the file if it does not exist.
- `O_WRONLY`: Opens the file for writing only.
- `0644`: Sets file permissions (Owner: Read/Write, Group: Read, Others: Read).
