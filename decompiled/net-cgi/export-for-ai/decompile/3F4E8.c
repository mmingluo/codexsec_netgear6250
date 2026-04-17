/*
 * func-name: change_wps
 * func-address: 0x3f4e8
 * callers: 0x3f7b4, 0x3fadc, 0x41fe0, 0x4d4ac, 0x4f910
 * callees: 0x22330, 0xfdf80, 0xfdfa0
 */

int change_wps()
{
  _BOOL4 v0; // $s4
  char *v1; // $a1
  _BOOL4 v2; // $s4
  char *v3; // $a1

  v0 = enable_ap((int)"bgn");
  if ( (!config_match("wl_acl_num", "0") && !config_match("wl_acl_num", "") || !config_match("wl_acl_enable", "1"))
    && !config_match("wl_sectype", "2")
    && !config_match("wl_sectype", "3")
    && !config_match("wl_sectype", "4")
    && !config_match("endis_ssid_broadcast", "0") )
  {
    if ( !v0 )
    {
      v1 = "1";
      goto LABEL_5;
    }
    if ( !config_match("wds_endis_fun", "1") )
    {
      v1 = "1";
      goto LABEL_5;
    }
  }
  v1 = "0";
LABEL_5:
  config_set("endis_wl_wps", v1);
  v2 = enable_ap((int)"an");
  if ( (!config_match("wl_acl_num", "0") && !config_match("wl_acl_num", "") || !config_match("wla_access_ctrl_on", "1"))
    && !config_match("wla_sectype", "2")
    && !config_match("wla_sectype", "3")
    && !config_match("wla_sectype", "4")
    && !config_match("wla_endis_ssid_broadcast", "0") )
  {
    if ( !v2 )
    {
      v3 = "1";
      return config_set("endis_wla_wps", v3);
    }
    if ( !config_match("wla_wds_endis_fun", "1") )
    {
      v3 = "1";
      return config_set("endis_wla_wps", v3);
    }
  }
  v3 = "0";
  return config_set("endis_wla_wps", v3);
}
