/*
 * func-name: .printf
 * func-address: 0x55250
 * callers: none
 * callees: none
 */

// attributes: thunk
int printf(const char *format, ...)
{
  int v1; // $a0
  int result; // $v0

  ((void (__fastcall *)(const char *))handler)(format);
  exit(v1);
  return result;
}
