/*
 * func-name: .snprintf
 * func-address: 0x558c0
 * callers: 0x558b0
 * callees: none
 */

// attributes: thunk
int snprintf(char *s, size_t maxlen, const char *format, ...)
{
  int v3; // $a1
  const char *v4; // $a0

  ((void (__fastcall *)(char *, size_t, const char *))handler)(s, maxlen, format);
  return access(v4, v3);
}
