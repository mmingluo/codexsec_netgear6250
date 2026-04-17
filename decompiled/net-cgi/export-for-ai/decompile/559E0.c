/*
 * func-name: .strncpy
 * func-address: 0x559e0
 * callers: 0x559d0
 * callees: none
 */

// attributes: thunk
char *strncpy(char *dest, const char *src, size_t n)
{
  FILE *v3; // $a0

  ((void (__fastcall *)(char *, const char *, size_t))handler)(dest, src, n);
  return (char *)fclose(v3);
}
