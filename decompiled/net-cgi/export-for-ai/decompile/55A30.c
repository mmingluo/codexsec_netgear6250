/*
 * func-name: .ioctl
 * func-address: 0x55a30
 * callers: 0x55a20
 * callees: none
 */

// attributes: thunk
int ioctl(int fd, unsigned int request, ...)
{
  double v2; // $f12
  double v3; // $f14
  int result; // $v0

  ((void (__fastcall *)(int, unsigned int))handler)(fd, request);
  pow(v2, v3);
  return result;
}
