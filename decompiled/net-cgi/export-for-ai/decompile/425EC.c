/*
 * func-name: sub_425EC
 * func-address: 0x425ec
 * callers: none
 * callees: 0x10ffc, 0x17f94, 0x18688, 0x23f3c, 0x24434, 0x254c0, 0x25934, 0x42420, 0x5078c, 0x507dc, 0x50834, 0x50cf0, 0x50eb8, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe0ec, 0xfe168
 */

int __fastcall sub_425EC(_DWORD *a1, int a2)
{
  int v5; // $s3
  _BYTE *v6; // $v0
  int v7; // $a2
  _BYTE *v8; // $v0
  _BOOL4 v9; // $s4
  _BYTE *v10; // $v0
  _BYTE *v11; // $v0
  char *v12; // $s7
  int v13; // $a2
  int v14; // $v0
  int v15; // $v0
  char *v16; // $a1
  int v17; // $v0
  int v18; // $v0
  int v19; // $v0
  int v20; // $v0
  _BYTE v21[512]; // [sp+1Ch] [-510h] BYREF
  _BYTE v22[256]; // [sp+21Ch] [-310h] BYREF
  _BYTE v23[256]; // [sp+31Ch] [-210h] BYREF
  _BYTE v24[128]; // [sp+41Ch] [-110h] BYREF
  char v25[68]; // [sp+49Ch] [-90h] BYREF
  char v26[76]; // [sp+4E0h] [-4Ch] BYREF

  if ( !config_set_cgi((int *)&off_800B0, a1, a2) )
  {
LABEL_2:
    http_code = (_DWORD *)&stru_190;
    return _stack_chk_guard;
  }
  v5 = cgi_value((int)"onoff", a1, a2);
  v6 = (_BYTE *)cgi_value((int)"answer1", a1, a2);
  if ( *v6 )
    v25[sub_42420((int)v25, v6 + 1, 64)] = 0;
  v8 = (_BYTE *)cgi_value((int)"answer2", a1, a2);
  if ( *v8 )
    v26[sub_42420((int)v26, v8 + 1, 64)] = 0;
  v9 = 0;
  if ( config_invmatch("disable_pwd", v5, v7) )
    v9 = dni_strcmp(v5, "0") != 0;
  if ( dni_strcmp(v5, "0") )
  {
    if ( config_match("disable_pwd", "1") )
      v9 = 1;
    config_set("enable_password_recovery", "1");
    config_set("disable_pwd", "0");
    v10 = (_BYTE *)cgi_value((int)"new_username", a1, a2);
    if ( *v10 )
      v21[sub_42420((int)v21, v10 + 1, 511)] = 0;
    v11 = (_BYTE *)cgi_value((int)"new_pwd", a1, a2);
    if ( *v11 )
      v22[sub_42420((int)v22, v11 + 1, 255)] = 0;
    v12 = (char *)cgi_value((int)"verify_pwd", a1, a2);
    if ( *v12 )
      v23[sub_42420((int)v23, v12 + 1, 255)] = 0;
    if ( dni_strcmp(v22, v23) )
    {
      dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Password does not match!");
      return _stack_chk_guard;
    }
    if ( dni_strcmp(v21, "") && config_invmatch("http_username", v21, v13) )
    {
      v9 = 1;
      config_set("http_username", v21);
    }
    if ( !is_valid_passwd((int)v22)
      || !is_valid_http_username((int)v21)
      || !is_valid_answer(v25)
      || !is_valid_answer(v26) )
    {
      goto LABEL_2;
    }
    v14 = evp_data(v22);
    dni_strlcpy(v24, v14, 128);
    config_set("http_passwd", v24);
    v15 = is_weak_password(v12);
    v16 = "1";
    if ( !v15 )
      v16 = "0";
    config_set("weak_password_check", v16);
    v17 = cgi_value((int)"hid_answer1_change", a1, a2);
    if ( !dni_strcmp(v17, "1") )
    {
      v20 = evp_data(v25);
      dni_strlcpy(v24, v20, 128);
      config_set("PWD_answer1", v24);
    }
    v18 = cgi_value((int)"hid_answer2_change", a1, a2);
    if ( !dni_strcmp(v18, "1") )
    {
      v19 = evp_data(v26);
      dni_strlcpy(v24, v19, 128);
      config_set("PWD_answer2", v24);
    }
  }
  else
  {
    config_set("disable_pwd", "1");
    config_set("http_passwd", "password");
    config_set("http_username", "admin");
    post_status = 1;
    dni_snprintf(&json, 1024, "\"reset\":\"\"");
  }
  post_status = 1;
  refresh_time = "1";
  if ( v9 )
  {
    update_auth();
    reset_login();
    system("/usr/sbin/update_user > /dev/console &");
    system("/sbin/cmdftp restart > /dev/console &");
    system("/usr/sbin/update_smb >/dev/console &");
    dni_snprintf(&json, 1024, "\"reset\":\"\"");
  }
  else if ( config_match("disable_pwd", "1") )
  {
    system("/usr/sbin/update_user > /dev/console &");
    system("/sbin/cmdftp restart > /dev/console &");
    system("/usr/sbin/update_smb >/dev/console &");
  }
  return _stack_chk_guard;
}
