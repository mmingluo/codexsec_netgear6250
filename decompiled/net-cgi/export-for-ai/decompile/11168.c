/*
 * func-name: sub_11168
 * func-address: 0x11168
 * callers: none
 * callees: 0x10ffc, 0xfdf80
 */

int __fastcall sub_11168(_DWORD *a1, int a2)
{
  int v4; // $v0
  int result; // $v0

  v4 = cgi_value((int)"hidd_chan", a1, a2);
  if ( v4 )
    config_set("hidden_channel_flag", v4);
  result = cgi_value((int)"hidd_simple_mod", a1, a2);
  if ( result )
    return config_set("wl_simple_mode", result);
  return result;
}
