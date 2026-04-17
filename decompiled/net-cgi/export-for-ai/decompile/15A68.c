/*
 * func-name: sub_15A68
 * func-address: 0x15a68
 * callers: none
 * callees: none
 */

int __fastcall sub_15A68(_BYTE *a1)
{
  bool v1; // dc
  int result; // $v0
  int v3; // $a3
  int v4; // $a1
  int v5; // $a1

  while ( 1 )
  {
    result = (char)*a1;
    if ( !*a1 )
      break;
    v1 = (*(_WORD *)(_ctype_b + 2 * result) & 8) != 0;
    result = 0;
    if ( v1 )
      break;
    ++a1;
  }
  while ( 1 )
  {
    v5 = (char)*a1;
    if ( !*a1 )
      break;
    v3 = *(_WORD *)(_ctype_b + 2 * v5) & 8;
    v4 = v5 - 48;
    if ( !v3 )
      break;
    ++a1;
    result = 10 * result + v4;
  }
  return result;
}
