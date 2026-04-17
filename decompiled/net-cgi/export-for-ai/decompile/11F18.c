/*
 * func-name: cgi_commit
 * func-address: 0x11f18
 * callers: 0xb80c, 0xb8f4
 * callees: 0x1a740, 0x1a75c, 0x1a7d8, 0x1a86c, 0x1a904, 0x1a958, 0x1a9ac, 0x1a9e0, 0x1aa24, 0x1ab70, 0x1abc8, 0x1ac6c, 0x1acc8, 0x1af4c, 0x1af68, 0x1afa8, 0x1b26c, 0x1b274, 0x1b2cc, 0x1b424, 0x3ad30, 0x506d8, 0xfdfdc, 0xfe0d4, 0xfe170, 0xfe234
 */

__pid_t cgi_commit()
{
  __pid_t result; // $v0

  result = fork();
  if ( !result )
  {
    safe_fork();
    if ( dword_FCBE0 == 1 )
      cmd_wireless();
    if ( dword_FCBE0 == 1 && dword_FCBDC == 1 )
      sleep(2u);
    if ( dword_FCBDC == 1 )
      cmd_lan();
    if ( dword_FCBD4 != 1 )
    {
      if ( dword_FCBD8 != 1 )
      {
        if ( dword_FCBFC == 1 )
          cmd_wps(wps_start);
        if ( dword_FCC04 == 1 )
          cmd_eth();
        if ( dword_FCC00 == 1 )
          ping_webSite();
        if ( dword_FCBF0 == 1 )
          cmd_wifi_coexist(able_coexist);
        if ( dword_FCBF4 == 1 )
          cmd_wifi_restart();
        if ( dword_FCBF8 == 1 )
          cmd_hid_wireless();
        if ( dword_FCC0C == 1 )
          cmd_ap_static();
        if ( dword_FCC14 == 1 )
          cmd_led();
        if ( dword_FCC18 == 1 )
          cmd_https();
        if ( dword_FCC20 == 1 )
          cmd_wireless_schedule();
        if ( dword_FCC24 == 1 )
          cmd_ntp();
        if ( dword_FCC28 == 1 )
          cmd_set_region();
        if ( dword_FCC2C == 1 )
          cmd_wlacl_on();
        if ( dword_FCC30 == 1 )
          cmd_register();
        if ( cgi_parentalcontrol == 1 )
        {
          cgi_parentalcontrol = 0;
          cmd_parentalcontrol();
        }
        if ( dword_FCC34 == 1 )
          cmd_collect_log();
        if ( dword_FCC38 == 1 )
          cmd_collect();
        config_commit();
        sleep(1u);
        exit(0);
      }
      cmd_reboot();
    }
    cmd_factory();
  }
  return result;
}
