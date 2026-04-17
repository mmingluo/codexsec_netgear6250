/*
 * func-name: sub_41AC8
 * func-address: 0x41ac8
 * callers: none
 * callees: 0x10ffc, 0x2478c, 0x3f020, 0x3f7b4, 0x3fadc, 0x4012c, 0x40890, 0x417b8, 0x50630, 0xfdf80, 0xfe008, 0xfe078
 */

int __fastcall sub_41AC8(_DWORD *a1, int a2)
{
  int v4; // $s0
  int v5; // $s3
  int v6; // $a2
  int result; // $v0

  v4 = check_change(a1, a2);
  v5 = check_change_5g(a1, a2);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("** [config_wifi_settings] ** change_2g: %d, change_5g:%d");
  if ( v4 == 1 || v5 == 1 )
  {
    config_wlan_ap(a1, a2);
    config_wlan_ap_5g(a1, a2);
    if ( config_invmatch("ntgr_router", "1", v6) )
      config_set("support_seamless_roaming", "0");
    config_wladv(a1, a2);
    dword_FCBE0 = 1;
  }
  else
  {
    if ( check_change(a1, a2) == -1 || check_change_5g(a1, a2) == -1 )
      return dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Wifi Settings: Parameters error, please try again!");
    dword_FCBE0 = 0;
    refresh_time = "3";
  }
  config_ether(a1, a2);
  dword_FCBE0 = 1;
  set_config_timestamp();
  result = cgi_value((int)"changeIPFlag", a1, a2);
  if ( result )
  {
    post_status = 1;
    return result;
  }
  post_status = 0;
  return dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Wifi Settings: Parameters error, please try again!");
}
