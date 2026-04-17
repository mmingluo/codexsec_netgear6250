/*
 * func-name: sub_102B0
 * func-address: 0x102b0
 * callers: 0x105cc, 0x10a9c
 * callees: none
 */

int __fastcall sub_102B0(_BYTE *a1)
{
  int v1; // $v0
  int v2; // $v0
  unsigned int v3; // $v1

  v1 = 0;
  while ( *a1 )
  {
    v2 = (char)*a1 + 16 * v1;
    v3 = v2 & 0xF0000000;
    ++a1;
    if ( (v2 & 0xF0000000) != 0 )
      v2 ^= HIBYTE(v3);
    v1 = v2 & ~v3;
  }
  return v1 & 0x1FF;
}
