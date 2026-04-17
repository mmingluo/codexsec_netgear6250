/*
 * func-name: .fwrite
 * func-address: 0x55810
 * callers: 0x55800
 * callees: none
 */

// attributes: thunk
size_t fwrite(const void *ptr, size_t size, size_t n, FILE *s)
{
  const char *v4; // $a1
  const char *v5; // $a0

  ((void (__fastcall *)(const void *, size_t, size_t, FILE *))handler)(ptr, size, n, s);
  return strspn(v5, v4);
}
