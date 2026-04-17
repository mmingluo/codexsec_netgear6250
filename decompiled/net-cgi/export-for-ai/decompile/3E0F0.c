/*
 * func-name: sub_3E0F0
 * func-address: 0x3e0f0
 * callers: none
 * callees: 0x10a9c, 0x50834, 0xfdfa0, 0xfe188, 0xfe1b4
 */

int __fastcall sub_3E0F0(FILE *stream)
{
  char *v2; // $a0
  const char *v3; // $v0
  const char *lang; // $s0
  FILE *v5; // $a1
  const char *v6; // $a0
  const char *v7; // $v0
  _BYTE *v8; // $v0
  _BYTE *v10; // $v0

  fputs(
    "<div id=\"hardware_switch_mode\">\n"
    "\t<div class=\"container\">\n"
    "\t\t<div class=\"main simpleChoiceWrapper\" align=\"center\">",
    stream);
  if ( config_match("wl_conf_mode", "0") )
    v2 = "EXT_STR0682";
  else
    v2 = "EXT_STR0681";
  lang = get_lang(v2);
  v3 = get_lang("EXT_STR0299");
  fprintf(
    stream,
    "\t\t\t<h1 class='margin_bottom_20'>%s<a class='modal' href='ca_welcomeNote.htm' id='learnMore'>&nbsp%s</a></h1>\n",
    lang,
    v3);
  if ( dni_strcmp(host_name, "EX6150v2") )
  {
    if ( dni_strcmp(host_name, "EX6100v2") )
    {
      v5 = stream;
      v6 = "\t\t\t<div><img src=\"img/product1.png\" height=\"300\" /></div>\n";
    }
    else
    {
      v5 = stream;
      v6 = "\t\t\t<div><img class=\"img6100\" src=\"img/product6100.png\" height=\"320\" /></div>\n";
    }
  }
  else
  {
    v5 = stream;
    v6 = "\t\t\t<div><img class=\"img6100\" src=\"img/product6150.png\" height=\"320\" /></div>\n";
  }
  fputs(v6, v5);
  v7 = get_lang("setup_later");
  fprintf(
    stream,
    "\t\t</div><!-- end main -->\n"
    "\t</div><!-- end container -->\n"
    "</div>\n"
    "<div id=\"fixedFooter\">\n"
    "\t<div class=\"container\">\n"
    "\t\t<footer>\n"
    "\t\t\t<div class=\"centerButtons\"><div class=\"welcomeButtons\">\n"
    "\t\t\t\t\t<a class=\"btn secondary\" href=\"status.htm\" id=\"setupLater\">%s</a>\n",
    v7);
  if ( config_match("wl_conf_mode", "0") )
  {
    v10 = get_lang("continue_mark");
    fprintf(stream, "\t\t\t\t<a id=\"nextStep\" class=\"btn primary\" href=\"ca_access_connect.htm\">%s</a>\n", v10);
  }
  else
  {
    v8 = get_lang("continue_mark");
    fprintf(stream, "\t\t\t\t<a id=\"nextStep\" class=\"btn primary\">%s</a>\n", v8);
  }
  fputs("\t\t\t</div></div>\n\t\t</footer>\n\t</div>\n</div><!-- end fixed footer -->\n", stream);
  return fflush(stream);
}
