/*
 * func-name: .flock
 * func-address: 0x55590
 * callers: 0x55580
 * callees: none
 */

// attributes: thunk
int flock(int fd, int operation)
{
  return ((int (__fastcall *)(int, int))handler)(fd, operation);
}
