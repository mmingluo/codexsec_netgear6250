/*
 * func-name: sub_4002C
 * func-address: 0x4002c
 * callers: none
 * callees: 0x10ffc, 0xfdf80
 */

int *__fastcall sub_4002C(_DWORD *a1, int a2)
{
  int *result; // $v0
  _BYTE *v5; // $s2

  result = (int *)cgi_value((int)"hidd_coexist_flag", a1, a2);
  if ( result )
  {
    config_set("wl_disablecoext", result);
    v5 = (_BYTE *)cgi_value((int)"hidd_wifi_restart_flag", a1, a2);
    result = (int *)cgi_value((int)"hidd_coexist_flag", a1, a2);
    able_coexist = (int)result;
    if ( result )
    {
      if ( v5 )
        config_set("wl_wifi_restart_tag", v5);
      result = cgi_action;
      if ( *v5 == 49 )
        dword_FCBF4 = 1;
    }
  }
  return result;
}
