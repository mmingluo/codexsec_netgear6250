/*
 * func-name: sub_3B948
 * func-address: 0x3b948
 * callers: none
 * callees: 0x10a9c, 0xfdf80, 0xfdfa0, 0xfe138, 0xfe188
 */

int __fastcall sub_3B948(FILE *stream)
{
  const char *lang; // $s3
  const char *v3; // $s4
  const char *v4; // $s0
  const char *v5; // $s2
  const char *v6; // $v0
  int result; // $v0
  _BYTE *v8; // $v0
  FILE *v9; // $a0
  const char *v10; // $a1

  getenv("HTTP_HOST");
  if ( config_match("have_registered", "1") || config_match("first_time_login", "1") )
  {
    lang = get_lang("EXT_STR0919");
    v3 = get_lang("user_name");
    v4 = get_lang("passwd");
    v5 = get_lang("remember_me");
    v6 = get_lang("login_mark");
    fprintf(
      stream,
      "<li class=\"loginAlert\">\n"
      "\t%s</li><li>\t<input type=\"email\" class=\"email\" name=\"email_auth\" id=\"userId\" placeholder=\"%s\" maxlengt"
      "h=\"255\"  style=\"color: #AAAAAA;\" autocomplete=\"off\" />\n"
      "</li>\n"
      "<li>\n"
      "\t<input type=\"password\" class=\"password\" name=\"passwd_auth\" id=\"password\" placeholder=\"%s\" maxlength=\""
      "32\" autocomplete=\"off\" />\n"
      "</li>\n"
      "<li class=\"checkboxRow\">\n"
      "\t<input type=\"checkbox\" name=\"remember_func\" id=\"rememberMe\" />\n"
      "\t<label for=\"rememberMe\"></label>\n"
      "\t<label class=\"checkBoxLabel\" for=\"rememberMe\">%s</label>\n"
      "</li>\n"
      "<li>\n"
      "\t<input type=\"button\" class=\"btn primary\" value=\"%s\" id=\"loginBt\" name=\"login_bt\" />\n"
      "</li>\n",
      lang,
      v3,
      v4,
      v5,
      v6);
    result = config_match("enable_password_recovery", "1");
    if ( !result )
      return result;
    v8 = get_lang("user_passwd_help");
    v9 = stream;
    v10 = "<li>\n<a href=\"/user_passwd_help.html\" id=\"userPwdHelp\">%s</a></li>\n";
  }
  else
  {
    config_set("guiinstall_start", "1");
    v8 = get_lang("new_ext_setup");
    v9 = stream;
    v10 = "<li>\n"
          "<input type=\"button\" class=\"btn wide secondary\" value=\"%s\" id=\"newExtSetup\" name=\"newext_setup\" />\n"
          "</li>\n";
  }
  return fprintf(v9, v10, v8);
}
