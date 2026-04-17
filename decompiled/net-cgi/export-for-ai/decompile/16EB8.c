/*
 * func-name: handle_recovry_timezone
 * func-address: 0x16eb8
 * callers: 0x16ff4
 * callees: 0xfdf80, 0xfe0b8, 0xfe110, 0xfe12c, 0xfe140, 0xfe160, 0xfe168, 0xfe1d0
 */

int handle_recovry_timezone()
{
  const char *v0; // $v0
  const char *v1; // $v0
  struct tm *v2; // $s1
  time_t timer; // [sp+18h] [-88h] BYREF
  char s[128]; // [sp+1Ch] [-84h] BYREF

  v0 = (const char *)config_get("password_recovered_timestamp_sec");
  timer = atol(v0);
  v1 = (const char *)config_get("time_zone");
  setenv("TZ", v1, 1);
  v2 = localtime(&timer);
  setenv("TZ", "GMT-0", 1);
  memset(s, 0, sizeof(s));
  strftime(s, 0x80u, "%A, %b %d, %Y %T", v2);
  config_set("password_recovered_timestamp", s);
  return _stack_chk_guard;
}
