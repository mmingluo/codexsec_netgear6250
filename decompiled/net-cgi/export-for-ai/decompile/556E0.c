/*
 * func-name: .strcpy
 * func-address: 0x556e0
 * callers: 0x556d0
 * callees: none
 */

// attributes: thunk
char *strcpy(char *dest, const char *src)
{
  size_t v2; // $a2
  void *v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(char *, const char *))handler)(dest, src);
  return (char *)read(v4, v3, v2);
}
