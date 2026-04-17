/*
 * func-name: sub_54720
 * func-address: 0x54720
 * callers: none
 * callees: none
 */

_DWORD **__fastcall sub_54720(int a1, int a2, _DWORD *a3)
{
  _DWORD **result; // $v0

  result = *(_DWORD ***)(a1 + 8);
  if ( !result )
    return cJSON_AddItemToArray(a1, a3);
  while ( a2 > 0 )
  {
    result = (_DWORD **)*result;
    --a2;
    if ( !result )
      return cJSON_AddItemToArray(a1, a3);
  }
  *a3 = result;
  a3[1] = result[1];
  result[1] = a3;
  if ( result == *(_DWORD ***)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = a3;
  }
  else
  {
    result = (_DWORD **)a3[1];
    *result = a3;
  }
  return result;
}
