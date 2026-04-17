/*
 * func-name: sub_19D9C
 * func-address: 0x19d9c
 * callers: none
 * callees: 0x10a9c, 0x10ffc, 0x17b10, 0x19c60, 0x5078c, 0x507dc, 0x50cf0, 0x51338, 0xfdf80, 0xfdfa0, 0xfe03c, 0xfe0b8, 0xfe12c, 0xfe140, 0xfe160, 0xfe168, 0xfe1b0
 */

int __fastcall sub_19D9C(_DWORD *a1, int a2)
{
  _BYTE *v4; // $v0
  _BYTE *v5; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $a2
  int v9; // $a1
  int v10; // $a0
  const char *lang; // $v0
  int v13; // $v0
  struct tm *v14; // $s0
  time_t timer; // [sp+18h] [-234h] BYREF
  char s[128]; // [sp+1Ch] [-230h] BYREF
  _BYTE v17[128]; // [sp+9Ch] [-1B0h] BYREF
  _BYTE v18[128]; // [sp+11Ch] [-130h] BYREF
  _BYTE v19[68]; // [sp+19Ch] [-B0h] BYREF
  _BYTE v20[68]; // [sp+1E0h] [-6Ch] BYREF
  _BYTE v21[32]; // [sp+224h] [-28h] BYREF

  v4 = (_BYTE *)cgi_value((int)"answer1", a1, a2);
  if ( *v4 )
    v19[sub_17B10((int)v19, v4 + 1, 64)] = 0;
  v5 = (_BYTE *)cgi_value((int)"answer2", a1, a2);
  if ( *v5 )
    v20[sub_17B10((int)v20, v5 + 1, 64)] = 0;
  v6 = evp_data(v19);
  dni_strlcpy(v17, v6, 128);
  v7 = evp_data(v20);
  dni_strlcpy(v18, v7, 128);
  if ( check_recovery_pwd(v10, v9, v8) && config_match("PWD_answer1", v17) && config_match("PWD_answer2", v18) )
  {
    post_status = 1;
    echo_set("1");
    refresh_url = (int)"passwd_reset.cgi";
    unlink("/tmp/matched_sn");
    time(&timer);
    memset(s, 0, sizeof(s));
    dni_snprintf(s, 128, "%ld", timer);
    config_set("password_recovered_timestamp_sec", s);
    v13 = config_get("time_zone");
    dni_strlcpy(v21, v13, 32);
    config_set("pwd_timezone", v21);
    v14 = localtime(&timer);
    memset(s, 0, sizeof(s));
    strftime(s, 0x80u, "%A, %b %d, %Y %T", v14);
    config_set("password_recovered_timestamp", s);
  }
  else
  {
    lang = get_lang("answer_not_match");
    dni_snprintf(&json, 1024, "\"msg\":\"%s\"", lang);
  }
  return _stack_chk_guard;
}
