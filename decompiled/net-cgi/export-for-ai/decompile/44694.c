/*
 * func-name: sub_44694
 * func-address: 0x44694
 * callers: none
 * callees: 0x10ffc, 0x1616c, 0x445ac, 0x5078c, 0x507dc, 0x50834, 0x508b0, 0xfdf80, 0xfdfa0, 0xfe12c, 0xfe168
 */

int __fastcall sub_44694(_DWORD *a1, int a2)
{
  int v2; // $s1
  char **v3; // $s0
  char *v4; // $a1
  char *v6; // $v0
  char **v7; // $s0
  int v8; // $v0
  char *v9; // $s1
  char *v10; // $a1
  void *v11; // $v0
  char v12[64]; // [sp+24h] [-A4h] BYREF
  char v13[64]; // [sp+64h] [-64h] BYREF
  _BYTE v14[32]; // [sp+A4h] [-24h] BYREF

  v2 = cgi_value((int)"hidden_lang_avi", a1, a2);
  if ( v2 )
  {
    v3 = off_7CF14;
    do
    {
      v4 = *v3;
      if ( !*v3 )
      {
        dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Invalid selected languge value!");
        http_code = (_DWORD *)&stru_190;
        return _stack_chk_guard;
      }
      ++v3;
    }
    while ( dni_strcmp(v2, v4) );
    config_set("Language_Selection", v2);
    if ( dni_strcasecmp(v2, "Auto") )
    {
      dni_snprintf(v14, 32, "%s", v2);
    }
    else
    {
      v11 = browser_language();
      dni_snprintf(v14, 32, "%s", v11);
    }
    config_set("New_Language", v14);
    v6 = check_language_file(v14);
    config_set("lang_in_flash", v6);
  }
  post_status = 1;
  if ( config_match("lang_in_flash", "1") || (v7 = alangs, config_match("lang_in_flash", "2")) )
  {
    dni_snprintf(&json, 1024, "\"lang_in_flash\":\"1\"");
  }
  else
  {
    while ( *v7 )
    {
      v9 = v7[1];
      v8 = config_get("GUI_Region");
      if ( !dni_strcmp(v9, v8) )
        dni_strlcpy(v12, v7[4], 64);
      if ( dni_strcmp(v7[1], v14) )
      {
        v7 += 5;
      }
      else
      {
        v10 = v7[4];
        v7 += 5;
        dni_strlcpy(v13, v10, 64);
      }
    }
    if ( v12[0] && v13[0] )
    {
      dni_snprintf(&json, 1024, "\"lang_in_flash\":\"0\", \"form\":\"%s\", \"to\":\"%s\"", v12, v13);
    }
    else
    {
      post_status = 0;
      dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Invalid Request!");
    }
  }
  return _stack_chk_guard;
}
