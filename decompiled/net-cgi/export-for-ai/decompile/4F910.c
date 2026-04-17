/*
 * func-name: config_ca_wlan_setting_5g
 * func-address: 0x4f910
 * callers: 0x4e4f0
 * callees: 0x10ffc, 0x11284, 0x3f4e8, 0x4c178, 0x4c298, 0x4c7c4, 0x4d0dc, 0x4ec9c, 0x4f72c, 0x5078c, 0x507dc, 0x50834, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe12c, 0xfe168
 */

int __fastcall config_ca_wlan_setting_5g(_DWORD *a1, int a2)
{
  int v4; // $v0
  int v5; // $a2
  _BYTE *v6; // $s0
  int v7; // $v0
  char *v8; // $s7
  char *v9; // $a1
  int v10; // $v0
  char *v11; // $s0
  int v13; // $v0
  const char *v14; // $v0
  const char *v15; // $v0
  const char *v16; // $v0
  const char *v17; // $v0
  int v18; // $s0
  char **v19; // $v0
  char *v20; // $v0
  char *v21; // [sp+28h] [-174h]
  char *v22; // [sp+2Ch] [-170h]
  int v23; // [sp+30h] [-16Ch]
  int v24; // [sp+34h] [-168h]
  int v25; // [sp+38h] [-164h]
  int v26; // [sp+3Ch] [-160h]
  int v27; // [sp+40h] [-15Ch]
  int v28; // [sp+44h] [-158h]
  _BYTE v29[8]; // [sp+4Ch] [-150h] BYREF
  _BYTE v30[128]; // [sp+54h] [-148h] BYREF
  char v31[128]; // [sp+D4h] [-C8h] BYREF
  _BYTE v32[32]; // [sp+154h] [-48h] BYREF
  char v33[32]; // [sp+174h] [-28h] BYREF

  if ( config_match("wl_conf_mode", "0") )
  {
    v4 = config_get("wladv_schedule_enable");
    dni_strlcpy(v29, v4, 5);
    config_set("wladv_schedule_old", v29);
    config_set("limit_internet", "0");
    config_set("wladv_schedule_enable", "0");
    config_simple_mode_5g(a1, a2);
  }
  else
  {
    v13 = config_get("wladv_schedule_old");
    dni_strlcpy(v29, v13, 5);
    config_set("wladv_schedule_enable", v29);
    if ( config_match("rootap_link_status_5g", "1") )
      config_sta_wlan_5g();
    if ( config_match("rootap_link_status_5g", "0") )
    {
      v14 = (const char *)config_get("sta_wla_temp_mode");
      dni_snprintf(v32, 32, "%s", v14);
      v15 = (const char *)config_get("sta_wla_temp_ssid");
      dni_snprintf(v30, 128, "%s", v15);
      v16 = (const char *)config_get("sta_wla_temp_sectype");
      dni_snprintf(v33, 32, "%s", v16);
      v17 = (const char *)config_get("sta_wla_temp_wpa_psk");
      dni_snprintf(v31, 128, "%s", v17);
      config_set("wla_simple_mode", v32);
      config_set("sta_wla_ssid", v30);
      config_set("sta_wla_sectype", v33);
      if ( dni_strcmp(v33, "2") )
      {
        if ( dni_strcmp(v33, "1") )
          config_secwpa("sta_wla_", v33, v31);
      }
      else
      {
        sub_4C7C4();
      }
    }
  }
  do_setting(&off_802D8, a1, a2);
  if ( config_invmatch("first_smart_setup", "1", v5) )
    config_set("endis_wla_radio", "1");
  config_set("wla_wps_status", "5");
  v6 = (_BYTE *)cgi_value((int)"client5GHzSameSec", a1, a2);
  v7 = cgi_value((int)"client5GHzSecurity", a1, a2);
  v8 = (char *)v7;
  if ( !v6 || !v7 )
    return _stack_chk_guard;
  v9 = "0";
  if ( *v6 == 49 )
    v9 = "1";
  config_set("wla_same_sec", v9);
  v10 = *v8;
  if ( v10 == 49 )
  {
    config_secoff((int)"wla_");
    goto LABEL_17;
  }
  if ( v10 == 50 )
  {
    v18 = 0;
    v19 = off_7CF90;
    while ( 1 )
    {
      v20 = (char *)cgi_value((int)*v19, a1, a2);
      (&v21)[v18] = v20;
      if ( !v20 )
        return _stack_chk_guard;
      v19 = &off_7CF90[++v18];
      if ( v18 == 8 )
      {
        config_secwep_5g(v22, v23, v24, v25, v26, v27, v28);
        goto LABEL_17;
      }
    }
  }
  if ( (unsigned __int8)(v10 - 51) >= 5u )
  {
LABEL_17:
    change_wps();
    return _stack_chk_guard;
  }
  v11 = (char *)cgi_value((int)"client5GHzSecurity", a1, a2);
  v21 = v11;
  if ( v11 )
  {
    v22 = (char *)cgi_value((int)"client5GHzPassword", a1, a2);
    if ( v22 )
    {
      if ( !dni_strcmp(v11, "3") || !dni_strcmp(v11, "4") || !dni_strcmp(v11, "5") || !dni_strcmp(v11, "8") )
        v21 = "7";
      config_secwpa("wla_", v21, v22);
      config_set("wla0.1_wpa_psk", v22);
      goto LABEL_17;
    }
  }
  return _stack_chk_guard;
}
