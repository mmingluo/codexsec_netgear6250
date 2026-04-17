/*
 * func-name: cmd_wps
 * func-address: 0x1aa24
 * callers: 0x11f18
 * callees: 0x34a48, 0x501f0, 0x50630, 0x51278, 0xfe0ec
 */

int __fastcall cmd_wps(int a1)
{
  int result; // $v0
  int v2; // $v0
  int v3; // $v0

  if ( a1 == 1 )
  {
    _nprintf("cmd_wps, before system.\n");
    system("/bin/sh /sbin/wps_button_gui >/dev/console");
    return _nprintf("cmd_wps, push button.\n");
  }
  else if ( a1 == 2 )
  {
    v2 = cat_file("/tmp/wps_client_pin");
    v3 = str_replace_n(v2);
    dni_system("/dev/console", 0, "/sbin/wlan", "wps", "--client_pin", v3, 0);
    return _nprintf("cmd_wps, pin num\n");
  }
  else
  {
    result = 3;
    if ( a1 == 3 )
    {
      system("wlan wps --wps_stop >/dev/console");
      return _nprintf("cmd_wps, cancle\n");
    }
  }
  return result;
}
