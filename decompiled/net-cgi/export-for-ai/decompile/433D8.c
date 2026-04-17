/*
 * func-name: sub_433D8
 * func-address: 0x433d8
 * callers: none
 * callees: 0x10ffc, 0x43330, 0x50834, 0x51338, 0xfdf80
 */

int **__fastcall sub_433D8(_DWORD *a1, int a2)
{
  int v4; // $s1
  int v5; // $v0
  char *v6; // $s0
  int **result; // $v0

  wps_start = 2;
  config_set("WPS_type", "PIN Number");
  echo_set("start");
  v4 = cgi_value((int)"pinRetry", a1, a2);
  v5 = cgi_value((int)"hidden_PIN", a1, a2);
  v6 = (char *)v5;
  if ( v5 && validate_wps_pin(v5) && (dni_strcmp(v4, "1") || !dni_strcmp(v4, "")) )
  {
    post_status = 1;
    return (int **)echo_set(v6);
  }
  else
  {
    result = (int **)validate_wps_pin((int)v6);
    if ( !result && (dni_strcmp(v4, "1") || (result = (int **)dni_strcmp(v4, "")) == 0) )
    {
      echo_set("");
      result = &http_code;
      http_code = (_DWORD *)&stru_190;
    }
  }
  return result;
}
