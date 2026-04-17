/*
 * func-name: save_upgrade_fail_log
 * func-address: 0x1bb20
 * callers: 0x125dc, 0x1d594, 0x1d920, 0x1fea0, 0x27c90
 * callees: 0x5078c, 0x507dc, 0xfdfa0, 0xfdfac, 0xfe02c, 0xfe03c, 0xfe054, 0xfe090, 0xfe110, 0xfe12c, 0xfe140, 0xfe160, 0xfe168, 0xfe180, 0xfe188, 0xfe1d8, 0xfe1e0
 */

int save_upgrade_fail_log(char *format, ...)
{
  char *v2; // $a1
  const char *v3; // $s0
  struct tm *v4; // $s0
  FILE *v5; // $s1
  stat buf; // [sp+30h] [-170h] BYREF
  int v8; // [sp+CCh] [-D4h] BYREF
  char v9; // [sp+D0h] [-D0h]
  va_list v10; // [sp+D4h] [-CCh]
  time_t timer; // [sp+D8h] [-C8h] BYREF
  char s[128]; // [sp+DCh] [-C4h] BYREF
  char dest[22]; // [sp+15Ch] [-44h] BYREF
  __int16 v14; // [sp+172h] [-2Eh]
  __int16 v15; // [sp+174h] [-2Ch]
  __int16 v16; // [sp+176h] [-2Ah]
  __int16 v17; // [sp+178h] [-28h]
  __int16 v18; // [sp+17Ah] [-26h]
  _WORD v19[16]; // [sp+17Ch] [-24h] BYREF
  va_list arg; // [sp+1B4h] [+14h] BYREF

  va_start(arg, format);
  memset(s, 0, sizeof(s));
  strcpy(dest, "/tmp/upgrade_fail_log");
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  strcpy((char *)v19, "/tmp/upgrade_fail_log.old");
  v19[13] = 0;
  v19[14] = 0;
  v19[15] = 0;
  v8 = 0;
  v9 = 0;
  if ( config_match("fw_eventType", "0") || config_match("fw_eventType", "1") || config_match("fw_eventType", "2") )
  {
    v2 = "AUTO";
  }
  else if ( config_match("fw_eventType", "5") )
  {
    v2 = "APP";
  }
  else
  {
    v2 = "GUI";
  }
  dni_strlcpy(&v8, v2, 5);
  v3 = (const char *)config_get("time_zone");
  time(&timer);
  setenv("TZ", v3, 1);
  v4 = localtime(&timer);
  if ( !stat(dest, &buf) && buf.st_blocks >= 3145729 )
    rename(dest, (const char *)v19);
  v5 = fopen(dest, "a");
  if ( v5 )
  {
    dni_snprintf(
      s,
      128,
      "[%d-%d-%d %d:%d:%d]",
      v4->tm_year + 1900,
      v4->tm_mon + 1,
      v4->tm_mday,
      v4->tm_hour,
      v4->tm_min,
      v4->tm_sec);
    fprintf(v5, "%s[%s]:", s, (const char *)&v8);
    va_copy(v10, arg);
    vfprintf(v5, format, arg);
    fputc(10, v5);
    fclose(v5);
  }
  return _stack_chk_guard;
}
