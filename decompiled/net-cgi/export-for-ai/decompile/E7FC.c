/*
 * func-name: sub_E7FC
 * func-address: 0xe7fc
 * callers: none
 * callees: 0xc418, 0xc490, 0x10a9c, 0x15f10, 0xfdf80, 0xfe0d4, 0xfe12c, 0xfe138, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_E7FC(int a1, FILE *a2)
{
  const char *v3; // $v0
  const char *v4; // $v0
  const char *v5; // $v0
  const char *v6; // $v0
  const char *lang; // $v0
  const char *v8; // $s4
  const char *v9; // $s5
  const char *v10; // $s1
  const char *v11; // $s2
  const char *v12; // $s3
  const char *v13; // $v0

  getenv("REMOTE_ADDR");
  v3 = (const char *)lang_charset();
  fprintf(
    a2,
    "<HTML><HEAD><LINK rel=\"stylesheet\" href=\"/style/form.css\">\n"
    "<link rel=\"stylesheet\" href=\"/style/hijack_style.css\">\n"
    "<link rel=\"stylesheet\" href=\"/style/top_style.css\">\n"
    "<TITLE> 401 Authorization</TITLE>\n"
    "<META http-equiv=content-type content='text/html; charset=%s'>\n"
    "<script>\n"
    "function loadvalue()\n"
    "{\n",
    v3);
  v4 = (const char *)config_get("enable_password_recovery");
  fprintf(a2, "        var enable_recovery=\"%s\";\n", v4);
  v5 = (const char *)config_get("enter_sn_again");
  fprintf(a2, "        var enter_sn_again=\"%s\";\n", v5);
  config_set("enter_sn_again", "0");
  v6 = (const char *)config_get("last_error_sn");
  fprintf(a2, "\t var last_error_sn=\"%s\";\n", v6);
  config_commit();
  lang = (const char *)get_lang("sn_not_match");
  fprintf(
    a2,
    "        if( enable_recovery == \"1\" )\n"
    "        {\n"
    "                document.getElementById(\"recovery\").style.display=\"\";\n"
    "\t\tdocument.getElementById(\"tip\").innerHTML = \"%s\";\n"
    "                if( enter_sn_again == \"1\" )\n"
    "\t\t {\n"
    "\t\t\t document.forms[0].serial_num.value=last_error_sn;\n"
    "                        alert(\"%s\");\n"
    "\t\t }\n"
    "        }\n"
    "        else\n"
    "        {\n"
    "                document.getElementById(\"recovery\").style.display=\"none\";\n"
    "        }\n"
    "}\n"
    "</script>\n"
    "</HEAD>\n"
    "<body onLoad=\"loadvalue()\">\n",
    "Router Password Reset",
    lang);
  print_head_start(a2);
  v8 = (const char *)get_lang("unauthorized");
  v9 = (const char *)get_lang("no_permission");
  v10 = (const char *)get_lang("enter_sn");
  v11 = (const char *)get_lang("find_sn");
  v12 = (const char *)get_lang("cancel_mark");
  v13 = (const char *)get_lang("continue_mark");
  fprintf(
    a2,
    "<h1 id=\"tip\"> %s</h1>\n"
    "%s\n"
    "\n"
    "<div id=\"recovery\" style=\"display: none\">\n"
    "<form method=\"post\" action=\"/apply_noauth.cgi?/unauth.cgi\">\n"
    "<INPUT type=hidden name=submit_flag value=\"match_sn\">\n"
    "<p>%s</p>\n"
    "<p>%s <input type=\"text\" size=\"13\" maxlength=\"13\" name=\"serial_num\" value=\"\"><br/>\n"
    "%s</p>\n"
    "<p><input class=\"cancel_bt\" type='reset' name=\"Cancel\" value=' %s ' onClick='location.href=\"unauth.cgi\";'>&nbs"
    "p;&nbsp;\n"
    "<input class=\"apply_bt\" type=\"submit\" name=\"continue\" value=\" %s \"></p></form>\n"
    "</div>\n",
    v8,
    v9,
    aWeCanHelpYouTo,
    v10,
    v11,
    v12,
    v13);
  print_head_end(a2);
  fputs("</body></html>\n", a2);
  fflush(a2);
  return reset_login();
}
