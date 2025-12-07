/*
 * Example 09: Zombie Process
 * Objective: Create a process that has terminated but still has an entry in the process table.
 */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child: I am exiting now.\n");
        exit(0); // Child dies
    } else {
        printf("Parent: I am sleeping for 10 seconds. Check 'ps' command now!\n");
        sleep(10); // Parent sleeps, does NOT call wait()
        printf("Parent: Woke up.\n");
    }

    return 0;
}
