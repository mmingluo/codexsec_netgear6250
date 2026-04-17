/*
 * func-name: sub_548D4
 * func-address: 0x548d4
 * callers: none
 * callees: 0x522a8
 */

_DWORD *sub_548D4()
{
  _DWORD *result; // $v0

  result = sub_522A8();
  if ( result )
    result[3] = 2;
  return result;
}
