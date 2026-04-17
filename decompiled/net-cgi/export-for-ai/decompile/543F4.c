/*
 * func-name: cJSON_AddItemToArray
 * func-address: 0x543f4
 * callers: 0x54428, 0x544cc, 0x54720
 * callees: none
 */

_DWORD **__fastcall cJSON_AddItemToArray(int a1, _DWORD *a2)
{
  _DWORD **result; // $v0
  _DWORD *i; // $v1

  result = *(_DWORD ***)(a1 + 8);
  if ( a2 )
  {
    if ( result )
    {
      for ( i = *result; i; i = (_DWORD *)*i )
        result = (_DWORD **)i;
      *result = a2;
      a2[1] = result;
    }
    else
    {
      *(_DWORD *)(a1 + 8) = a2;
    }
  }
  return result;
}
