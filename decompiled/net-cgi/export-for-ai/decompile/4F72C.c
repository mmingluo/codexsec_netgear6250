/*
 * func-name: config_sta_wlan_5g
 * func-address: 0x4f72c
 * callers: 0x2b854, 0x4f910
 * callees: 0x4bfb0, 0x4c7c4, 0x4d0dc, 0x5078c, 0xfdf80, 0xfdfa0, 0xfe12c, 0xfe168
 */

int config_sta_wlan_5g()
{
  char *v0; // $a1
  const char *v1; // $v0
  const char *v2; // $v0
  char v4[128]; // [sp+1Ch] [-A4h] BYREF
  char v5[32]; // [sp+9Ch] [-24h] BYREF

  sub_4BFB0((int *)off_80288);
  config_set("wla_simple_mode", "9");
  if ( config_match("wla_simple_mode", "3")
    || config_match("wla_simple_mode", "5")
    || config_match("wla_simple_mode", "6") )
  {
    v0 = "1";
  }
  else
  {
    v0 = "0";
  }
  config_set("wla_disablecoext", v0);
  config_set("wla_simple_mode", "9");
  v1 = (const char *)config_get("sta_wla_temp_sectype");
  dni_snprintf(v5, 32, "%s", v1);
  if ( v5[0] == 50 )
  {
    sub_4C7C4();
  }
  else if ( v5[0] != 49 )
  {
    v2 = (const char *)config_get("sta_wla_temp_wpa_psk");
    dni_snprintf(v4, 128, "%s", v2);
    config_secwpa("sta_wla_", v5, v4);
  }
  return _stack_chk_guard;
}
