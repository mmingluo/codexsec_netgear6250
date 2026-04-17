/*
 * func-name: .regcomp
 * func-address: 0x55270
 * callers: 0x55260
 * callees: none
 */

// attributes: thunk
int regcomp(regex_t *preg, const char *pattern, int cflags)
{
  const char *v3; // $a0

  ((void (__fastcall *)(regex_t *, const char *, int))handler)(preg, pattern, cflags);
  return inet_addr(v3);
}
