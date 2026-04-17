/*
 * func-name: cmd_wireless_schedule
 * func-address: 0x1acc8
 * callers: 0x11f18
 * callees: 0x501f0, 0x50630, 0x5078c, 0xfdfa0, 0xfe008, 0xfe078, 0xfe0ec, 0xfe110, 0xfe12c, 0xfe14c, 0xfe168
 */

int cmd_wireless_schedule()
{
  int v0; // $a2
  const char *v1; // $a0
  const char *v3; // $v0
  const char *v4; // $v0
  char *v5; // $v0
  int v6; // [sp+14h] [-98h]
  int v7; // [sp+18h] [-94h]
  char s[128]; // [sp+24h] [-88h] BYREF

  if ( config_match("conf_time", "1") && config_invmatch("pcTime", "", v0) )
  {
    system("killall ntpclient > /dev/console");
    v3 = (const char *)config_get("time_zone");
    setenv("TZ", v3, 1);
    v4 = (const char *)config_get("pcTime");
    dni_snprintf(s, 128, "'%s'", v4);
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("cmd: %s");
    v5 = strtok(s, "'");
    dni_system("/dev/console", 0, "/bin/date", "-s", v5, 0, &unk_882F0);
    setenv("TZ", "GMT-0", 1);
    dni_system(0, 0, "/bin/touch", "/tmp/manual_clock", 0, v6, v7);
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("wireless schedule");
  system("/sbin/cmdsched > /dev/console");
  system("/sbin/cmdsched_wlan_status 11g > /dev/console");
  if ( config_match("wlg_onoff_sched", "1") )
    v1 = "wlan schedule 11g off > /dev/console";
  else
    v1 = "wlan schedule 11g on > /dev/console";
  system(v1);
  return _stack_chk_guard;
}
