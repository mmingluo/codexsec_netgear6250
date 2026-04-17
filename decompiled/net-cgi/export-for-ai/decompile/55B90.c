/*
 * func-name: .bind
 * func-address: 0x55b90
 * callers: 0x55b80
 * callees: none
 */

// attributes: thunk
int bind(int fd, const struct sockaddr *addr, socklen_t len)
{
  char *const *__attribute__((__org_arrdim(0,0))) v3; // $a2
  char *const *__attribute__((__org_arrdim(0,0))) v4; // $a1
  const char *v5; // $a0

  ((void (__fastcall *)(int, const struct sockaddr *, socklen_t))handler)(fd, addr, len);
  return execve(v5, v4, v3);
}
