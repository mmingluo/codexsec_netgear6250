/*
 * func-name: sub_11348
 * func-address: 0x11348
 * callers: none
 * callees: 0x11284, 0xfdf80
 */

int __fastcall sub_11348(_DWORD *a1, int a2)
{
  do_setting(off_7D8F8, a1, a2);
  config_set("lan_dhcp", "0");
  config_set("redirect_ap_flow", "1");
  config_set("ap_static_flag", "1");
  post_status = 1;
  return dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "AP Continue: Parameters error, please try again!");
}
