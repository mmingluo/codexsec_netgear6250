/*
 * func-name: send_headers
 * func-address: 0xc4fc
 * callers: 0xc6c8, 0xc808, 0xc954, 0xcbb4, 0xee10, 0xf2bc, 0x3b6fc
 * callees: 0x15f10, 0xfe03c, 0xfe0b4, 0xfe0b8, 0xfe168, 0xfe188, 0xfe1b4
 */

int __fastcall send_headers(FILE *stream, int a2, const char *a3, const char *a4, const char *a5)
{
  struct tm *v9; // $v0
  const char *v10; // $v0
  time_t timer; // [sp+20h] [-88h] BYREF
  char s[128]; // [sp+24h] [-84h] BYREF

  timer = time(0);
  v9 = gmtime(&timer);
  strftime(s, 0x80u, "%a, %d %b %Y %H:%M:%S GMT", v9);
  fprintf(stream, "%s %d %s\r\n", "HTTP/1.0", a2, a3);
  fprintf(stream, "Server: %s\r\n", "uhttpd/1.0.0");
  fprintf(stream, "Date: %s\r\n", s);
  fputs("X-Frame-Options: SAMEORIGIN\r\n", stream);
  if ( a4 )
    fprintf(stream, a4, &host_name);
  if ( a5 )
  {
    v10 = (const char *)lang_charset();
    fprintf(stream, "Content-Type: %s; charset=\"%s\"\r\n", a5, v10);
  }
  fputs("Connection: close\r\n", stream);
  fputs("\r\n", stream);
  return _stack_chk_guard;
}
