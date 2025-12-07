/*
 * Example 05: The dup2() System Call
 * Objective: Redirect Standard Output (STDOUT) to a file.
 */

#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main() {
    int file_fd = open("output.log", O_CREAT | O_WRONLY, 0644);

    // dup2(oldfd, newfd)
    // This replaces STDOUT (1) with file_fd.
    // Now, anything sent to screen goes to the file instead.
    dup2(file_fd, 1); 

    printf("This message will be written to the file, not the screen!\n");

    close(file_fd);
    return 0;
}
