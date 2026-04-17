/*
 * func-name: sub_EA98
 * func-address: 0xea98
 * callers: none
 * callees: 0xc418, 0xc490, 0x10a9c, 0x15f10, 0x18688, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe03c, 0xfe0b8, 0xfe0d4, 0xfe160, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_EA98(int a1, FILE *a2)
{
  struct tm *v3; // $v0
  const char *v4; // $v0
  int v5; // $a2
  const char *lang; // $s0
  const char *v7; // $v0
  const char *v9; // $a0
  time_t timer; // [sp+20h] [-8Ch] BYREF
  char s[128]; // [sp+24h] [-88h] BYREF

  time(&timer);
  v3 = localtime(&timer);
  strftime(s, 0x80u, "%A, %b %d, %Y %T", v3);
  v4 = (const char *)lang_charset();
  fprintf(
    a2,
    "<HTML><HEAD>\n"
    "<TITLE>Router Password Reset</TITLE>\n"
    "<LINK rel=\"stylesheet\" href=\"/style/form.css\">\n"
    "<link rel=\"stylesheet\" href=\"/style/hijack_style.css\">\n"
    "<link rel=\"stylesheet\" href=\"/style/top_style.css\">\n"
    "<META http-equiv=content-type content='text/html; charset=%s'>\n"
    "<script>\n"
    "function loadvalue()\n"
    "{\n",
    v4);
  if ( !config_match("serial_num_match", "1") )
  {
    v9 = "\tlocation.href=\"unauth.cgi\";\n";
    goto LABEL_6;
  }
  if ( !config_match("security_answer_match", "1") )
  {
    v9 = "\tlocation.href=\"securityquestions.cgi\";\n";
LABEL_6:
    fputs(v9, a2);
    goto LABEL_4;
  }
  if ( config_invmatch("passwd_reset_success", "1", v5) )
  {
    v9 = "       location.href=\"passwd_reset.cgi\";\n";
    goto LABEL_6;
  }
LABEL_4:
  fputs(
    "}\n"
    "</script>\n"
    "<STYLE type=\"text/css\">\n"
    "TR{ FONT-FAMILY: Arial;}\n"
    "}\n"
    "</STYLE>\n"
    "</HEAD>\n"
    "<body onLoad=\"loadvalue()\">\n",
    a2);
  print_head_start(a2);
  fprintf(
    a2,
    "<table width='100%%' border=0 cellpadding=0 cellspacing=3 >\n"
    "<TR><TD colSpan=2><H1>%s</H1></TD></TR>\n"
    "<TR><TD colSpan=2></TD></TR>\n"
    "<TR><TD colSpan=2>%s</TD></TR>\n"
    "<TR><TD colSpan=2>&nbsp;</TD></TR>\n",
    "Router Password Reset",
    "You have successfully reset the admin password.");
  lang = (const char *)get_lang("exit_mark");
  v7 = (const char *)get_lang("login_again");
  fprintf(
    a2,
    "<TR><TD colSpan=2>&nbsp;</TD></TR>\n"
    "<tr><td colSpan=2>%s</td></tr>\n"
    "<TR><TD colSpan=2>&nbsp;</TD></TR>\n"
    "<TR> <TD colSpan=2>\n"
    "<input class='cancel_bt' type='button' name='Exit' value=' %s ' onClick='top.location.href=\"goodbye.html\";'>&nbsp;"
    "&nbsp;\n"
    "<input class='apply_bt' type='button' name='Login' value=' %s ' onClick=\"top.location.href='http://www.mywifiext.ne"
    "t'\">\n"
    "</TD>\n"
    "</TR>\n"
    "</table>\n",
    "You can now log into the router using username \"admin\" and this reset password.",
    lang,
    v7);
  print_head_end(a2);
  fputs("</body>\n</html>\n", a2);
  config_set("serial_num_match", "0");
  config_set("security_answer_match", "0");
  config_set("passwd_reset_success", "0");
  config_commit();
  fflush(a2);
  reset_login();
  return _stack_chk_guard;
}
