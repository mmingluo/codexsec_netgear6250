/*
 * func-name: asp_http_refresh
 * func-address: 0x178c8
 * callers: 0xb370, 0xb518, 0xb8f4, 0xb9c0, 0xbac0, 0xe7b0
 * callees: 0x10a9c, 0x15f10, 0x174a0, 0x5078c, 0x50834, 0xfdfa0, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall asp_http_refresh(FILE *stream, const char **a2)
{
  const char *v4; // $a3
  const char *v6; // $s3
  const char *v7; // $s1
  const char *lang; // $v0
  const char *v9; // $s0
  const char *v10; // $v0
  const char *v11; // $s0
  char v12[64]; // [sp+24h] [-44h] BYREF

  v4 = *a2;
  if ( *a2 )
  {
    if ( !a2[1] )
      a2[1] = "0";
    dni_snprintf(v12, 64, "/www/%s", v4);
    if ( !dni_strcmp(a2[1], "0") && dni_strcmp(*a2, "passwd_reset.cgi") )
    {
      fprintf(
        stream,
        "<html>\n"
        "<head>\n"
        "<script language=\"javascript\" type=\"text/javascript\">\n"
        "this.location.href = \"%s\";</script>\n"
        "</head>\n"
        "<body></body></html>\n",
        *a2);
    }
    else if ( dni_strcmp(*a2, "passwd_reset.cgi") )
    {
      if ( config_match("mobile_tag", "0") )
      {
        v6 = a2[1];
        v7 = *a2;
        v9 = lang_charset();
        lang = get_lang("wizard_pls_wait");
        fprintf(
          stream,
          "<html>\n"
          "<head>\n"
          "<meta http-equiv=\"Refresh\" content=\"%s; url=%s\">\n"
          "<meta http-equiv=\"content-type\" content='text/html; charset=%s'>\n"
          "</head>\n"
          "<body bgcolor=#ffffff>\n"
          "<div  align=\"center\"><br /><br /><b>%s</b><br /><br /></div>\n"
          "<div class=\"waiting_img_div\" align=\"center\"><img src=\"img/loading-on-white.gif\" alt=\" \" /></div></body></html>\n",
          v6,
          v7,
          v9,
          lang);
      }
      else
      {
        fputs("<html>\n<head>\n", stream);
        fprintf(stream, "<meta http-equiv=\"Refresh\" content=\"%s; url=%s\">\n", a2[1], *a2);
        v11 = lang_charset();
        v10 = get_lang("wizard_pls_wait");
        fprintf(
          stream,
          "<meta http-equiv=\"content-type\" content='text/html; charset=%s'>\n"
          "</head>\n"
          "<body bgcolor=#ffffff>\n"
          "<style type=\"text/css\">\n"
          "b{\n"
          "\tFONT-SIZE: 20px; FONT-FAMILY: Arial, Helvetica, Geneva, Swiss, SunSans-Regular, sans-serif\n"
          "}\n"
          "</style>\n"
          "<div  align=\"center\"><br /><br /><b>%s</b><br /><br /></div>\n"
          "<div class=\"waiting_img_div\" align=\"center\"><img src=\"img/loading-on-white.gif\" alt=\" \" /></div></body></html>\n",
          v11,
          v10);
      }
    }
    else
    {
      do_asp(v12, stream);
    }
    fflush(stream);
  }
  return _stack_chk_guard;
}
