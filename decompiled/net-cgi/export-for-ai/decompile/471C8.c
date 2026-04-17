/*
 * func-name: get_cur_time
 * func-address: 0x471c8
 * callers: 0x14104, 0x16ff4, 0x4728c
 * callees: 0xfe03c, 0xfe0b8, 0xfe110, 0xfe12c, 0xfe160
 */

char *get_cur_time()
{
  const char *v0; // $v0
  struct tm *v1; // $v0
  time_t timer; // [sp+1Ch] [-8h] BYREF

  time(&timer);
  v0 = (const char *)config_get("time_zone");
  setenv("TZ", v0, 1);
  v1 = localtime(&timer);
  strftime(byte_B5380, 0x80u, "%A, %b %d, %Y %T", v1);
  setenv("TZ", "GMT-0", 1);
  return byte_B5380;
}
