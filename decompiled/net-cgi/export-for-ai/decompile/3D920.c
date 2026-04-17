/*
 * func-name: sub_3D920
 * func-address: 0x3d920
 * callers: none
 * callees: 0x10a9c, 0x152d8, 0x3c490, 0x5078c, 0x50834, 0x508b0, 0x513f8, 0xfdf80, 0xfdfa0, 0xfe008, 0xfe12c, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_3D920(FILE *stream)
{
  char *v2; // $a0
  const char *lang; // $v0
  const char *v4; // $v0
  int v5; // $a2
  char *v6; // $s3
  char **i; // $s0
  const char *v8; // $v0
  const char *v9; // $v1
  int v10; // $v0
  char *v11; // $s4
  const char *v12; // $v0
  _BYTE *timestamp; // $v0
  const char *v14; // $v0
  const char *v15; // $s2
  const char *v17; // $v0
  char v18[2048]; // [sp+2Ch] [-8E4h] BYREF
  char v19[128]; // [sp+82Ch] [-E4h] BYREF
  char v20[64]; // [sp+8ACh] [-64h] BYREF
  char v21[32]; // [sp+8ECh] [-24h] BYREF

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
  dni_snprintf(v19, 128, "%s", lang);
  v4 = (const char *)config_get("Language_Selection");
  dni_snprintf(v20, 64, "%s", v4);
  if ( config_match("Language_Selection", "Auto") )
  {
    v17 = get_lang("auto_mark");
    dni_snprintf(v20, 64, "%s", v17);
  }
  v6 = v18;
  for ( i = alangs; *i; i += 5 )
  {
    if ( config_invmatch("Language_Selection", "Auto", v5) )
    {
      v11 = i[1];
      v10 = config_get("GUI_Region");
      if ( !dni_strcasecmp(v11, v10) )
        dni_snprintf(v20, 64, "%s", i[4]);
    }
    strlwr(v21, i[1]);
    v8 = i[4];
    v9 = i[1];
    v6 += dni_snprintf(
            v6,
            v19 - v6,
            "\t\t\t\t\t\t<li><a id=\"%s\" href=\"javascript:void($.switch_language('%s','%s'))\">%s</a></li>\n",
            v21,
            v9,
            v8,
            v8);
  }
  fputs("<script>\n", stream);
  fprintf(stream, "var host_name=\"%s\";\nvar have_wireless_an=\"%d\";\n", host_name, 1);
  fprintf(
    stream,
    "var have_wireless_an2=\"%d\";\n"
    "var tnc_request_flag=\"%d\";\n"
    "var security_enhance_flag=\"%d\";\n"
    "var have_virtual_mac=\"%d\";\n",
    1,
    1,
    1,
    1);
  fprintf(stream, "var have_guest_network=\"%d\";\n", 0);
  v12 = (const char *)config_get("wl_conf_mode");
  fprintf(stream, "var confMode=\"%s\";\n", v12);
  fputs("</script>\n", stream);
  fputs("<img src=\"img/loading-on-white.gif\" style=\"display: none;\" />\n", stream);
  fputs("<div id=\"fixedHeader\">\n", stream);
  sub_3C490(stream, "langForm", "admin.cgi", "ca_welcome.htm", "select_language");
  timestamp = get_timestamp((int)"select_language");
  config_set("change_language", timestamp);
  v15 = get_lang("auto_mark");
  v14 = get_lang("auto_mark");
  fprintf(
    stream,
    "\t<input type=\"hidden\" name=\"hidden_lang_avi\" id=\"hiddenLangAvi\" />\n"
    "\t\t<div class=\"mask\">\n"
    "\t\t\t<div class=\"container\">\n"
    "\t\t\t\t<header>\n"
    "\t\t\t\t\t<img id=\"logo\" src=\"img/logos/genie.png\" alt=\"Netgear genie logo\" />\n"
    "\t\t\t\t\t<nav id=\"language\">\n"
    "\t\t\t\t\t\t<a href=\"#\"><span class=\"downArrow\"></span><span id=\"curLang\">%s</span></a>\n"
    "\t\t\t\t\t\t<ul>\n"
    "\t\t\t\t\t\t\t<li><a id=\"auto\" href=\"javascript:void($.switch_language('Auto','%s'))\">%s</a></li>\n"
    "%s\t\t\t\t\t\t</ul>\n"
    "\t\t\t\t\t</nav>\n"
    "\t\t\t\t\t<p id=\"byline\">%s</p>\n"
    "\t\t\t\t</header>\n"
    "\t\t\t</div>\n"
    "\t\t</div>\n"
    "\t</form>\n"
    "</div><!-- end fixed header -->\n",
    v20,
    v15,
    v14,
    v18,
    v19);
  fflush(stream);
  return _stack_chk_guard;
}
