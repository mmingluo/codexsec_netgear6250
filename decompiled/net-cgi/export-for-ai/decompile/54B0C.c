/*
 * func-name: sub_54B0C
 * func-address: 0x54b0c
 * callers: none
 * callees: 0x522a8
 */

_DWORD *sub_54B0C()
{
  _DWORD *result; // $v0

  result = sub_522A8();
  if ( result )
    result[3] = 6;
  return result;
}
