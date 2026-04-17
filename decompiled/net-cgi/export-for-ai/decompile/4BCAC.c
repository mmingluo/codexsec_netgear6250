/*
 * func-name: sub_4BCAC
 * func-address: 0x4bcac
 * callers: none
 * callees: 0xfdfa0, 0xfe12c, 0xfe1b4
 */

int __fastcall sub_4BCAC(FILE *stream)
{
  const char *v2; // $s1
  int v3; // $s0
  int v4; // $a1
  int result; // $v0
  char *v6; // $a0

  v2 = (const char *)config_get("wl_sectype");
  if ( config_match("wl0.1_akm", "") && config_match("wl0.1_wep", "disabled") )
  {
    v2 = "1";
  }
  else if ( config_match("wl0.1_akm", "") && config_match("wl0.1_wep", "enabled") )
  {
    v2 = "2";
  }
  else if ( config_match("wl0.1_akm", "psk ") )
  {
    if ( config_match("wl0.1_crypto", "tkip") )
      v2 = "3";
    else
      v2 = "4";
  }
  else if ( config_match("wl0.1_akm", "psk2 ") )
  {
    v2 = "6";
  }
  else if ( config_match("wl0.1_akm", "psk psk2 ") )
  {
    v2 = "7";
  }
  fputs(v2, stream);
  v3 = *v2;
  v4 = config_get("wl0.1_wpa_psk");
  if ( v3 == 51 )
  {
    v6 = "wl_wpa1_psk";
    return config_set(v6, v4);
  }
  if ( v3 == 52 )
  {
    v6 = "wl_wpa2_psk";
    return config_set(v6, v4);
  }
  result = 53;
  if ( v3 == 53 )
  {
    v6 = "wl_wpas_psk";
    return config_set(v6, v4);
  }
  return result;
}
