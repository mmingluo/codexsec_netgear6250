/*
 * func-name: sub_54990
 * func-address: 0x54990
 * callers: none
 * callees: 0x522a8
 */

_DWORD *__fastcall sub_54990(int a1)
{
  _DWORD *result; // $v0
  _BOOL4 v3; // $s0

  result = sub_522A8();
  v3 = a1 != 0;
  if ( result )
    result[3] = v3;
  return result;
}
