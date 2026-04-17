/*
 * func-name: sub_4E4F0
 * func-address: 0x4e4f0
 * callers: none
 * callees: 0x254c0, 0x4d4ac, 0x4f910, 0x5078c, 0xfdf80, 0xfdfa0, 0xfe028, 0xfe12c, 0xfe168, 0xfe180, 0xfe1c8
 */

void __fastcall sub_4E4F0(_DWORD *a1, int a2)
{
  int v4; // $v0
  char *v5; // $a1
  char *v6; // $a1
  const char *v7; // $v0
  char *v8; // $s0
  const char *v9; // $v0
  char *v10; // $s1
  const char *v11; // $v0
  const char *v12; // $v0
  const char *v13; // $v0
  const char *v14; // $v0
  const char *v15; // $v0
  int dest[15]; // [sp+18h] [-108h] BYREF
  int v17[10]; // [sp+54h] [-CCh] BYREF
  _BYTE v18[32]; // [sp+7Ch] [-A4h] BYREF
  _BYTE v19[32]; // [sp+9Ch] [-84h] BYREF
  _BYTE v20[32]; // [sp+BCh] [-64h] BYREF
  _BYTE v21[32]; // [sp+DCh] [-44h] BYREF
  _BYTE v22[32]; // [sp+FCh] [-24h] BYREF

  memcpy(dest, off_80180, sizeof(dest));
  if ( !config_set_cgi(dest, a1, a2) )
    goto LABEL_2;
  config_ca_wlan_setting_2g(a1, a2);
  config_ca_wlan_setting_5g(a1, a2);
  if ( config_match("wl_conf_mode", "2") )
  {
    memcpy(v17, off_801BC, sizeof(v17));
    if ( !config_set_cgi(v17, a1, a2) )
    {
LABEL_2:
      http_code = (_DWORD *)&stru_190;
      return;
    }
    v4 = config_match("tmp_ntgr_router", "1");
    v5 = "1";
    if ( !v4 )
      v5 = "0";
    config_set("ntgr_router", v5);
    if ( config_match("tmp_ntgr_router", "1") && config_match("support_vie", "1") )
      v6 = "1";
    else
      v6 = "0";
    config_set("support_seamless_roaming", v6);
  }
  if ( config_match("ap_static_flag", "1") )
  {
    v11 = (const char *)config_get("lan_ipaddr_tmp");
    dni_snprintf(v18, 32, "%s", v11);
    v12 = (const char *)config_get("lan_netmask_tmp");
    dni_snprintf(v19, 32, "%s", v12);
    v13 = (const char *)config_get("lan_gateway_tmp");
    dni_snprintf(v20, 32, "%s", v13);
    v14 = (const char *)config_get("lan_ether_dns1_tmp");
    dni_snprintf(v21, 32, "%s", v14);
    v15 = (const char *)config_get("lan_ether_dns2_tmp");
    dni_snprintf(v22, 32, "%s", v15);
    config_set("lan_ipaddr", v18);
    config_set("lan_netmask", v19);
    config_set("lan_gateway", v20);
    config_set("lan_ether_dns1", v21);
    config_set("lan_ether_dns2", v22);
    config_set("ap_static_flag", "0");
    config_set("apstatic_ip_changed", "1");
    dword_FCBE0 = 0;
    dword_FCC0C = 1;
  }
  dword_FCC20 = 1;
  post_status = 1;
  refresh_url = (int)"setup_success.htm";
  refresh_time = "80";
  dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Client Input: Parameters error, please try again!");
  config_set("conn_flag", "1");
  config_set("ca_finish", "1");
  v7 = (const char *)config_get("hid_fastlane_surfing_type");
  v8 = strdup(v7);
  v9 = (const char *)config_get("hid_furfing_mode_type");
  v10 = strdup(v9);
  config_set("fastlane_surfing_type", v8);
  config_set("furfing_mode_type", v10);
  free(v8);
  free(v10);
}
