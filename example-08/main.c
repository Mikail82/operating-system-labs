/*
 * Example 08: Orphan Process
 * Objective: Demonstrate a case where Parent terminates before Child.
 */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        // Child process
        sleep(5); // Sleep to ensure Parent finishes first
        printf("Child: My Parent ID is %d (Should be 1 or init/systemd)\n", getppid());
    } else {
        // Parent process
        printf("Parent: I am leaving now!\n");
        exit(0); // Parent dies immediately
    }

    return 0;
}
