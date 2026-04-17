/*
 * func-name: .lseek
 * func-address: 0x55ab0
 * callers: 0x55aa0
 * callees: none
 */

// attributes: thunk
__off_t lseek(int fd, __off_t offset, int whence)
{
  int v3; // $a1
  __pid_t v4; // $a0

  ((void (__fastcall *)(int, __off_t, int))handler)(fd, offset, whence);
  return kill(v4, v3);
}
