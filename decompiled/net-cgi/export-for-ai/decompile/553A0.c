/*
 * func-name: .strrchr
 * func-address: 0x553a0
 * callers: 0x55390
 * callees: none
 */

// attributes: thunk
char *strrchr(const char *s, int c)
{
  struct stat *v2; // $a1
  const char *v3; // $a0

  ((void (__fastcall *)(const char *, int))handler)(s, c);
  return (char *)stat(v3, v2);
}
