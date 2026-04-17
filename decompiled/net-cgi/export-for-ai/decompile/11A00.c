/*
 * func-name: check_timestamp
 * func-address: 0x11a00
 * callers: 0xc2a0, 0xd7f0, 0xd8e4, 0x11be4, 0x11df0, 0x12298
 * callees: 0x50630, 0x50834, 0xfdfa0, 0xfe12c
 */

int __fastcall check_timestamp(int a1)
{
  int v2; // $s1

  if ( !config_match(a1, timestamp)
    || (v2 = 0, dni_strcmp(a1, "wifi_coverage")) && dni_strcmp(a1, "update_time") && dni_strcmp(a1, "usbport") )
  {
    v2 = 0;
    if ( dni_strcmp(a1, "open_browser_window")
      && dni_strcmp(a1, "usbport")
      && dni_strcmp(a1, "disk_remove")
      && dni_strcmp(a1, "device_update")
      && !config_match(a1, timestamp)
      && dni_strcmp(a1, "login")
      && dni_strcmp(a1, "multi_login")
      && dni_strcmp(a1, "change_language")
      && dni_strcmp(a1, "select_language") )
    {
      v2 = 1;
      config_get(a1);
      _nprintf("ERROR: timestamp is not matched. t1:%s t2:%s\n");
      ts_flag = 1;
    }
  }
  return v2;
}
