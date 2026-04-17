/*
 * func-name: sub_25AA0
 * func-address: 0x25aa0
 * callers: none
 * callees: 0x50630, 0x50834, 0xfe078
 */

bool __fastcall sub_25AA0(int a1)
{
  int v2; // $v0
  int v3; // $v1

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_conf_mode] %s");
  v2 = dni_strcmp(a1, "0");
  v3 = 1;
  if ( v2 )
    return dni_strcmp(a1, "2") == 0;
  return v3;
}
