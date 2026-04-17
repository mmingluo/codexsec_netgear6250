/*
 * func-name: is_soap_action
 * func-address: 0x2b7a8
 * callers: 0x2b854
 * callees: 0x51278, 0xfe07c, 0xfe168, 0xfe1b0
 */

bool __fastcall is_soap_action(int a1)
{
  _BOOL4 v1; // $s0
  char s[64]; // [sp+1Ch] [-48h] BYREF

  snprintf(s, 0x40u, "/tmp/soap_action_%d", a1);
  v1 = *(char *)cat_file(s) == 0x31;
  unlink(s);
  return v1;
}
