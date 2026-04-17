/*
 * func-name: sub_54914
 * func-address: 0x54914
 * callers: none
 * callees: 0x522a8
 */

_DWORD *sub_54914()
{
  _DWORD *result; // $v0

  result = sub_522A8();
  if ( result )
    result[3] = 1;
  return result;
}
