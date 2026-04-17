/*
 * func-name: sub_3C3F0
 * func-address: 0x3c3f0
 * callers: none
 * callees: 0x10ffc, 0x25950, 0xfdf80
 */

int *__fastcall sub_3C3F0(_DWORD *a1, int a2)
{
  int v2; // $v0
  int v3; // $s0
  int *result; // $v0

  v2 = cgi_value((int)"hid_disable_remind", a1, a2);
  v3 = v2;
  if ( v2 && is_valid_0_1(v2) )
    config_set("never_flag", v3);
  else
    http_code = (_DWORD *)&stru_190;
  result = &post_status;
  post_status = 1;
  return result;
}
