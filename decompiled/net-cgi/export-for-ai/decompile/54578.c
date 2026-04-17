/*
 * func-name: cJSON_DetachItemFromArray
 * func-address: 0x54578
 * callers: 0x545f0, 0x5462c
 * callees: none
 */

_DWORD *__fastcall cJSON_DetachItemFromArray(int a1, int a2)
{
  _DWORD *result; // $v0
  _DWORD *v3; // $v1

  result = *(_DWORD **)(a1 + 8);
  if ( result )
  {
    while ( a2 > 0 )
    {
      result = (_DWORD *)*result;
      --a2;
      if ( !result )
        return result;
    }
    v3 = (_DWORD *)result[1];
    if ( v3 )
      *v3 = *result;
    if ( *result )
      *(_DWORD *)(*result + 4) = result[1];
    if ( result == *(_DWORD **)(a1 + 8) )
      *(_DWORD *)(a1 + 8) = *result;
    *result = 0;
    result[1] = 0;
  }
  return result;
}
