/*
 * func-name: save_time
 * func-address: 0x1bff8
 * callers: 0x1f990, 0x1fea0
 * callees: 0x1bf90, 0x50630, 0x5078c, 0xfdf80, 0xfdfe0, 0xfe03c, 0xfe078, 0xfe110, 0xfe12c, 0xfe160, 0xfe168
 */

int __fastcall save_time(int a1)
{
  const char *v2; // $s1
  struct tm *v3; // $v0
  int uptime; // $v0
  time_t timer; // [sp+30h] [-8Ch] BYREF
  char s[128]; // [sp+34h] [-88h] BYREF

  if ( access("/tmp/ntp_updated", 0) )
  {
    uptime = get_uptime();
    sprintf(s, "%ld", uptime);
    _nprintf("Not get NTP time temporarily, save uptime instead. %s > %s");
    config_set(a1, s);
  }
  else
  {
    v2 = (const char *)config_get("time_zone");
    time(&timer);
    setenv("TZ", v2, 1);
    v3 = localtime(&timer);
    dni_snprintf(
      s,
      128,
      "%d_%d.%d_%d:%d:%d",
      v3->tm_year + 1900,
      v3->tm_mon + 1,
      v3->tm_mday,
      v3->tm_hour,
      v3->tm_min,
      v3->tm_sec);
    config_set(a1, s);
    _nprintf("save time: %s > %s");
  }
  return _stack_chk_guard;
}
