/*
 * func-name: set_router_nosec
 * func-address: 0x31478
 * callers: 0x31520
 * callees: 0x4a958, 0xfdf80
 */

int __fastcall set_router_nosec(int a1, int a2)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0

  if ( a2 == 1 )
  {
    v4 = set_ssid_show_in_soap(a1);
    config_set("sta_temp_ssid", v4);
    return config_secoff("sta_temp_");
  }
  else
  {
    result = 2;
    if ( a2 == 2 )
    {
      v3 = set_ssid_show_in_soap(a1);
      config_set("sta_wla_temp_ssid", v3);
      return config_secoff("sta_wla_temp_");
    }
  }
  return result;
}
