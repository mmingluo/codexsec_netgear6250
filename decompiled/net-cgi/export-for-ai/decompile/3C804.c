/*
 * func-name: sub_3C804
 * func-address: 0x3c804
 * callers: none
 * callees: 0xfe1b4
 */

int __fastcall sub_3C804(FILE *stream, _DWORD *a2)
{
  fputs(
    "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.01 Transitional//EN\" \"http://www.w3.org/TR/html4/loose.dtd\">\n",
    stream);
  return asp_http_header_no_doc(stream, a2);
}
