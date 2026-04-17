/*
 * func-name: sub_11094
 * func-address: 0x11094
 * callers: none
 * callees: 0x10ffc
 */

int __fastcall sub_11094(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"hid_mode", a1, a2);
  if ( result )
    return config_set("wl_conf_mode", result);
  return result;
}
