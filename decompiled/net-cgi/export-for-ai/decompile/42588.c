/*
 * func-name: sub_42588
 * func-address: 0x42588
 * callers: none
 * callees: 0x10ffc
 */

int __fastcall sub_42588(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"timeset", a1, a2);
  if ( result )
    return config_set("timereset", result);
  return result;
}
