/*
 * func-name: send_login
 * func-address: 0xcbb4
 * callers: 0xee10
 * callees: 0xc4fc, 0x22ec0, 0x50630, 0xfdfa0, 0xfe078, 0xfe138, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall send_login(FILE *stream, int a2)
{
  char *v4; // $s0
  int result; // $v0
  int session_id; // $v0
  const char *v7; // $a0

  v4 = getenv("X_REQUESTED_WITH");
  send_headers(stream, 200, "OK", 0, "text/html");
  if ( v4 && v4 == "XMLHttpRequest" )
  {
    if ( a2 == -1 )
      v7 = "{ \"expired\": \"1\" }";
    else
      v7 = "{ \"reset\": \"1\" }";
    return fputs(v7, stream);
  }
  else
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("send_login start");
    if ( config_match("disable_pwd", "1") )
    {
      session_id = create_session_id(0);
      fprintf(
        stream,
        "<HTML><HEAD>\n"
        "<script>\n"
        "location.href=\"status.htm?id=%ld\";\n"
        "</script>\n"
        "</HEAD>\n"
        "<BODY bgcolor=#ffffff>\n"
        "</body>\n"
        "</html>\n",
        session_id);
    }
    else
    {
      fputs(
        "<HTML><HEAD>\n"
        "<script>\n"
        "location.href=\"login.html\";\n"
        "</script>\n"
        "</HEAD>\n"
        "<BODY bgcolor=#ffffff>\n"
        "</body>\n"
        "</html>\n",
        stream);
    }
    fputs("\r\n", stream);
    fflush(stream);
    result = access("/tmp/gui_debug", 0);
    if ( !result )
      return _nprintf("send_login end");
  }
  return result;
}
