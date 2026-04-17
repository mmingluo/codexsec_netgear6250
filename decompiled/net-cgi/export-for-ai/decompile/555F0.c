/*
 * func-name: .memset
 * func-address: 0x555f0
 * callers: 0x555e0
 * callees: none
 */

// attributes: thunk
void *memset(void *s, int c, size_t n)
{
  int v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(void *, int, size_t))handler)(s, c, n);
  return (void *)listen(v4, v3);
}
