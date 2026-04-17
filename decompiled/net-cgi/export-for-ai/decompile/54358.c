/*
 * func-name: cJSON_GetArrayItem
 * func-address: 0x54358
 * callers: 0x2ce1c
 * callees: none
 */

_DWORD *__fastcall cJSON_GetArrayItem(int a1, int a2)
{
  _DWORD *result; // $v0

  for ( result = *(_DWORD **)(a1 + 8); result; --a2 )
  {
    if ( a2 <= 0 )
      break;
    result = (_DWORD *)*result;
  }
  return result;
}
