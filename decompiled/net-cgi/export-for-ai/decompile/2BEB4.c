/*
 * func-name: SoapCheckWireless
 * func-address: 0x2beb4
 * callers: 0x31520, 0x31d14
 * callees: 0xfdf80
 */

int __fastcall SoapCheckWireless(int a1)
{
  int v2; // $a0
  int result; // $v0

  config_set("soap_action", "2");
  v2 = 5;
  if ( a1 == 2 )
    return set_soap_action(v2);
  result = 5;
  if ( a1 == 5 )
  {
    v2 = 6;
    return set_soap_action(v2);
  }
  return result;
}
