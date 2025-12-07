/*
 * Example 10: The execl() System Call
 * Objective: Replace the current process image with a new program (ls).
 */

#include <unistd.h>
#include <stdio.h>

int main() {
    printf("Before execl()...\n");

    // execl(path, arg0, arg1, ..., NULL)
    // We are running the "ls -l" command.
    int err = execl("/bin/ls", "ls", "-l", NULL);

    // This line will ONLY print if execl fails.
    // Because execl replaces the entire memory of this process.
    printf("This line will not be executed if execl is successful.\n");

    return 0;
}
