/*
 * func-name: config_wladv
 * func-address: 0x3f7b4
 * callers: 0x41ac8
 * callees: 0x254c0, 0x3f4e8, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe0ec, 0xfe140
 */

int **__fastcall config_wladv(_DWORD *a1, int a2)
{
  int v4; // $a2
  int **result; // $v0
  int v6; // $v0
  char *v7; // $a1
  char *v8; // $a1
  int s[21]; // [sp+18h] [-54h] BYREF

  memset(s, 0, 0x50u);
  s[2] = (int)is_valid_0_1;
  s[7] = (int)is_valid_0_1;
  s[5] = (int)"wifiDisablePIN";
  s[10] = (int)"numOfEntries";
  s[0] = (int)"wifiEnablePIN";
  s[1] = (int)"endis_pin";
  s[3] = (int)set_elem;
  s[11] = (int)"wps_pin_attack_num";
  s[6] = (int)"wps_pin_attack_check";
  s[4] = 1;
  s[8] = (int)set_elem;
  s[9] = 1;
  s[13] = (int)set_elem;
  s[14] = 1;
  s[12] = (int)is_valid_wps_fail_count;
  if ( config_set_cgi(s, a1, a2) )
  {
    if ( config_invmatch("wps_lock_down", "0", v4) && config_match("endis_pin", "0") )
      config_set("wps_lock_down", "0");
    if ( config_match("endis_pin", "1") )
      config_set("wps_pin_history_failures", "0");
    v6 = config_match("endis_ssid_broadcast", "1");
    v7 = "0";
    if ( !v6 )
      v7 = "1";
    config_set("wl0.1_closed", v7);
    if ( config_match("endis_pin", "1") )
    {
      config_set("wps_aplockdown", "0");
      config_set("wps_perm_lock", "1");
      config_set("wps_aplockdown_forceon", "1");
      config_set("wps_addER", "0");
      v8 = "1";
    }
    else
    {
      config_set("wps_aplockdown", "");
      config_set("wps_perm_lock", "");
      config_set("wps_aplockdown_forceon", "0");
      config_set("wps_addER", "");
      v8 = "0";
    }
    config_set("wla_endis_pin", v8);
    if ( config_match("lan_wps_oob", "enable") )
      system("/sbin/genr_ssid_key  >/dev/console");
    return (int **)change_wps();
  }
  else
  {
    result = &http_code;
    http_code = (_DWORD *)&stru_190;
  }
  return result;
}
