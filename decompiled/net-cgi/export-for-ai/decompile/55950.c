/*
 * func-name: .vfprintf
 * func-address: 0x55950
 * callers: 0x55940
 * callees: none
 */

// attributes: thunk
int vfprintf(FILE *s, const char *format, __gnuc_va_list arg)
{
  int v3; // $a2
  int v4; // $a1
  int v5; // $a0

  ((void (__fastcall *)(FILE *, const char *, __gnuc_va_list))handler)(s, format, arg);
  return socket(v5, v4, v3);
}
