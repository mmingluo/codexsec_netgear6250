/*
 * func-name: config_wlan_ap
 * func-address: 0x3fadc
 * callers: 0x41ac8
 * callees: 0x10ffc, 0x254c0, 0x3f4e8, 0x4c058, 0x4c298, 0x4d0dc, 0x50834, 0xfdf80, 0xfdfa0, 0xfe180
 */

int **__fastcall config_wlan_ap(_DWORD *a1, int a2)
{
  int **result; // $v0
  int **v5; // $s3
  int v6; // $v0
  int v7; // $v0
  int v8; // $s0
  _BOOL4 v9; // $s4
  _BOOL4 v10; // $s0
  int v11[85]; // [sp+1Ch] [-21Ch] BYREF
  int dest[50]; // [sp+170h] [-C8h] BYREF

  config_set("lan_wps_oob", "disabled");
  config_set("wl0.1_bss_enabled", "1");
  config_set("refresh_page", "ap_setting");
  memcpy(dest, off_7FE30, sizeof(dest));
  if ( config_set_cgi(dest, a1, a2) )
  {
    config_simple_mode(a1, a2);
    config_set("wps_status", "5");
    if ( config_match("wps_lock_down", "1") )
      config_set("wps_lock_down", "0");
    result = (int **)cgi_value((int)"wifiSecOptions", a1, a2);
    v5 = result;
    if ( result )
    {
      v6 = *(char *)result;
      if ( v6 == 49 )
      {
        config_secoff("wl_");
      }
      else if ( v6 == 50 )
      {
        v8 = cgi_value((int)"wifiWEPEncrStr", a1, a2);
        v9 = dni_strcmp(v8, "5") == 0;
        v10 = dni_strcmp(v8, "13") == 0;
        config_set("wl_sectype", v5);
        v11[4] = 1;
        v11[9] = 1;
        v11[14] = 1;
        v11[2] = (int)is_valid_wep_encr;
        v11[7] = (int)is_valid_wep_encr;
        v11[6] = (int)"wl_key_length";
        v11[10] = (int)"wifi2GHzKeyNum";
        v11[21] = (int)"wl_key2";
        v11[11] = (int)"wl_key";
        v11[26] = (int)"wl_key3";
        v11[1] = (int)"key_length";
        v11[12] = (int)is_valid_1_4;
        v11[15] = (int)"wifiWEPKey1";
        v11[19] = 1;
        v11[16] = (int)"wl_key1";
        v11[3] = (int)set_elem;
        v11[8] = (int)set_elem;
        v11[13] = (int)set_elem;
        v11[18] = (int)set_elem;
        v11[20] = (int)"wifiWEPKey2";
        v11[23] = (int)set_elem;
        v11[24] = 1;
        v11[25] = (int)"wifiWEPKey3";
        v11[28] = (int)set_elem;
        v11[29] = 1;
        v11[30] = (int)"wifiWEPKey4";
        v11[31] = (int)"wl_key4";
        v11[0] = (int)"wifiWEPEncrStr";
        v11[5] = (int)"wifiWEPEncrStr";
        v11[17] = (int)is_valid_wep;
        v11[22] = (int)is_valid_wep;
        v11[27] = (int)is_valid_wep;
        v11[32] = (int)is_valid_wep;
        v11[34] = 1;
        v11[39] = 1;
        v11[33] = (int)set_elem;
        v11[35] = (int)"wifiWEPAuthType";
        v11[38] = (int)set_elem;
        v11[41] = (int)"wep_64_key1";
        v11[40] = (int)"wifiWEPKey1";
        v11[36] = (int)"wl_auth";
        v11[42] = (int)is_valid_wep_5;
        v11[47] = (int)is_valid_wep_5;
        v11[37] = (int)is_valid_wep_auth;
        v11[52] = (int)is_valid_wep_5;
        v11[57] = (int)is_valid_wep_5;
        v11[43] = (int)set_elem;
        v11[46] = (int)"wep_64_key2";
        v11[45] = (int)"wifiWEPKey2";
        v11[61] = (int)"wep_128_key1";
        v11[48] = (int)set_elem;
        v11[50] = (int)"wifiWEPKey3";
        v11[51] = (int)"wep_64_key3";
        v11[53] = (int)set_elem;
        v11[55] = (int)"wifiWEPKey4";
        v11[58] = (int)set_elem;
        v11[56] = (int)"wep_64_key4";
        v11[60] = (int)"wifiWEPKey1";
        v11[62] = (int)is_valid_wep_13;
        v11[63] = (int)set_elem;
        v11[65] = (int)"wifiWEPKey2";
        v11[44] = v9;
        v11[49] = v9;
        v11[54] = v9;
        v11[59] = v9;
        v11[64] = v10;
        v11[66] = (int)"wep_128_key2";
        v11[70] = (int)"wifiWEPKey3";
        v11[75] = (int)"wifiWEPKey4";
        v11[67] = (int)is_valid_wep_13;
        v11[68] = (int)set_elem;
        v11[71] = (int)"wep_128_key3";
        v11[69] = v10;
        v11[72] = (int)is_valid_wep_13;
        v11[73] = (int)set_elem;
        v11[74] = v10;
        v11[76] = (int)"wep_128_key4";
        v11[77] = (int)is_valid_wep_13;
        v11[78] = (int)set_elem;
        v11[79] = v10;
        memset(&v11[80], 0, 20);
        if ( !config_set_cgi(v11, a1, a2) )
          http_code = (_DWORD *)&stru_190;
      }
      else
      {
        cgi_value((int)"wifi2GHzPassword", a1, a2);
        v7 = cgi_value((int)"wifi2GHzPassword", a1, a2);
        config_secwpa("wl_", v5, v7);
      }
      change_wps();
      return (int **)config_set("wl_apply_flag", "1");
    }
  }
  else
  {
    result = &http_code;
    http_code = (_DWORD *)&stru_190;
  }
  return result;
}
