/*
 * func-name: .dup2
 * func-address: 0x55480
 * callers: 0x55470
 * callees: none
 */

// attributes: thunk
int dup2(int fd, int fd2)
{
  return ((int (__fastcall *)(int, int))handler)(fd, fd2);
}
