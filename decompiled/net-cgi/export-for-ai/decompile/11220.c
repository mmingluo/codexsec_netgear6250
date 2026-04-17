/*
 * func-name: sub_11220
 * func-address: 0x11220
 * callers: none
 * callees: 0x10ffc
 */

int __fastcall sub_11220(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"firstTime", a1, a2);
  if ( result )
    return config_set("thank_login", result);
  return result;
}
