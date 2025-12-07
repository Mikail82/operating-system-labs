/*
 * Example 03: The open() System Call
 * Objective: Create a new file or open an existing one using flags.
 */

#include <fcntl.h>  // For open() and flags like O_CREAT
#include <unistd.h> // For write() and close()
#include <stdio.h>

int main() {
    int fd;

    // open() arguments:
    // 1. Filename: "my_file.txt"
    // 2. Flags: O_CREAT (create if not exists) | O_WRONLY (write only)
    // 3. Mode: 0644 (Permissions: rw-r--r--)
    fd = open("my_file.txt", O_CREAT | O_WRONLY, 0644);

    if (fd < 0) {
        perror("Error opening file");
        return 1;
    }

    write(fd, "Hello from open() syscall!\n", 27);
    
    // Always close file descriptors when done
    close(fd);

    return 0;
}
