/*
 * func-name: sub_246E4
 * func-address: 0x246e4
 * callers: none
 * callees: 0x2381c, 0xfe180
 */

int __fastcall sub_246E4(int a1)
{
  _DWORD dest[6]; // [sp+18h] [-18h] BYREF

  memcpy(dest, off_7E37C, sizeof(dest));
  return value_in_array(a1, dest);
}
