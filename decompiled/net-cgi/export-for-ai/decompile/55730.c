/*
 * func-name: .setsockopt
 * func-address: 0x55730
 * callers: 0x55720
 * callees: none
 */

// attributes: thunk
int setsockopt(int fd, int level, int optname, const void *optval, socklen_t optlen)
{
  int v5; // $a3
  size_t v6; // $a2
  const void *v7; // $a1
  int v8; // $a0
  socklen_t v10; // [sp+14h] [+14h]

  ((void (__fastcall *)(int, int, int, const void *))handler)(fd, level, optname, optval);
  return sendto(v8, v7, v6, v5, (const struct sockaddr *)optlen, v10);
}
