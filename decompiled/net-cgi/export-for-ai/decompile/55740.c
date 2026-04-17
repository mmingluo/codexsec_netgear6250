/*
 * func-name: .sendto
 * func-address: 0x55740
 * callers: 0x55730
 * callees: none
 */

// attributes: thunk
ssize_t sendto(int fd, const void *buf, size_t n, int flags, const struct sockaddr *addr, socklen_t addr_len)
{
  const char *v6; // $a1
  char *v7; // $a0

  ((void (__fastcall *)(int, const void *, size_t, int))handler)(fd, buf, n, flags);
  return (ssize_t)strcat(v7, v6);
}
