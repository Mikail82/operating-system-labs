# Example 04: lseek() System Call

## Description
`lseek()` repositions the file offset of the open file description associated with the file descriptor.

## Parameters
- `SEEK_SET`: The offset is set to offset bytes.
- `SEEK_CUR`: The offset is set to its current location plus offset bytes.
- `SEEK_END`: The offset is set to the size of the file plus offset bytes.
