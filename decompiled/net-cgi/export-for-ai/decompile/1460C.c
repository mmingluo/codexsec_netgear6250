/*
 * func-name: sub_1460C
 * func-address: 0x1460c
 * callers: none
 * callees: 0xfdfa0, 0xfe008
 */

int __fastcall sub_1460C(FILE *stream)
{
  int v2; // $a2
  int v3; // $a2
  int v4; // $a2
  int v5; // $a0
  int v7; // $a2
  int v8; // $a2
  int v9; // $a2
  int v10; // $a2
  int v11; // $a2

  if ( !config_match("wl_sectype", "2")
    && !config_match("wl_sectype", "3")
    && !config_match("endis_ssid_broadcast", "0")
    && !config_match("wla_endis_ssid_broadcast", "0")
    && !config_match("wla_sectype", "2")
    && !config_match("wla_sectype", "3") )
  {
    if ( config_match("endis_wl_radio", "0") )
    {
      if ( !config_match("endis_wla_radio", "0") )
      {
        v5 = 49;
        return fputc(v5, stream);
      }
      goto LABEL_7;
    }
LABEL_13:
    v5 = 49;
    return fputc(v5, stream);
  }
  if ( config_match("fastlane_surfing_type", "1") )
  {
    if ( config_match("furfing_mode_type", "2.4G")
      && config_invmatch("wla_sectype", "2", v2)
      && config_invmatch("wla_sectype", "3", v3)
      && config_invmatch("wla_endis_ssid_broadcast", "0", v10)
      && config_invmatch("endis_wla_radio", "0", v11) )
    {
      v5 = 49;
      return fputc(v5, stream);
    }
    if ( config_match("furfing_mode_type", "5G")
      && config_invmatch("wl_sectype", "2", v4)
      && config_invmatch("wl_sectype", "3", v7)
      && config_invmatch("endis_ssid_broadcast", "0", v8)
      && config_invmatch("endis_wl_radio", "0", v9) )
    {
      goto LABEL_13;
    }
  }
LABEL_7:
  v5 = 48;
  return fputc(v5, stream);
}
