/*
 * func-name: is_valid_ipv4
 * func-address: 0x2370c
 * callers: 0x4012c
 * callees: 0x235dc, 0x23668, 0x50630, 0xfe078
 */

bool __fastcall is_valid_ipv4(char *string)
{
  _BOOL4 v2; // $v0
  int v3; // $v1

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_ipv4] %s");
  v2 = is_common_ipaddr(string);
  v3 = 0;
  if ( v2 )
    return is_valid_ipaddr(string) != 0;
  return v3;
}
