/*
 * func-name: .strchr
 * func-address: 0x55350
 * callers: 0x55340
 * callees: none
 */

// attributes: thunk
char *strchr(const char *s, int c)
{
  int v2; // $a0

  ((void (__fastcall *)(const char *, int))handler)(s, c);
  return (char *)config_restore(v2);
}
