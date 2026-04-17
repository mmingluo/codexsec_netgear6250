/*
 * func-name: .getsockname
 * func-address: 0x55500
 * callers: 0x554f0
 * callees: none
 */

// attributes: thunk
int getsockname(int fd, struct sockaddr *addr, socklen_t *len)
{
  int v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(int, struct sockaddr *, socklen_t *))handler)(fd, addr, len);
  return stat64(v4, v3);
}
