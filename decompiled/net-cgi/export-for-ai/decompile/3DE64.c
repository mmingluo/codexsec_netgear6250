/*
 * func-name: sub_3DE64
 * func-address: 0x3de64
 * callers: none
 * callees: 0x10a9c, 0x5078c, 0x50834, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_3DE64(FILE *stream)
{
  char *v2; // $a0
  const char *lang; // $v0
  char v5[128]; // [sp+2Ch] [-88h] BYREF

  if ( dni_strcmp(host_name, "EX6400") )
  {
    if ( dni_strcmp(host_name, "EX7300") )
    {
      if ( dni_strcmp(host_name, "EX6400v2") && dni_strcmp(host_name, "EX6420") && dni_strcmp(host_name, "EX6410") )
      {
        if ( dni_strcmp(host_name, "EX6250") )
        {
          if ( dni_strcmp(host_name, "EX7300v2") && dni_strcmp(host_name, "EX7320") )
          {
            if ( dni_strcmp(host_name, "EX6200v2") )
              v2 = "wifi_range_ext";
            else
              v2 = "wifi_range_ext_6200";
          }
          else
          {
            v2 = "wifi_range_ext_7300v2";
          }
        }
        else
        {
          v2 = "wifi_range_ext_6250";
        }
      }
      else
      {
        v2 = "wifi_range_ext_6400v2";
      }
    }
    else
    {
      v2 = "wifi_range_ext_7300";
    }
  }
  else
  {
    v2 = "wifi_range_ext_6400";
  }
  lang = get_lang(v2);
  dni_snprintf(v5, 128, "%s", lang);
  fprintf(
    stream,
    "<script>\n"
    "var host_name=\"%s\";\n"
    "var have_wireless_an=\"%d\";\n"
    "var have_wireless_an2=\"%d\";\n"
    "var have_guest_network=\"%d\";\n"
    "var security_enhance_flag=\"%d\";\n"
    "</script>\n",
    host_name,
    1,
    1,
    0,
    1);
  fprintf(stream, "<script>\nvar hardware_switch=\"%d\";\n</script>\n", 1);
  fputs("<img src=\"img/loading-on-white.gif\" style=\"display: none;\" />\n", stream);
  fputs("<div id=\"fixedHeader\">\n", stream);
  fprintf(
    stream,
    "\t<div class=\"mask\">\n"
    "\t\t<div class=\"container\">\n"
    "\t\t\t<header>\n"
    "\t\t\t\t\t<img id=\"logo\" src=\"img/logos/genie.png\" alt=\"Netgear genie logo\" />\n"
    "\t\t\t\t<p id=\"byline\">%s</p>\n"
    "\t\t\t</header>\n"
    "\t\t</div>\n"
    "\t</div>\n"
    "</div><!-- end fixed header -->\n",
    v5);
  fflush(stream);
  return _stack_chk_guard;
}
