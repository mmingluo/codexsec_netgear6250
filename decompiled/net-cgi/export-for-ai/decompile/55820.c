/*
 * func-name: .strspn
 * func-address: 0x55820
 * callers: 0x55810
 * callees: none
 */

// attributes: thunk
size_t strspn(const char *s, const char *accept)
{
  const char *v2; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(s, accept);
  return puts(v2);
}
