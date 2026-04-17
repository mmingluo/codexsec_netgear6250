/*
 * func-name: sub_16E70
 * func-address: 0x16e70
 * callers: none
 * callees: 0x507dc, 0x50934
 */

int __fastcall sub_16E70(int a1)
{
  _BYTE v2[8]; // [sp+1Ch] [-8h] BYREF

  dni_strlcpy(v2, a1 + 3, 4);
  return dni_atoi(v2);
}
