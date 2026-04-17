/*
 * func-name: .memcpy
 * func-address: 0x554f0
 * callers: 0x554e0
 * callees: none
 */

// attributes: thunk
void *memcpy(void *dest, const void *src, size_t n)
{
  socklen_t *v3; // $a2
  struct sockaddr *v4; // $a1
  int v5; // $a0

  ((void (__fastcall *)(void *, const void *, size_t))handler)(dest, src, n);
  return (void *)getsockname(v5, v4, v3);
}
