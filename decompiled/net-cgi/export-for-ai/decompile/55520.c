/*
 * func-name: .accept
 * func-address: 0x55520
 * callers: 0x55510
 * callees: none
 */

// attributes: thunk
int accept(int fd, struct sockaddr *addr, socklen_t *addr_len)
{
  ((void (__fastcall *)(int, struct sockaddr *, socklen_t *))handler)(fd, addr, addr_len);
  return fork();
}
