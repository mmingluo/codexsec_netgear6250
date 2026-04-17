/*
 * func-name: check_extender_soap_auth
 * func-address: 0x37cec
 * callers: 0x34f00, 0x383d8
 * callees: 0x37b44, 0x49a1c, 0x50630, 0x5078c, 0x507dc, 0x50834, 0x50934, 0x51278, 0xfdf80, 0xfe078, 0xfe12c, 0xfe140, 0xfe168
 */

int __fastcall check_extender_soap_auth(int a1, int a2, int a3)
{
  int v4; // $s1
  int result; // $v0
  int v7; // $v0
  int v8; // $s1
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $v0
  int v13; // $v0
  _BYTE *v14; // $a0
  int v15; // $v0
  int v16; // $v0
  char *v17; // $a1
  void *v18; // $v0
  int v19; // $v0
  int v20; // $v0
  int v21; // $v0
  _BYTE *v22; // $a0
  int v23; // $v0
  int v24; // $v0
  char *v25; // $a1
  void *v26; // $v0
  _BYTE v27[4]; // [sp+1Ch] [-2214h] BYREF
  _BYTE v28[4096]; // [sp+20h] [-2210h] BYREF
  _BYTE v29[4096]; // [sp+1020h] [-1210h] BYREF
  char v30[256]; // [sp+2020h] [-210h] BYREF
  char v31[128]; // [sp+2120h] [-110h] BYREF
  _BYTE s[32]; // [sp+21A0h] [-90h] BYREF
  _BYTE v33[32]; // [sp+21C0h] [-70h] BYREF
  _BYTE v34[32]; // [sp+21E0h] [-50h] BYREF
  _BYTE v35[32]; // [sp+2200h] [-30h] BYREF
  char v36[12]; // [sp+2220h] [-10h] BYREF

  v4 = 402;
  if ( dni_strcmp(a3, "0") )
    return v4;
  if ( dni_strcmp(a1, "NetgearNTExtender") )
    return 401;
  if ( !a2 )
    return v4;
  conv_items_xss(a2, v28, 4096);
  v7 = cat_file("/tmp/link_status");
  v8 = dni_atoi(v7);
  v9 = cat_file("/tmp/link_status_5g");
  result = dni_atoi(v9);
  if ( result )
  {
    v19 = config_get("sta_wla_ssid");
    dni_strlcpy(v31, v19, 128);
    dni_snprintf(s, 32, "sta_wla_sectype");
    v20 = config_get(s);
    dni_strlcpy(v27, v20, 4);
    memset(s, 0, sizeof(s));
    if ( dni_strcmp(v27, "2") )
    {
      if ( dni_strcmp(v27, "3") )
      {
        if ( dni_strcmp(v27, "6") )
        {
          dni_strcmp(v27, "7");
          dni_snprintf(s, 32, "sta_wla_wpas_psk");
        }
        else
        {
          dni_snprintf(s, 32, "sta_wla_wpa2_psk");
        }
      }
      else
      {
        dni_snprintf(s, 32, "sta_wla_wpa1_psk");
      }
      v22 = s;
    }
    else
    {
      dni_snprintf(v35, 30, "sta_wla_key");
      v21 = config_get(v35);
      dni_strlcpy(v36, v21, 10);
      dni_snprintf(v34, 30, "sta_wla_key%s", v36);
      v22 = v34;
    }
    v23 = config_get(v22);
    dni_strlcpy(v30, v23, 256);
    v24 = dni_strcmp(v27, "1");
    v25 = v30;
    if ( !v24 )
      v25 = (char *)&unk_65BD0;
    v26 = gen_pbkdf2_passwd(v31, v25);
    dni_strlcpy(v29, v26, 4096);
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("--------- generate passwd:%s");
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("--------- base NewContext:%s");
    result = dni_strcmp(v28, v29);
    if ( !result )
      goto LABEL_18;
    if ( !v8 )
      return result;
  }
  else if ( !v8 )
  {
    return result;
  }
  v10 = config_get("sta_wl_ssid");
  dni_strlcpy(v31, v10, 128);
  dni_snprintf(s, 32, "sta_wl_sectype");
  v11 = config_get(s);
  dni_strlcpy(v27, v11, 4);
  memset(s, 0, sizeof(s));
  if ( dni_strcmp(v27, "2") )
  {
    if ( dni_strcmp(v27, "3") )
    {
      if ( dni_strcmp(v27, "6") )
      {
        dni_strcmp(v27, "7");
        dni_snprintf(s, 32, "sta_wl_wpas_psk");
      }
      else
      {
        dni_snprintf(s, 32, "sta_wl_wpa2_psk");
      }
    }
    else
    {
      dni_snprintf(s, 32, "sta_wl_wpa1_psk");
    }
    v14 = s;
  }
  else
  {
    dni_snprintf(v35, 30, "sta_wl_key");
    v12 = config_get(v35);
    dni_strlcpy(v36, v12, 10);
    dni_snprintf(v34, 30, "sta_wl_key%s", v36);
    v13 = config_get(v34);
    dni_strlcpy(v33, v13, 30);
    v14 = v34;
  }
  v15 = config_get(v14);
  dni_strlcpy(v30, v15, 256);
  v16 = dni_strcmp(v27, "1");
  v17 = v30;
  if ( !v16 )
    v17 = (char *)&unk_65BD0;
  v18 = gen_pbkdf2_passwd(v31, v17);
  dni_strlcpy(v29, v18, 4096);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("--------- generate passwd:%s");
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("--------- base NewContext:%s");
  result = dni_strcmp(v28, v29);
  if ( !result )
  {
LABEL_18:
    v4 = 0;
    config_set("soap_method", "sync");
    return v4;
  }
  return result;
}
