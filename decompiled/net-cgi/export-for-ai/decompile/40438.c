/*
 * func-name: sub_40438
 * func-address: 0x40438
 * callers: none
 * callees: 0x10ffc, 0x25950, 0xfdf80
 */

int *__fastcall sub_40438(_DWORD *a1, int a2)
{
  int v2; // $s0
  int *result; // $v0

  v2 = cgi_value((int)"accessCtrlToggle", a1, a2);
  if ( is_valid_0_1(v2) )
  {
    config_set("wl_acl_enable", v2);
    post_status = 1;
    result = (int *)&refresh_time;
    refresh_time = "1";
  }
  else
  {
    http_code = (_DWORD *)&stru_190;
    result = cgi_action;
    dword_FCC2C = 0;
  }
  return result;
}
