/*
 * func-name: .strcmp
 * func-address: 0x55c50
 * callers: 0x55c40
 * callees: none
 */

// attributes: thunk
int strcmp(const char *s1, const char *s2)
{
  FILE *v2; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(s1, s2);
  return ftell(v2);
}
