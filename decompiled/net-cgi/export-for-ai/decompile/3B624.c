/*
 * func-name: asp_hijack_language
 * func-address: 0x3b624
 * callers: 0x3b7fc
 * callees: 0x1616c, 0x50834, 0xfdfa0, 0xfe12c, 0xfe188
 */

int __fastcall asp_hijack_language(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $s0
  const char *v4; // $a0

  if ( config_match("hijack_language", "1") )
    v2 = (const char *)browser_language();
  else
    v2 = (const char *)config_get("GUI_Region");
  v3 = v2;
  fprintf(stream, "<script language=\"javascript\" type=\"text/javascript\" src=\"language/%s.js\"></script>\n", v2);
  if ( dni_strcmp(v3, "Russian") )
    v4 = "<script language=\"javascript\" type=\"text/javascript\" src=\"language/RU_flow_en.js\"></script>\n";
  else
    v4 = "<script language=\"javascript\" type=\"text/javascript\" src=\"language/RU_flow.js\"></script>\n";
  return fputs(v4, stream);
}
