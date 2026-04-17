/*
 * func-name: sub_431B8
 * func-address: 0x431b8
 * callers: none
 * callees: 0x10ffc, 0x25950, 0xfdf80
 */

int *__fastcall sub_431B8(_DWORD *a1, int a2)
{
  int v4; // $s2
  _BYTE *v5; // $s0
  int *result; // $v0
  int v7; // $v1

  v4 = cgi_value((int)"https_enable", a1, a2);
  v5 = (_BYTE *)cgi_value((int)"https_enable_change", a1, a2);
  if ( is_valid_0_1((int)v5) && is_valid_0_1(v4) )
  {
    config_set("force_https", v4);
    if ( *v5 == 49 )
    {
      dword_FCC18 = 1;
      refresh_time = "45";
    }
    v7 = 1;
    result = &post_status;
  }
  else
  {
    result = (int *)&http_code;
    v7 = 400;
  }
  *result = v7;
  return result;
}
