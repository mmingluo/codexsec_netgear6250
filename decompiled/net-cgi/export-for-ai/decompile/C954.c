/*
 * func-name: sub_C954
 * func-address: 0xc954
 * callers: none
 * callees: 0xc4fc, 0x174a0, 0x507dc, 0x50808, 0x50834, 0x508b0, 0x51278, 0x51338, 0xfe138, 0xfe168, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_C954(FILE *stream)
{
  char *v2; // $v0
  char *v3; // $v0
  int v4; // $v0
  int v5; // $v0
  char s[4]; // [sp+20h] [-20Ch] BYREF
  char v8[512]; // [sp+24h] [-208h] BYREF

  v2 = getenv("REMOTE_ADDR");
  dni_strlcpy(v8, v2, 512);
  v3 = getenv("HTTP_USER_AGENT");
  dni_strlcat(v8, v3, 512);
  v4 = cat_file("/tmp/AUTH_login_browser");
  if ( dni_strcasecmp(v4, v8) )
  {
    echo_set(v8);
    echo_set("");
  }
  v5 = cat_file("/tmp/AUTH_login_error");
  dni_strlcpy(s, v5, 4);
  if ( dni_strcmp(s, "eee") )
  {
    dni_strlcat(s, "e", 4);
    echo_set(s);
    send_headers(stream, 200, "OK", 0, "text/html");
    do_asp("login.html", stream);
    fputs("\r\n", stream);
    fflush(stream);
  }
  else
  {
    echo_set("");
    send_headers(stream, 200, "OK", 0, "text/html");
  }
  fflush(stream);
  return _stack_chk_guard;
}
