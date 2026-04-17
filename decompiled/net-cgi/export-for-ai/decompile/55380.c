/*
 * func-name: .strncmp
 * func-address: 0x55380
 * callers: 0x55370
 * callees: none
 */

// attributes: thunk
int strncmp(const char *s1, const char *s2, size_t n)
{
  FILE *v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(const char *, const char *, size_t))handler)(s1, s2, n);
  return fputc(v4, v3);
}
