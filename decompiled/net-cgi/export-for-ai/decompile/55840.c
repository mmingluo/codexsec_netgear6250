/*
 * func-name: .vsnprintf
 * func-address: 0x55840
 * callers: 0x55830
 * callees: none
 */

// attributes: thunk
int vsnprintf(char *s, size_t maxlen, const char *format, __gnuc_va_list arg)
{
  int v4; // $a2
  int v5; // $a1
  int v6; // $a0

  ((void (__fastcall *)(char *, size_t, const char *, __gnuc_va_list))handler)(s, maxlen, format, arg);
  return strlcpy(v6, v5, v4);
}
