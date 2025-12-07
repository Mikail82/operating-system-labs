/*
 * Example 07: The wait() System Call
 * Objective: Synchronize parent and child processes.
 */

#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child: I am working...\n");
        sleep(2); // Simulate work
        printf("Child: I am done!\n");
    } else {
        printf("Parent: Waiting for child to finish...\n");
        wait(NULL); // Blocks until the child terminates
        printf("Parent: Child finished. I can continue now.\n");
    }

    return 0;
}
