/*
 * func-name: .syslog
 * func-address: 0x557f0
 * callers: 0x557e0
 * callees: none
 */

// attributes: thunk
void syslog(int pri, const char *fmt, ...)
{
  char *v2; // $a1
  const char *v3; // $a0

  ((void (__fastcall *)(int, const char *))handler)(pri, fmt);
  realpath(v3, v2);
}
