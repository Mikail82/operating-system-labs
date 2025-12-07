# Example 06: fork() System Call

## Description
`fork()` creates a new process by duplicating the calling process. The new process is referred to as the child process.

## Return Values
- **0:** Returned to the child process.
- **Positive Integer:** Returned to the parent process (this is the child's PID).
- **Negative:** Creation failed.
