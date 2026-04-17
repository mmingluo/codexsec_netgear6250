/*
 * func-name: .strftime
 * func-address: 0x557d0
 * callers: 0x557c0
 * callees: none
 */

// attributes: thunk
size_t strftime(char *s, size_t maxsize, const char *format, const struct tm *tp)
{
  const time_t *v4; // $a0

  ((void (__fastcall *)(char *, size_t, const char *, const struct tm *))handler)(s, maxsize, format, tp);
  return (size_t)gmtime(v4);
}
