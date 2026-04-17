/*
 * func-name: config_wlan_ap_5g
 * func-address: 0x3f020
 * callers: 0x41ac8
 * callees: 0x10ffc, 0x11284, 0x254c0, 0x4c178, 0x4c298, 0x4d0dc, 0x50934, 0xfdf80, 0xfdfa0, 0xfe12c
 */

int **__fastcall config_wlan_ap_5g(_DWORD *a1, int a2)
{
  int v4; // $v0
  int **result; // $v0
  int **v6; // $s0
  int v7; // $v0
  int v8; // $v0
  char **v9; // $a0
  int v10[66]; // [sp+1Ch] [-108h] BYREF

  config_set("lan_wps_oob", "disabled");
  config_set("wla0.1_bss_enabled", "1");
  config_set("refresh_page", "ap_setting");
  v4 = config_get("ntgr_router");
  v10[14] = dni_atoi(v4);
  v10[4] = 1;
  v10[9] = 1;
  v10[19] = 1;
  v10[15] = (int)"ether_band";
  v10[5] = (int)"enableExt";
  v10[0] = (int)"smartConnect";
  v10[16] = (int)"primaryradio";
  v10[6] = (int)"enable_ext";
  v10[17] = (int)is_valid_soap_radio;
  v10[1] = (int)"smart_connect";
  v10[2] = (int)is_valid_0_1;
  v10[10] = (int)"autoSync";
  v10[20] = (int)"wifiRegion";
  v10[7] = (int)is_valid_0_1;
  v10[11] = (int)"support_seamless_roaming";
  v10[21] = (int)"wla_country";
  v10[3] = (int)set_elem;
  v10[8] = (int)set_elem;
  v10[22] = (int)is_valid_region;
  v10[12] = (int)is_valid_0_1;
  v10[13] = (int)set_elem;
  v10[18] = (int)set_elem;
  v10[23] = (int)set_elem;
  v10[25] = (int)"wifi5GHzSSID";
  v10[24] = 1;
  v10[28] = (int)set_elem;
  v10[29] = 1;
  v10[31] = (int)"wla_ap_mode";
  v10[26] = (int)"wla_ssid";
  v10[27] = (int)is_valid_ssid;
  v10[30] = (int)"wifiAPMode5g";
  v10[32] = (int)is_valid_0_1;
  v10[35] = (int)"wifiAPMode5g";
  v10[34] = 1;
  v10[39] = 1;
  v10[44] = 1;
  v10[49] = 1;
  v10[36] = (int)"endis_wla_radio";
  v10[54] = 1;
  v10[59] = 1;
  v10[37] = (int)is_valid_0_1;
  v10[42] = (int)is_valid_0_1;
  v10[40] = (int)"wifiSSIDBroadcast5g";
  v10[47] = (int)is_valid_0_1;
  v10[52] = (int)is_valid_0_1;
  v10[33] = (int)set_elem;
  v10[38] = (int)set_elem;
  v10[41] = (int)"wla_endis_ssid_broadcast";
  v10[43] = (int)set_elem;
  v10[48] = (int)set_elem;
  v10[53] = (int)set_elem;
  v10[58] = (int)set_elem;
  v10[45] = (int)"wifiCoext5g";
  memset(&v10[60], 0, 20);
  v10[46] = (int)"wla_disablecoext";
  v10[50] = (int)"wifiPwd5g";
  v10[51] = (int)"wla_same_sec";
  v10[55] = (int)"wifiSecOptions5g";
  v10[56] = (int)"wla_sectype";
  v10[57] = (int)is_valid_sectype;
  if ( config_set_cgi(v10, a1, a2) )
  {
    config_simple_mode_5g(a1, a2);
    config_set("wla_wps_status", "5");
    if ( config_match("wps_lock_down", "1") )
      config_set("wps_lock_down", "0");
    result = (int **)cgi_value((int)"wifiSecOptions5g", a1, a2);
    v6 = result;
    if ( result )
    {
      v7 = *(char *)result;
      if ( v7 == 49 )
      {
        config_secoff("wla_");
      }
      else if ( v7 == 50 )
      {
        config_set("wla_sectype", v6);
        do_setting(&off_7FF80, a1, a2);
        if ( config_match("wla_key_length", "5") )
          v9 = off_7FFC0;
        else
          v9 = off_7FFE8;
        do_setting(v9, a1, a2);
      }
      else
      {
        v8 = cgi_value((int)"wifi5GHzPassword", a1, a2);
        config_secwpa("wla_", v6, v8);
      }
      return (int **)config_set("wla_apply_flag", "1");
    }
  }
  else
  {
    result = &http_code;
    http_code = (_DWORD *)&stru_190;
  }
  return result;
}
