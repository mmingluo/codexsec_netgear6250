/*
 * func-name: sub_110F8
 * func-address: 0x110f8
 * callers: none
 * callees: 0x10ffc, 0xfdf80
 */

_UNKNOWN **__fastcall sub_110F8(_DWORD *a1, int a2)
{
  _UNKNOWN **result; // $v0

  result = (_UNKNOWN **)cgi_value((int)"hid_obsscoex", a1, a2);
  if ( result )
  {
    config_set("wl0_obss_coex", result);
    result = &refresh_time;
    refresh_time = "25";
  }
  return result;
}
