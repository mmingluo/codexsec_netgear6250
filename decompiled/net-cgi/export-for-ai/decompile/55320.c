/*
 * func-name: .fgets
 * func-address: 0x55320
 * callers: 0x55310
 * callees: none
 */

// attributes: thunk
char *fgets(char *s, int n, FILE *stream)
{
  int v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(char *, int, FILE *))handler)(s, n, stream);
  return (char *)fopen64(v4, v3);
}
