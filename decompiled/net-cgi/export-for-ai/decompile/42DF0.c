/*
 * func-name: sub_42DF0
 * func-address: 0x42df0
 * callers: none
 * callees: 0x10ffc, 0x508b0, 0x51278, 0xfdf80
 */

int *__fastcall sub_42DF0(_DWORD *a1, int a2)
{
  int v2; // $s0
  _BYTE *v3; // $v0
  const char *v4; // $v1
  int *result; // $v0

  v2 = cgi_value((int)"serial_num", a1, a2);
  v3 = (_BYTE *)cat_file("/tmp/Seria_Number");
  if ( v2 && *v3 && !dni_strcasecmp(v2, v3) )
  {
    config_set("serial_num_match", "1");
    v4 = "securityquestions.cgi";
  }
  else
  {
    config_set("enter_sn_again", "1");
    config_set("last_error_sn", v2);
    v4 = "unauth.cgi";
  }
  result = &refresh_url;
  refresh_url = (int)v4;
  return result;
}
