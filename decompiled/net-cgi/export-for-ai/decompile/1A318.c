/*
 * func-name: sub_1A318
 * func-address: 0x1a318
 * callers: none
 * callees: 0x10ffc, 0x11284, 0x17b10, 0x24418, 0x24434, 0x25934, 0x42cb4, 0x507dc, 0x50834, 0x50cf0, 0x50eb8, 0x51278, 0xfdf80, 0xfe140, 0xfe168, 0xfe1b0
 */

int __fastcall sub_1A318(_DWORD *a1, int a2)
{
  _BYTE *v4; // $v0
  int *v5; // $v0
  const char *v6; // $v1
  _BYTE *v8; // $v0
  _BYTE *v9; // $v0
  _BYTE *v10; // $v0
  int v11; // $v0
  char *v12; // $a1
  int v13; // $v0
  int v14; // $v0
  int v15; // $v0
  int v16; // $v0
  char v17[512]; // [sp+1Ch] [-410h] BYREF
  char string[256]; // [sp+21Ch] [-210h] BYREF
  _BYTE s[128]; // [sp+31Ch] [-110h] BYREF
  _BYTE v20[68]; // [sp+39Ch] [-90h] BYREF
  _BYTE v21[76]; // [sp+3E0h] [-4Ch] BYREF

  memset(s, 0, sizeof(s));
  if ( check_recovery_enable() )
  {
    v16 = cat_file("/tmp/matched_answer");
    if ( dni_strcmp(v16, "1") )
    {
      v5 = &refresh_url;
      v6 = "securityquestions.cgi";
      goto LABEL_6;
    }
  }
  else
  {
    refresh_url = (int)"unauth.cgi";
  }
  v4 = (_BYTE *)cgi_value((int)"new_username", a1, a2);
  if ( !v4 )
    goto LABEL_5;
  if ( !*v4 )
    goto LABEL_5;
  v17[sub_17B10((int)v17, v4 + 1, 511)] = 0;
  if ( !is_valid_http_passwd(v17) )
    goto LABEL_5;
  config_set("http_username", v17);
  v8 = (_BYTE *)cgi_value((int)"answer1", a1, a2);
  if ( v8 && *v8 && (v20[sub_17B10((int)v20, v8 + 1, 64)] = 0, !is_valid_answer(v20))
    || (v9 = (_BYTE *)cgi_value((int)"answer2", a1, a2)) != 0
    && *v9
    && (v21[sub_17B10((int)v21, v9 + 1, 64)] = 0, !is_valid_answer(v21)) )
  {
    config_set("passwd_reset_again", "1");
    v5 = &refresh_url;
    v6 = "passwd_reset.cgi";
    goto LABEL_6;
  }
  do_setting(&off_7E24C, a1, a2);
  v10 = (_BYTE *)cgi_value((int)"new_pwd", a1, a2);
  if ( !*v10 || (string[sub_17B10((int)string, v10 + 1, 255)] = 0, !is_valid_passwd(string)) )
  {
LABEL_5:
    v5 = (int *)&http_code;
    v6 = (_BYTE *)&stru_190;
LABEL_6:
    *v5 = (int)v6;
    return _stack_chk_guard;
  }
  v11 = is_weak_password(string);
  v12 = "1";
  if ( !v11 )
    v12 = "0";
  config_set("weak_password_check", v12);
  v13 = evp_data(string);
  dni_strlcpy(s, v13, 128);
  config_set("http_passwd", s);
  v14 = evp_data(v20);
  dni_strlcpy(s, v14, 128);
  config_set("PWD_answer1", s);
  v15 = evp_data(v21);
  dni_strlcpy(s, v15, 128);
  config_set("PWD_answer2", s);
  config_set("passwd_reset_success", "1");
  post_status = 1;
  unlink("/tmp/matched_answer");
  return _stack_chk_guard;
}
