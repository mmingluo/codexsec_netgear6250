/*
 * func-name: sub_19568
 * func-address: 0x19568
 * callers: none
 * callees: 0x10ffc, 0x17b10, 0x17c74, 0x17f94, 0x22ec0, 0x24418, 0x24434, 0x254c0, 0x25934, 0x50630, 0x5078c, 0x507dc, 0x508b0, 0x50934, 0x50cf0, 0x50eb8, 0x51278, 0x51338, 0xfdf80, 0xfdfa0, 0xfe078, 0xfe138, 0xfe140, 0xfe168
 */

int __fastcall sub_19568(_DWORD *a1, int a2)
{
  _BYTE *v5; // $v0
  _BYTE *v6; // $v0
  _BYTE *v7; // $v0
  _BYTE *v8; // $v0
  int v9; // $v0
  char *v10; // $a1
  int v11; // $v0
  int v12; // $v0
  int v13; // $v0
  int v14; // $v0
  char *v15; // $v0
  int session_id; // $s1
  int v17; // $v0
  int v18; // $s4
  int v19; // $v0
  int v20; // $s2
  int v21; // $s1
  char v22[512]; // [sp+1Ch] [-40Ch] BYREF
  char string[256]; // [sp+21Ch] [-20Ch] BYREF
  _BYTE s[128]; // [sp+31Ch] [-10Ch] BYREF
  _BYTE v25[68]; // [sp+39Ch] [-8Ch] BYREF
  _BYTE var48[76]; // [sp+3E0h] [-48h] BYREF

  if ( !config_match("have_registered", "1") && config_set_cgi(&off_7E1D0, a1, a2) )
  {
    v5 = (_BYTE *)cgi_value((int)"new_username", a1, a2);
    if ( !*v5 )
      goto LABEL_7;
    v22[sub_17B10((int)v22, v5 + 1, 511)] = 0;
    if ( !is_valid_http_passwd(v22) )
      goto LABEL_7;
    config_set("http_username", v22);
    v6 = (_BYTE *)cgi_value((int)"new_pwd", a1, a2);
    if ( !*v6 )
      goto LABEL_7;
    string[sub_17B10((int)string, v6 + 1, 255)] = 0;
    if ( !is_valid_passwd(string) )
      goto LABEL_7;
    v7 = (_BYTE *)cgi_value((int)"answer1", a1, a2);
    if ( v7 )
    {
      if ( *v7 )
      {
        v25[sub_17B10((int)v25, v7 + 1, 64)] = 0;
        if ( !is_valid_answer(v25) )
          goto LABEL_7;
      }
    }
    v8 = (_BYTE *)cgi_value((int)"answer2", a1, a2);
    if ( !v8 || !*v8 || (var48[sub_17B10((int)var48, v8 + 1, 64)] = 0, is_valid_answer(var48)) )
    {
      memset(s, 0, sizeof(s));
      v9 = is_weak_password(string);
      v10 = "1";
      if ( !v9 )
        v10 = "0";
      config_set("weak_password_check", v10);
      v11 = evp_data(string);
      dni_strlcpy(s, v11, 128);
      config_set("http_passwd", s);
      v12 = evp_data(v25);
      dni_strlcpy(s, v12, 128);
      config_set("PWD_answer1", s);
      v13 = evp_data(var48);
      dni_strlcpy(s, v13, 128);
      config_set("PWD_answer2", s);
      config_set("no_need_secure", "1");
      config_set("blank_state", "0");
      config_set("flag_use_passwd_digest", "1");
      v14 = cgi_value((int)"new_username", a1, a2);
      sub_17C74(v14);
      v15 = getenv("HTTP_USER_AGENT");
      if ( v15 )
        echo_set(v15);
      post_status = 1;
      session_id = create_session_id(0);
      echo_set((char *)remote_addr);
      dni_snprintf(&json, 1024, "\"tmp\":\"%ld\"", session_id);
      update_auth();
      config_set("have_registered", "1");
      config_set("enable_password_recovery", "1");
      config_set("disable_pwd", "0");
      v17 = cat_file("/tmp/link_status");
      v18 = dni_atoi(v17);
      v19 = cat_file("/tmp/link_status_5g");
      v20 = dni_atoi(v19);
      if ( !v18 )
        config_set("rootap_link_status_2g", "0");
      if ( !v20 )
        config_set("rootap_link_status_5g", "0");
      v21 = cat_file("/tmp/firmware_region");
      if ( dni_strcasecmp(v21, "WW") )
      {
        if ( dni_strcasecmp(v21, "") )
        {
          config_set("first_time_login", "1");
          if ( v20 | v18 )
            refresh_url = (int)"setup_success.htm";
        }
      }
    }
    else
    {
LABEL_7:
      http_code = (_DWORD *)&stru_190;
    }
  }
  else
  {
    dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Invalid request!");
    http_code = (_DWORD *)&stru_190;
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("Invalid request!");
  }
  return _stack_chk_guard;
}
