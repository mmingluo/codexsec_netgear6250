/*
 * func-name: .sprintf
 * func-address: 0x55b10
 * callers: 0x55b00
 * callees: none
 */

// attributes: thunk
int sprintf(char *s, const char *format, ...)
{
  unsigned int v2; // $a0

  ((void (__fastcall *)(char *, const char *))handler)(s, format);
  return sleep(v2);
}
