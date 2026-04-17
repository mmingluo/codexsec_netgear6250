/*
 * func-name: sub_C6C8
 * func-address: 0xc6c8
 * callers: 0xee10
 * callees: 0xc4fc, 0x22ec0, 0xfdfa0, 0xfe138, 0xfe188, 0xfe1b4
 */

int __fastcall sub_C6C8(FILE *stream)
{
  char *v2; // $s1
  int session_id; // $v0
  FILE *v5; // $a1
  const char *v6; // $a0

  v2 = getenv("X_REQUESTED_WITH");
  send_headers(stream, 200, "OK", 0, "text/html");
  if ( v2 && v2 == "XMLHttpRequest" )
  {
    v5 = stream;
    v6 = "{ \"reset\": \"1\" }";
  }
  else
  {
    fputs("<HTML><HEAD>\n<script>\n", stream);
    if ( config_match("disable_pwd", "1") )
    {
      session_id = create_session_id(0);
      fprintf(stream, "location.href=\"status.htm?id=%ld\";\n", session_id);
    }
    else
    {
      fputs("location.href=\"login.html\";\n", stream);
    }
    v5 = stream;
    v6 = "</script>\n</HEAD>\n<BODY bgcolor=#ffffff>\n</body>\n</html>\n";
  }
  fputs(v6, v5);
  return fflush(stream);
}
