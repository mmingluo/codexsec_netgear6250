/*
 * func-name: sub_40AA0
 * func-address: 0x40aa0
 * callers: none
 * callees: 0x10ffc, 0x25950, 0xfdf80
 */

int *__fastcall sub_40AA0(_DWORD *a1, int a2)
{
  int v2; // $s0
  int *result; // $v0
  int v4; // $v1

  v2 = cgi_value((int)"onoff", a1, a2);
  if ( is_valid_0_1(v2) )
  {
    config_set("led_on", v2);
    refresh_time = "1";
    v4 = 1;
    result = &post_status;
  }
  else
  {
    result = (int *)&http_code;
    v4 = 400;
  }
  *result = v4;
  return result;
}
