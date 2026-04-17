/*
 * func-name: sub_42EE8
 * func-address: 0x42ee8
 * callers: none
 * callees: 0x10ffc, 0x42cb4, 0x507dc, 0x50834, 0x508b0, 0x50cf0, 0x51278, 0x51338, 0xfdf80, 0xfe12c, 0xfe140, 0xfe168, 0xfe1b0
 */

int __fastcall sub_42EE8(_DWORD *a1, int a2)
{
  int v4; // $s2
  int v5; // $s1
  int v6; // $v0
  int v7; // $v0
  int v8; // $a2
  int v9; // $a1
  int v10; // $a0
  int v11; // $v0
  int v12; // $v0
  const char *v13; // $v1
  int v15; // $v0
  _BYTE v16[128]; // [sp+1Ch] [-204h] BYREF
  _BYTE v17[128]; // [sp+9Ch] [-184h] BYREF
  _BYTE s[128]; // [sp+11Ch] [-104h] BYREF
  _BYTE v19[128]; // [sp+19Ch] [-84h] BYREF

  v4 = cgi_value((int)"answer1", a1, a2);
  v5 = cgi_value((int)"answer2", a1, a2);
  v6 = config_get("PWD_answer1");
  dni_strlcpy(v16, v6, 128);
  v7 = config_get("PWD_answer2");
  dni_strlcpy(v17, v7, 128);
  memset(s, 0, sizeof(s));
  memset(v19, 0, sizeof(v19));
  if ( v4 && v5 )
  {
    v11 = evp_data(v4);
    dni_strlcpy(s, v11, 128);
    v12 = evp_data(v5);
    dni_strlcpy(v19, v12, 128);
  }
  if ( !check_recovery_enable(v10, v9, v8) || (v15 = cat_file("/tmp/matched_sn"), dni_strcmp(v15, "1")) )
  {
    v13 = "unauth.cgi";
  }
  else
  {
    if ( !dni_strcasecmp(v16, s) && !dni_strcasecmp(v17, v19) )
    {
      config_set("security_answer_match", "1");
      echo_set("1");
      refresh_url = (int)"passwd_reset.cgi";
      unlink("/tmp/matched_sn");
      return _stack_chk_guard;
    }
    config_set("enter_answer_again", "1");
    config_set("last_error_ans1", v4);
    config_set("last_error_ans2", v5);
    v13 = "securityquestions.cgi";
  }
  refresh_url = (int)v13;
  return _stack_chk_guard;
}
