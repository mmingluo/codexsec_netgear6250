/*
 * func-name: sub_404E8
 * func-address: 0x404e8
 * callers: none
 * callees: 0x10ffc, 0x5078c, 0x507dc, 0x50834, 0x50934, 0xfdf80, 0xfdfa0, 0xfe12c, 0xfe14c, 0xfe168
 */

int __fastcall sub_404E8(_DWORD *a1, int a2)
{
  int v3; // $s3
  int v4; // $s0
  int v5; // $v0
  int v6; // $v0
  int v8; // $s1
  int v9; // $s0
  int v10; // $v0
  char *v11; // $s4
  char *v12; // $s5
  char *v13; // $s6
  char v15[8]; // [sp+2Ch] [-18Ch] BYREF
  char s[128]; // [sp+34h] [-184h] BYREF
  _BYTE v17[128]; // [sp+B4h] [-104h] BYREF
  _BYTE v18[64]; // [sp+134h] [-84h] BYREF
  _BYTE v19[64]; // [sp+174h] [-44h] BYREF

  if ( config_match("wl_acl_enable", "0") )
    goto LABEL_16;
  v3 = cgi_value((int)"devTotalNum", a1, a2);
  if ( v3 )
  {
    if ( config_match("wl_acl_enable", "1") && !dni_atoi(v3) )
    {
LABEL_16:
      post_status = 1;
      dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Invalid request!");
      dword_FCC2C = 0;
      return _stack_chk_guard;
    }
    v4 = 0;
    while ( 1 )
    {
      v5 = config_get("wl_acl_num");
      if ( v4 >= dni_atoi(v5) )
        break;
      dni_snprintf(v19, 64, "wlaclist%d", ++v4);
      v6 = config_get(v19);
      if ( dni_strcmp(v6, "") )
        config_set(v19, "");
    }
    v8 = 0;
    v9 = 0;
    while ( v9 < dni_atoi(v3) )
    {
      dni_snprintf(v18, 64, "wifiNewItem%d", v9);
      v10 = cgi_value((int)v18, a1, a2);
      dni_strlcpy(s, v10, 128);
      v11 = strtok(s, " ");
      v12 = strtok(0, " ");
      v13 = strtok(0, " ");
      if ( dni_strcmp(v11, "1") )
      {
        ++v9;
      }
      else
      {
        ++v8;
        dni_snprintf(v17, 128, "%s %s", v13, v12);
        ++v9;
        dni_snprintf(v19, 64, "wlaclist%d", v8);
        config_set(v19, v17);
      }
    }
    dni_snprintf(v15, 5, "%d", v8);
    config_set("wl_acl_num", v15);
    refresh_time = "1";
    post_status = 1;
    dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Connected Devices: Parameters error, please try again!");
  }
  return _stack_chk_guard;
}
