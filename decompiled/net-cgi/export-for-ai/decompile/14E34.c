/*
 * func-name: sub_14E34
 * func-address: 0x14e34
 * callers: none
 * callees: 0xfe178, 0xfe1e0
 */

int __fastcall sub_14E34(FILE *stream)
{
  int v2; // $v0
  int v3; // $a0
  _BYTE v5[160]; // [sp+18h] [-A0h] BYREF

  v2 = stat64("/tmp/have_checked_md5", v5);
  v3 = 49;
  if ( !v2 )
    v3 = 48;
  return fputc(v3, stream);
}
