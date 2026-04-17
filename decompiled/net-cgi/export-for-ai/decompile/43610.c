/*
 * func-name: sub_43610
 * func-address: 0x43610
 * callers: 0x449ac, 0x44a24
 * callees: 0x508b0, 0xfdf80, 0xfdfa0
 */

int __fastcall sub_43610(int a1)
{
  int v1; // $v0
  const char *v2; // $a0
  char *v3; // $a1
  int result; // $v0

  v1 = dni_strcasecmp(a1, "Japanese");
  v2 = "jp_multiPPPoE";
  v3 = "1";
  if ( !v1 )
    return config_set(v2, v3);
  result = config_match("jp_multiPPPoE", "1");
  if ( result )
  {
    config_set("jp_multiPPPoE", "0");
    result = config_match("internet_ppp_type", "3");
    if ( result )
    {
      v2 = "internet_ppp_type";
      v3 = "0";
      return config_set(v2, v3);
    }
  }
  return result;
}
