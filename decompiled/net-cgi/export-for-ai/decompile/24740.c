/*
 * func-name: is_valid_soap_radio
 * func-address: 0x24740
 * callers: 0x3f020
 * callees: 0x2381c
 */

int __fastcall is_valid_soap_radio(int a1)
{
  _DWORD v2[4]; // [sp+1Ch] [-10h] BYREF

  v2[2] = 0;
  v2[0] = "2.4G";
  v2[1] = "5G";
  return value_in_array(a1, v2);
}
