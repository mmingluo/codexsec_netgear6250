/*
 * func-name: sub_3C864
 * func-address: 0x3c864
 * callers: none
 * callees: 0x15f10, 0xfe188, 0xfe1b4
 */

int __fastcall sub_3C864(FILE *stream, int a2)
{
  int v4; // $s1
  const char *v5; // $a2
  const char *v6; // $v0

  fputs("<html><head>", stream);
  fprintf(stream, "<link rel=\"stylesheet\" href=\"/%s\">\n", "css/dtree.css");
  v4 = a2;
  fprintf(stream, "<link rel=\"stylesheet\" href=\"/%s\">\n", "css/main.css");
  while ( 1 )
  {
    v4 += 4;
    v5 = *(const char **)(v4 - 4);
    if ( !v5 )
      break;
    fprintf(stream, "<script src='%s'></script>\n", v5);
  }
  v6 = lang_charset();
  fprintf(
    stream,
    "<title>NETGEAR</title><meta http-equiv=content-type content='text/html; charset=%s'>\n"
    "<meta content=\"MSHTML 6.00.2800.1141\" name=\"GENERATOR\"></head>\n",
    v6);
  return fflush(stream);
}
