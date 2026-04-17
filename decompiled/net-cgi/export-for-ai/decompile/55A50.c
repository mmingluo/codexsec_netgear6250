/*
 * func-name: .recvfrom
 * func-address: 0x55a50
 * callers: 0x55a40
 * callees: none
 */

// attributes: thunk
ssize_t recvfrom(int fd, void *buf, size_t n, int flags, struct sockaddr *addr, socklen_t *addr_len)
{
  struct rusage *v6; // $a3
  int v7; // $a2
  void *v8; // $a1
  __pid_t v9; // $a0

  ((void (__fastcall *)(int, void *, size_t, int))handler)(fd, buf, n, flags);
  return wait4(v9, v8, v7, v6);
}
