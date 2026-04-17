/*
 * func-name: config_ca_wlan_setting_2g
 * func-address: 0x4d4ac
 * callers: 0x4e4f0
 * callees: 0x10ffc, 0x11284, 0x3f4e8, 0x4c058, 0x4c298, 0x4ca58, 0x4cdac, 0x4d0dc, 0x4d2e4, 0x5078c, 0x507dc, 0x50834, 0xfdf80, 0xfdfa0, 0xfe12c, 0xfe168
 */

int __fastcall config_ca_wlan_setting_2g(_DWORD *a1, int a2)
{
  int v4; // $v0
  _BYTE *v5; // $s0
  int v6; // $v0
  char *v7; // $s6
  char *v8; // $a1
  int v9; // $v0
  char *v10; // $s0
  int v12; // $v0
  const char *v13; // $v0
  const char *v14; // $v0
  const char *v15; // $v0
  const char *v16; // $v0
  int v17; // $s0
  char **v18; // $v0
  char *v19; // $v0
  char *v20; // [sp+28h] [-170h]
  char *v21; // [sp+2Ch] [-16Ch]
  char *v22; // [sp+30h] [-168h]
  char *v23; // [sp+34h] [-164h]
  char *v24; // [sp+38h] [-160h]
  char *v25; // [sp+3Ch] [-15Ch]
  char *v26; // [sp+40h] [-158h]
  int v27; // [sp+44h] [-154h]
  _BYTE v28[8]; // [sp+4Ch] [-14Ch] BYREF
  _BYTE v29[128]; // [sp+54h] [-144h] BYREF
  char v30[128]; // [sp+D4h] [-C4h] BYREF
  _BYTE v31[32]; // [sp+154h] [-44h] BYREF
  char v32[32]; // [sp+174h] [-24h] BYREF

  if ( config_match("wl_conf_mode", "0") )
  {
    v4 = config_get("wladv_schedule_enable");
    dni_strlcpy(v28, v4, 5);
    config_set("wladv_schedule_old", v28);
    config_set("limit_internet", "0");
    config_set("wladv_schedule_enable", "0");
    config_simple_mode(a1, a2);
  }
  else
  {
    v12 = config_get("wladv_schedule_old");
    dni_strlcpy(v28, v12, 5);
    config_set("wladv_schedule_enable", v28);
    if ( config_match("rootap_link_status_2g", "1") )
      config_sta_wlan();
    if ( config_match("rootap_link_status_2g", "0") )
    {
      v13 = (const char *)config_get("sta_temp_mode");
      dni_snprintf(v31, 32, "%s", v13);
      v14 = (const char *)config_get("sta_temp_ssid");
      dni_snprintf(v29, 128, "%s", v14);
      v15 = (const char *)config_get("sta_temp_sectype");
      dni_snprintf(v32, 32, "%s", v15);
      v16 = (const char *)config_get("sta_temp_wpa_psk");
      dni_snprintf(v30, 128, "%s", v16);
      config_set("wl_simple_mode", v31);
      config_set("sta_wl_ssid", v29);
      config_set("sta_wl_sectype", v32);
      if ( v32[0] == 50 )
      {
        sub_4CA58();
      }
      else if ( v32[0] != 49 )
      {
        config_secwpa("sta_wl_", v32, v30);
      }
    }
  }
  do_setting(&off_80278, a1, a2);
  config_set("wps_status", "5");
  v5 = (_BYTE *)cgi_value((int)"client2GHzSameSec", a1, a2);
  v6 = cgi_value((int)"client2GHzSecurity", a1, a2);
  v7 = (char *)v6;
  if ( !v5 || !v6 )
    return _stack_chk_guard;
  v8 = "0";
  if ( *v5 == 49 )
    v8 = "1";
  config_set("wl_same_sec", v8);
  v9 = *v7;
  if ( v9 == 49 )
  {
    config_secoff((int)"wl_");
    goto LABEL_15;
  }
  if ( v9 == 50 )
  {
    v17 = 0;
    v18 = off_7CF70;
    while ( 1 )
    {
      v19 = (char *)cgi_value((int)*v18, a1, a2);
      (&v20)[v17] = v19;
      if ( !v19 )
        return _stack_chk_guard;
      v18 = &off_7CF70[++v17];
      if ( v17 == 8 )
      {
        config_secwep(v21, v22, v23, v24, v25, v26, v27);
        goto LABEL_15;
      }
    }
  }
  if ( (unsigned __int8)(v9 - 51) >= 5u )
  {
LABEL_15:
    change_wps();
    return _stack_chk_guard;
  }
  v10 = (char *)cgi_value((int)"client2GHzSecurity", a1, a2);
  v20 = v10;
  if ( v10 )
  {
    v21 = (char *)cgi_value((int)"client2GHzPassword", a1, a2);
    if ( v21 )
    {
      if ( !dni_strcmp(v10, "3") || !dni_strcmp(v10, "4") || !dni_strcmp(v10, "5") || !dni_strcmp(v10, "8") )
        v20 = "7";
      config_secwpa("wl_", v20, v21);
      config_set("wl0.1_wpa_psk", v21);
      goto LABEL_15;
    }
  }
  return _stack_chk_guard;
}
