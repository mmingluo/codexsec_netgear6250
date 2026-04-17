/*
 * func-name: sub_3CB80
 * func-address: 0x3cb80
 * callers: none
 * callees: 0x10a9c, 0xfe188
 */

int __fastcall sub_3CB80(FILE *stream, char **a2)
{
  char *lang; // $s0

  lang = *a2;
  if ( !*a2 )
    lang = "";
  if ( *lang == 36 )
    lang = get_lang(lang + 1);
  fprintf(stream, "<table width=\"100%%\" border=\"0\" cellpadding=\"0\" cellspacing=\"3\">\n");
  return fprintf(stream, "<tr><td colSpan=\"2\"><h1>%s</h1></td></tr>\n", lang);
}
