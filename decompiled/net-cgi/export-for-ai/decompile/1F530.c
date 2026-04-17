/*
 * func-name: record_cookie
 * func-address: 0x1f530
 * callers: 0x1a86c, 0x1f5fc, 0x1f990
 * callees: 0x50630, 0xfdf80, 0xfe078
 */

int record_cookie()
{
  int result; // $v0

  result = tmp_cookie;
  if ( tmp_cookie )
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("record cookie: %s");
    config_set("t_cookie", &tmp_cookie);
    result = access("/tmp/gui_debug", 0);
    if ( !result )
      return _nprintf("set t_cookie=%s");
  }
  return result;
}
