/*
 * Example 02: The read() System Call
 * Objective: Read input from the user (STDIN) into a buffer and print it.
 */

#include <unistd.h> // For read() and write()

int main() {
    char buffer[100]; // A place to store the data read
    int bytes_read;

    // 0 represents Standard Input (Keyboard).
    // We try to read up to 100 bytes.
    // read() returns the number of bytes actually read.
    bytes_read = read(0, buffer, 100);

    // Write the data back to STDOUT (1)
    write(1, "You typed: ", 11);
    write(1, buffer, bytes_read);

    return 0;
}

