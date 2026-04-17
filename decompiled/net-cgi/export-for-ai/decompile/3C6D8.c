/*
 * func-name: asp_http_header_no_doc
 * func-address: 0x3c6d8
 * callers: 0x3c804
 * callees: 0x15f10, 0x508dc, 0xfe188, 0xfe1b4
 */

int __fastcall asp_http_header_no_doc(FILE *stream, _DWORD *a2)
{
  const char *v4; // $v0

  fputs("<html><head>", stream);
  while ( *a2 )
  {
    if ( dni_strstr(*a2, ".css") )
    {
      fprintf(stream, "<link rel=\"stylesheet\" href=\"/%s\">\n", *a2);
    }
    else if ( dni_strstr(*a2, ".js") )
    {
      fprintf(stream, "<script language=javascript type=text/javascript src=%s></script>\n", *a2);
    }
    ++a2;
  }
  v4 = lang_charset();
  fprintf(
    stream,
    "<title>NETGEAR %s </title><meta http-equiv=content-type content='text/html; charset=%s'>\n"
    "<meta content=\"MSHTML 6.00.2800.1141\" name=\"GENERATOR\"></head>\n",
    host_name,
    v4);
  return fflush(stream);
}
