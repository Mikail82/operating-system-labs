# Example 02: read() System Call

## Description
This program uses the `read()` system call to capture input from the standard input (STDIN, fd=0). It stores the input in a character array (buffer) and then uses `write()` to display it back to the user.

## Key Concepts
- **Buffer:** A temporary storage area in memory used to hold data while it is being transferred.
- **Return Value:** `read()` returns the number of bytes successfully read, which is crucial for knowing how much data to write back.
