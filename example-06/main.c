/*
 * Example 06: The fork() System Call
 * Objective: Create a new process (Child Process).
 */

#include <unistd.h>
#include <stdio.h>

int main() {
    pid_t pid;

    // fork() creates a duplicate of the current process.
    pid = fork();

    if (pid < 0) {
        perror("Fork failed");
    } else if (pid == 0) {
        // This block is executed by the Child Process
        printf("I am the Child Process! My PID is %d\n", getpid());
    } else {
        // This block is executed by the Parent Process
        printf("I am the Parent Process! My Child's PID is %d\n", pid);
    }

    return 0;
}
