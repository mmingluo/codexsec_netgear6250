/*
 * func-name: sub_3B6FC
 * func-address: 0x3b6fc
 * callers: none
 * callees: 0xc4fc, 0xfdf80, 0xfe12c, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_3B6FC(FILE *a1, int a2)
{
  char *v4; // $a1
  const char *v6; // $v0

  send_headers(a1, 200, "OK", 0, "text/html");
  if ( a2 )
  {
    v6 = (const char *)config_get("lan_ipaddr");
    fprintf(
      a1,
      "<!DOCTYPE html PUBLIC \"-//W3C//DTD XHTML 1.0 Transitional//EN\" \"http://www.w3.org/TR/xhtml1/DTD/xhtml1-transiti"
      "onal.dtd\">\n"
      "<html>\n"
      "<head>\n"
      "<title>NETGEAR %s</title>\n"
      "<meta http-equiv=\"content-type\" content=\"text/html; charset=UTF-8\" />\n"
      "<link rel=\"stylesheet\" type=\"text/css\" href=\"style/hijack_style.css\" />\n"
      "<script language=\"javascript\" type=\"text/javascript\" src=\"script/brs_hijack.js\"></script>\n"
      "<script language=\"javascript\" type=\"text/javascript\">\n"
      "var lanip = \"%s\";\n"
      "</script>\n"
      "</head>\n"
      "<body>\n"
      "<div id=\"page_container\">\n"
      "<div id=\"header\">\n"
      "<iframe id=\"header_frame\" allowtransparency=\"true\" height=\"112px\" width=\"980px\" scrolling=\"no\" framebord"
      "er=\"0\" class=\"header_frame\" src=\"BRS_top.html\">\n"
      "</iframe>\n"
      "</div>\n"
      "<div class=\"wizard_body_container\">\n"
      "<iframe id=\"content_frame\" allowtransparency=\"true\" height=\"100%%\" width=\"100%%\" scrolling=\"no\" framebor"
      "der=\"0\" class=\"body_frame\" src=\"BRS_wanlan_conflict.html\">\n"
      "</iframe>\n"
      "</div>\n"
      "<div class=\"bottom_margin\"></div>\n"
      "</div>\n"
      "</body>\n"
      "</html>\n",
      host_name,
      v6);
    v4 = "1";
  }
  else
  {
    fputs(
      "<!DOCTYPE html PUBLIC \"-//W3C//DTD XHTML 1.0 Transitional//EN\" \"http://www.w3.org/TR/xhtml1/DTD/xhtml1-transiti"
      "onal.dtd\">\n"
      "<html>\n"
      "<head>\n"
      "<script language=\"javascript\" type=\"text/javascript\" >\n"
      "this.location.href = \"BRS_wanlan_conflict.html\";\n"
      "</script>\n"
      "</head>\n"
      "<body>\n"
      "</body>\n"
      "</html>\n",
      a1);
    v4 = "0";
  }
  config_set("toppic", v4);
  fflush(a1);
  return reset_login();
}
