/*
 * func-name: sub_4DE00
 * func-address: 0x4de00
 * callers: none
 * callees: 0x10ffc, 0x254c0, 0x4c298, 0x50630, 0x5078c, 0x50834, 0xfdf80, 0xfe078
 */

int *__fastcall sub_4DE00(_DWORD *a1, int a2)
{
  int v4; // $v0
  int v5; // $v0
  __int64 v6; // $s1
  int v7; // $v0
  _BOOL4 v8; // $s7
  int v9; // $v0
  _BOOL4 v10; // $s4
  int *result; // $v0
  int (__fastcall *v12)(int); // $a2
  int (__fastcall *v13)(int); // $a3
  const char *v14; // $a0
  int v15; // $v1
  int v16; // [sp+28h] [-198h]
  int v17; // [sp+2Ch] [-194h]
  int v18[100]; // [sp+30h] [-190h] BYREF

  v16 = cgi_value((int)"2GHzSecurity", a1, a2);
  v17 = cgi_value((int)"5GHzSecurity", a1, a2);
  v4 = cgi_value((int)"2GHzOption", a1, a2);
  LODWORD(v6) = dni_strcmp(v4, "1") == 0;
  v5 = cgi_value((int)"5GHzOption", a1, a2);
  HIDWORD(v6) = dni_strcmp(v5, "1") == 0;
  v7 = cgi_value((int)"2GHzRadio", a1, a2);
  v8 = dni_strcmp(v7, "manual") == 0;
  v9 = cgi_value((int)"5GHzRadio", a1, a2);
  v10 = dni_strcmp(v9, "manual") == 0;
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf(
      "[config_ca_ap_wlan_ssid] >> hidden_sec_security(%s) hidden_sec_security_5g(%s) option_2g(%d) option_5g(%d) manual_"
      "2g(%d) manual_5g(%d)");
  if ( !v6 )
  {
    result = (int *)&http_code;
LABEL_19:
    v15 = 400;
    goto LABEL_20;
  }
  if ( (_DWORD)v6 )
  {
    result = (int *)&http_code;
    if ( !v16 )
      goto LABEL_19;
  }
  if ( HIDWORD(v6) )
  {
    result = (int *)&http_code;
    if ( !v17 )
      goto LABEL_19;
  }
  v12 = is_valid_ssid;
  v13 = is_valid_ssid;
  v18[0] = (int)"2GHzOption";
  v18[2] = (int)is_valid_0_1;
  v18[5] = (int)"root2GHzSSID";
  v18[4] = 1;
  v18[1] = (int)"rootap_link_status_2g";
  v18[9] = 1;
  v18[30] = (int)"2GHzRadio";
  v18[6] = (int)"sta_temp_ssid";
  v18[14] = v6;
  if ( !v8 )
    v13 = is_printable_str;
  v18[3] = (int)set_elem;
  v18[8] = (int)set_elem;
  v18[7] = (int)v13;
  v18[12] = (int)is_printable_str;
  v18[13] = (int)set_elem;
  v18[17] = (int)is_printable_str;
  v18[18] = (int)set_elem;
  v18[10] = (int)"2GHzChannel";
  v18[23] = (int)set_elem;
  v18[27] = (int)is_printable_str;
  v18[28] = (int)set_elem;
  v18[32] = (int)is_printable_str;
  v18[11] = (int)"sta_temp_channel";
  v18[16] = (int)"sta_temp_mode";
  v18[19] = v6;
  v18[22] = (int)v13;
  v18[24] = v6;
  v18[15] = (int)"2GHzMode";
  v18[29] = v6;
  if ( !v10 )
    v12 = is_printable_str;
  v18[20] = (int)"client2GHzSSID";
  v18[21] = (int)"wl_temp_ssid";
  v18[25] = (int)"2GHzMac";
  v18[26] = (int)"sta_wl_bssid";
  v18[31] = (int)"sta_wl_radio";
  v18[33] = (int)set_elem;
  v18[37] = (int)is_printable_str;
  v18[38] = (int)set_elem;
  v18[39] = 1;
  v18[36] = (int)"wl_exist_security";
  v18[42] = (int)is_printable_str;
  v18[43] = (int)set_elem;
  v18[44] = 1;
  v18[47] = (int)is_valid_0_1;
  v18[40] = (int)"2GHzSectype";
  v18[48] = (int)set_elem;
  v18[49] = 1;
  v18[52] = (int)v12;
  v18[53] = (int)set_elem;
  v18[41] = (int)"wl_exist_sectype";
  v18[54] = 1;
  v18[45] = (int)"5GHzOption";
  v18[57] = (int)is_printable_str;
  v18[58] = (int)set_elem;
  v18[62] = (int)is_printable_str;
  v18[63] = (int)set_elem;
  v18[46] = (int)"rootap_link_status_5g";
  v18[34] = v6;
  v18[35] = (int)"2GHzSecurity";
  v18[59] = HIDWORD(v6);
  v18[61] = (int)"sta_wla_temp_mode";
  v18[50] = (int)"root5GHzSSID";
  v18[64] = HIDWORD(v6);
  v18[51] = (int)"sta_wla_temp_ssid";
  v18[55] = (int)"5GHzChannel";
  v18[56] = (int)"sta_wla_temp_channel";
  v18[60] = (int)"5GHzMode";
  v18[65] = (int)"client5GHzSSID";
  v18[66] = (int)"wla_temp_ssid";
  v18[67] = (int)v12;
  v18[72] = (int)is_printable_str;
  v18[77] = (int)is_printable_str;
  v18[82] = (int)is_printable_str;
  v18[70] = (int)"5GHzMac";
  v18[87] = (int)is_printable_str;
  v18[84] = 1;
  v18[89] = 1;
  v18[71] = (int)"wla_sta_bssid";
  v18[90] = (int)"NtgrRouter";
  v18[94] = 1;
  v18[92] = (int)is_valid_0_1;
  v18[76] = (int)"sta_wla_radio";
  v18[68] = (int)set_elem;
  v18[80] = (int)"5GHzSecurity";
  v18[69] = HIDWORD(v6);
  v18[73] = (int)set_elem;
  v18[74] = HIDWORD(v6);
  v18[75] = (int)"5GHzRadio";
  v18[81] = (int)"wla_exist_security";
  v18[78] = (int)set_elem;
  v18[79] = HIDWORD(v6);
  v18[83] = (int)set_elem;
  v18[88] = (int)set_elem;
  v18[85] = (int)"5GHzSectype";
  v18[91] = (int)"tmp_ntgr_router";
  v18[93] = (int)set_elem;
  memset(&v18[95], 0, 20);
  v18[86] = (int)"wla_exist_sectype";
  if ( !config_set_cgi(v18, a1, a2) )
  {
    result = (int *)&http_code;
    goto LABEL_19;
  }
  if ( (_DWORD)v6 )
  {
    if ( HIDWORD(v6) )
    {
      config_secoff((int)"sta_temp_");
      v14 = "sta_wla_temp_";
    }
    else
    {
      config_set("sta_wla_temp_mode", "9");
      v14 = "sta_temp_";
    }
  }
  else
  {
    if ( !HIDWORD(v6) )
    {
      post_status = 0;
      dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Input Error: Parameters error, please try again!");
      v15 = 1;
      result = &post_status;
      goto LABEL_20;
    }
    config_set("sta_temp_mode", "6");
    v14 = "sta_wla_temp_";
  }
  config_secoff((int)v14);
  v15 = 1;
  result = &post_status;
LABEL_20:
  *result = v15;
  return result;
}
