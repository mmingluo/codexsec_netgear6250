/*
 * func-name: send_error
 * func-address: 0xc808
 * callers: 0xf2bc
 * callees: 0xc4fc, 0x15f10, 0x5078c, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall send_error(FILE *stream, int a2, const char *a3, const char *a4, const char *a5, const char *a6)
{
  const char *v9; // $s1
  const char *v10; // $v0
  _BYTE v12[128]; // [sp+24h] [-84h] BYREF

  v9 = a5;
  send_headers(stream, a2, a3, a4, "text/html");
  if ( !a5 )
  {
    v9 = v12;
    dni_snprintf(v12, 128, "%d %s", a2, a3);
  }
  v10 = (const char *)lang_charset();
  fprintf(
    stream,
    "<HTML><HEAD><TITLE>%d %s</TITLE><LINK rel= stylesheet href= /form.css><META http-equiv=content-type content='text/ht"
    "ml; charset=%s'><STYLE type=text/javascript>classes.num.all.fontFamily = Courier; classes.num.all.fontSize = 10pt;</"
    "STYLE></HEAD>\n"
    "<BODY><H1>%s</H1>\n",
    a2,
    a3,
    v10,
    v9);
  fprintf(stream, "%s\n", a6);
  fputs("</BODY></HTML>\n", stream);
  fflush(stream);
  return _stack_chk_guard;
}
