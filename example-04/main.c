/*
 * Example 04: The lseek() System Call
 * Objective: Move the read/write file offset (cursor) within a file.
 */

#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd = open("seek_test.txt", O_CREAT | O_RDWR, 0644);
    
    // Write "Hello World"
    write(fd, "Hello World", 11);

    // Move cursor 6 bytes forward from the beginning (SEEK_SET)
    // The cursor is now at 'W'
    lseek(fd, 6, SEEK_SET);

    // Overwrite "World" with "Linux"
    write(fd, "Linux", 5);

    close(fd);
    return 0;
}
