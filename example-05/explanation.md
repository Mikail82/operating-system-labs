# Example 05: dup2() System Call

## Description
`dup2()` duplicates a file descriptor. It is commonly used for input/output redirection (e.g., in shells like Bash).

## How It Works
By replacing file descriptor `1` (STDOUT) with the file descriptor of our file, any function that writes to STDOUT (like `printf`) will unknowingly write to our file.
