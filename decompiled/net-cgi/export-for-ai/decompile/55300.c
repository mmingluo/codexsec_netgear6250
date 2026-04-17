/*
 * func-name: .index
 * func-address: 0x55300
 * callers: 0x552f0
 * callees: none
 */

// attributes: thunk
char *index(const char *s, int c)
{
  char *v2; // $a1
  FILE *v3; // $a0
  char *result; // $v0

  ((void (__fastcall *)(const char *, int))handler)(s, c);
  setbuf(v3, v2);
  return result;
}
