/*
 * func-name: .inet_ntop
 * func-address: 0x55a10
 * callers: 0x55a00
 * callees: none
 */

// attributes: thunk
const char *inet_ntop(int af, const void *cp, char *buf, socklen_t len)
{
  size_t v4; // $a3
  char *v5; // $a2
  const regex_t *v6; // $a1
  int v7; // $a0

  ((void (__fastcall *)(int, const void *, char *, socklen_t))handler)(af, cp, buf, len);
  return (const char *)regerror(v7, v6, v5, v4);
}
