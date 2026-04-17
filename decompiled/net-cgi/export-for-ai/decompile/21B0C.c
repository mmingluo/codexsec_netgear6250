/*
 * func-name: readw
 * func-address: 0x21b0c
 * callers: 0xee10, 0x125dc, 0x13e68, 0x2a148, 0x44a24, 0x46c10, 0x46cd0, 0x46d44, 0x46db8, 0x46f2c, 0x470d0
 * callees: 0x21384
 */

int __fastcall readw(int a1)
{
  int v2; // [sp+1Ch] [-8h] BYREF

  if ( !sub_21384(a1, &v2, 4u) )
    return 0;
  return v2;
}
