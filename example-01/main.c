/*
 * Example 01: The write() System Call
 * * Objective: Write data to the standard output (screen) using the system call.
 * This bypasses standard C library functions like printf().
 */

#include <unistd.h> // Required header for system calls like write()

int main() {
    // Parameters of write(int fd, const void *buf, size_t count):
    // 1. fd (File Descriptor): 1 represents STDOUT (Standard Output / Screen).
    // 2. buf (Buffer): The pointer to the string/data we want to write.
    // 3. count: The number of bytes to write.
    
    // Writing "Hello OS Lab!\n" to the screen.
    // Length is 14 bytes (including the newline character \n).
    write(1, "Hello OS Lab!\n", 14);

    return 0;
}
