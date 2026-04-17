/*
 * func-name: strlwr
 * func-address: 0x513f8
 * callers: 0x17c74, 0x17f94, 0x1db2c, 0x1f5fc, 0x3bd3c, 0x3d920
 * callees: none
 */

_BYTE *__fastcall strlwr(_BYTE *a1, int a2)
{
  _BYTE *result; // $v0
  _BYTE *v3; // $v1
  int v4; // $a1
  int i; // $a0
  char v6; // $a2

  result = a1;
  v3 = a1;
  v4 = a2 + 1;
  for ( i = 0; ; ++i )
  {
    v6 = *(_BYTE *)(v4 - 1);
    if ( !v6 )
      break;
    if ( (unsigned int)*(unsigned __int8 *)(v4 - 1) - 65 >= 0x1A )
      *v3 = v6;
    else
      *v3 = v6 + 32;
    ++v4;
    ++v3;
  }
  result[i] = 0;
  return result;
}
