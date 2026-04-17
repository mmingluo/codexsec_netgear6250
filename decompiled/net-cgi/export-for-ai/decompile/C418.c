/*
 * func-name: print_head_start
 * func-address: 0xc418
 * callers: 0xe7fc, 0xea98
 * callees: 0x51278, 0xfe188
 */

int __fastcall print_head_start(FILE *stream)
{
  const char *v2; // $v0

  v2 = (const char *)cat_file("/hardware_version");
  fprintf(
    stream,
    "<div id=\"page_container\">\n"
    "<div id=\"header\">\n"
    "<div id=\"header_top\">\n"
    "<div class=\"top_name\">\n"
    "<div class=\"title_div\"></div>\n"
    "<div class=\"router_name_div\">%s%s</div>\n"
    "</div>\n"
    "</div>\n"
    "</div>\n"
    "\n",
    "RangeMax(TM)",
    v2);
  return fputs("<div class=\"wizard_body_container\">\n<div class=\"wizard_words_div\">", stream);
}
