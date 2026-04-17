/*
 * func-name: .realpath
 * func-address: 0x55800
 * callers: 0x557f0
 * callees: none
 */

// attributes: thunk
char *realpath(const char *name, char *resolved)
{
  FILE *v2; // $a3
  size_t v3; // $a2
  size_t v4; // $a1
  const void *v5; // $a0

  ((void (__fastcall *)(const char *, char *))handler)(name, resolved);
  return (char *)fwrite(v5, v4, v3, v2);
}
