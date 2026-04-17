/*
 * func-name: set_wlan_nosec
 * func-address: 0x30f60
 * callers: 0x33a90, 0x34184
 * callees: 0x4a958, 0xfdf80
 */

int __fastcall set_wlan_nosec(int a1, int a2)
{
  int result; // $v0
  int v4; // $v0
  char *v5; // $a0
  int v6; // $v0

  if ( a2 == 1 )
  {
    config_set("wl_same_sec", "0");
    config_set("wl_sectype", "1");
    v6 = set_ssid_show_in_soap(a1);
    config_set("wl_ssid", v6);
    v5 = "wl_";
  }
  else
  {
    result = 2;
    if ( a2 != 2 )
      return result;
    config_set("wla_same_sec", "0");
    config_set("wla_sectype", "1");
    v4 = set_ssid_show_in_soap(a1);
    config_set("wla_ssid", v4);
    v5 = "wla_";
  }
  return config_secoff(v5);
}
