/*
 * func-name: sub_18E44
 * func-address: 0x18e44
 * callers: none
 * callees: 0x10a9c, 0x10e78, 0x10ffc, 0x15d38, 0x1616c, 0x17b10, 0x17c74, 0x182c8, 0x18688, 0x218b8, 0x22ec0, 0x2510c, 0x4453c, 0x50630, 0x5078c, 0x507dc, 0x50834, 0x508b0, 0x508dc, 0x50934, 0x50cf0, 0x50eb8, 0x51278, 0x51338, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe078, 0xfe12c, 0xfe138, 0xfe140, 0xfe168
 */

int __fastcall sub_18E44(_DWORD *a1, int a2)
{
  int *v4; // $v0
  const char *v5; // $v1
  _BYTE *v7; // $v0
  _BYTE *v8; // $v0
  int v9; // $v0
  char *v10; // $a1
  int v11; // $v0
  int v12; // $s5
  int v13; // $v0
  int v14; // $a2
  _BYTE *lang; // $v0
  void *v16; // $v0
  int v17; // $s0
  const char *v18; // $s0
  char *v19; // $s0
  _BYTE *v20; // $v0
  int v21; // $v0
  int v22; // $s2
  int session_id; // $s2
  char *v24; // $v0
  char *v25; // $s0
  int v26; // $v0
  _BYTE *v27; // $v0
  char v28[512]; // [sp+24h] [-3C8h] BYREF
  char string[256]; // [sp+224h] [-1C8h] BYREF
  _BYTE s[128]; // [sp+324h] [-C8h] BYREF
  _BYTE v31[32]; // [sp+3A4h] [-48h] BYREF
  _BYTE v32[32]; // [sp+3C4h] [-28h] BYREF

  if ( config_match("disable_pwd", "1") )
  {
    v4 = &post_status;
    v5 = (_BYTE *)(&handler + 1);
LABEL_3:
    *v4 = (int)v5;
    return _stack_chk_guard;
  }
  v7 = (_BYTE *)cgi_value((int)"email", a1, a2);
  if ( *v7 )
  {
    v28[sub_17B10((int)v28, v7 + 1, 511)] = 0;
    v8 = (_BYTE *)cgi_value((int)"password", a1, a2);
    if ( *v8 )
    {
      string[sub_17B10((int)string, v8 + 1, 255)] = 0;
      v9 = is_weak_password(string);
      v10 = "1";
      if ( !v9 )
        v10 = "0";
      config_set("weak_password_check", v10);
      memset(s, 0, sizeof(s));
      v11 = evp_data(string);
      dni_strlcpy(s, v11, 128);
      v12 = cgi_value((int)"hid_remember_me", a1, a2);
      if ( config_match("Language_Selection", "Auto") )
      {
        v17 = config_get("GUI_Region");
        v16 = browser_language();
        if ( dni_strcmp(v17, v16) )
        {
          v18 = (const char *)browser_language();
          update_gui_region(v18);
          update_lang_table();
          config_set("GUI_Region", v18);
          new_lang_tbl = 1;
          do_lang_table();
        }
      }
      v13 = config_get("http_username");
      if ( dni_strcasecmp(v13, v28) || config_invmatch("http_passwd", s, v14) )
      {
        lang = get_lang("EXT_STR0692");
        dni_snprintf(&json, 1024, "\"msg\":\"%s\"", lang);
LABEL_13:
        v4 = &refresh_url;
        v5 = "login.html";
        goto LABEL_3;
      }
      v19 = getenv("REMOTE_ADDR");
      arp_mac(v19, v31, v32);
      v20 = (_BYTE *)cat_file("/tmp/AUTH_multi_mac");
      if ( (!*v20 || dni_strcmp(v20, v31)) && update_login(v19, 1) == 2 && !cgi_value((int)"multiLogin", a1, a2) )
      {
        v27 = get_lang("multi_user_warning");
        dni_snprintf(&json, 1024, "\"confirm\":\"%s\"", v27);
        goto LABEL_13;
      }
      v21 = cat_file("/tmp/AUTH_login_ip");
      v22 = 0;
      if ( !dni_strcmp(v19, v21) )
      {
        v26 = cat_file("/tmp/cookie");
        if ( v26 )
          v22 = dni_atoi(v26);
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("ts_old:%ld");
      }
      reset_login();
      update_login(v19, 1);
      echo_set(v19);
      session_id = create_session_id(v22);
      config_set("manageby_gui", "1");
      post_status = 1;
      sub_17C74((int)v28);
      v24 = getenv("HTTP_USER_AGENT");
      if ( v24 )
        echo_set(v24);
      if ( v12 && !dni_strcmp(v12, "on") )
      {
        config_set("remember_me", "1");
        dni_snprintf(&json, 1024, "\"session\":\"%s\", \"tmp\":\"%ld\"", byte_99C70, session_id);
      }
      else
      {
        config_set("remember_me", "0");
        dni_snprintf(&json, 1024, "\"tmp\":\"%ld\"", session_id);
      }
      v25 = getenv("QUERY_STRING");
      if ( !dni_strstr(v25, "hidden_")
        && !dni_strstr(v25, "StringTableUpload.html")
        && config_match("limit_internet", "1")
        && link_status == 1 )
      {
        refresh_url = (int)"accessScheduleAlert.htm";
      }
      echo_set("");
      if ( (config_match("register_flag", "0") || config_match("register_flag", ""))
        && config_match("first_smart_setup", "1")
        && dni_ping(4, "www.netgear.com", "/tmp/ping_result", 0) == 1 )
      {
        config_set("register_flag", "1");
      }
    }
  }
  return _stack_chk_guard;
}
