/*
 * func-name: .gmtime
 * func-address: 0x557e0
 * callers: 0x557d0
 * callees: none
 */

// attributes: thunk
struct tm *gmtime(const time_t *timer)
{
  const char *v1; // $a1
  int v2; // $a0
  struct tm *result; // $v0

  ((void (__fastcall *)(const time_t *))handler)(timer);
  syslog(v2, v1);
  return result;
}
