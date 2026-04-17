/*
 * func-name: .strcat
 * func-address: 0x55750
 * callers: 0x55740
 * callees: none
 */

// attributes: thunk
char *strcat(char *dest, const char *src)
{
  int v2; // $a0

  ((void (__fastcall *)(char *, const char *))handler)(dest, src);
  return (char *)config_commit(v2);
}
