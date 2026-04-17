/*
 * func-name: .fputs
 * func-address: 0x55430
 * callers: 0x55420
 * callees: none
 */

// attributes: thunk
int fputs(const char *s, FILE *stream)
{
  const char *v2; // $a0

  ((void (__fastcall *)(const char *, FILE *))handler)(s, stream);
  return unlink(v2);
}
