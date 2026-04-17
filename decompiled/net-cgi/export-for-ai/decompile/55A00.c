/*
 * func-name: .strdup
 * func-address: 0x55a00
 * callers: 0x559f0
 * callees: none
 */

// attributes: thunk
char *strdup(const char *s)
{
  socklen_t v1; // $a3
  char *v2; // $a2
  const void *v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(const char *))handler)(s);
  return (char *)inet_ntop(v4, v3, v2, v1);
}
