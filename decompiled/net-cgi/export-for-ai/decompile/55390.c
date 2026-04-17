/*
 * func-name: .fputc
 * func-address: 0x55390
 * callers: 0x55380
 * callees: none
 */

// attributes: thunk
int fputc(int c, FILE *stream)
{
  int v2; // $a1
  const char *v3; // $a0

  ((void (__fastcall *)(int, FILE *))handler)(c, stream);
  return (int)strrchr(v3, v2);
}
