/*
 * func-name: .connect
 * func-address: 0x55b50
 * callers: 0x55b40
 * callees: none
 */

// attributes: thunk
int connect(int fd, const struct sockaddr *addr, socklen_t len)
{
  fd_set *v3; // $a3
  fd_set *v4; // $a2
  fd_set *v5; // $a1
  int v6; // $a0
  struct timeval *v8; // [sp+10h] [+10h]

  ((void (__fastcall *)(int, const struct sockaddr *, socklen_t))handler)(fd, addr, len);
  return select(v6, v5, v4, v3, v8);
}
