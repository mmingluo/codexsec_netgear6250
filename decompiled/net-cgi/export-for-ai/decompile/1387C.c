/*
 * func-name: sub_1387C
 * func-address: 0x1387c
 * callers: 0x14104, 0x16ff4
 * callees: 0x508b0, 0xfe180
 */

int __fastcall sub_1387C(int a1)
{
  _DWORD *v2; // $s1
  int v3; // $s0
  _BYTE dest[52]; // [sp+18h] [-34h] BYREF

  v2 = dest;
  v3 = 0;
  memcpy(dest, off_7D930, 0x30u);
  while ( dni_strcasecmp(*v2, a1) )
  {
    ++v3;
    ++v2;
    if ( v3 == 12 )
      return -1;
  }
  return v3;
}
