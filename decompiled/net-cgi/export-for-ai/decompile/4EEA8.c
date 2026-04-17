/*
 * func-name: config_temp_secwpa_5g
 * func-address: 0x4eea8
 * callers: 0x31b24, 0x4ef64
 * callees: 0x23dac, 0x50834, 0xfdf80
 */

int **__fastcall config_temp_secwpa_5g(int a1, char *a2)
{
  int **result; // $v0

  result = (int **)dni_strcmp(a1, "");
  if ( result && a1 && a2 )
  {
    if ( is_valid_psk(a2) )
    {
      config_set("sta_wla_temp_sectype", a1);
      return (int **)config_set("sta_wla_temp_wpa_psk", a2);
    }
    else
    {
      result = &http_code;
      http_code = (_DWORD *)&stru_190;
    }
  }
  return result;
}
