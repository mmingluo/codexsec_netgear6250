/*
 * func-name: .strncasecmp
 * func-address: 0x556d0
 * callers: 0x556c0
 * callees: none
 */

// attributes: thunk
int strncasecmp(const char *s1, const char *s2, size_t n)
{
  const char *v3; // $a1
  char *v4; // $a0

  ((void (__fastcall *)(const char *, const char *, size_t))handler)(s1, s2, n);
  return (int)strcpy(v4, v3);
}
