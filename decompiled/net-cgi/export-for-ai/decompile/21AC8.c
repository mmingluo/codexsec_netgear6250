/*
 * func-name: readc
 * func-address: 0x21ac8
 * callers: 0x21c48, 0x21d14, 0x21dec
 * callees: 0x21384
 */

int __fastcall readc(int a1)
{
  _BYTE v2[5]; // [sp+1Fh] [-5h] BYREF

  if ( !sub_21384(a1, v2, 1u) )
    v2[0] = 0;
  return v2[0];
}
