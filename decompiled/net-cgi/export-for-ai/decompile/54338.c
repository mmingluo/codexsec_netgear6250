/*
 * func-name: cJSON_GetArraySize
 * func-address: 0x54338
 * callers: 0x2ce1c
 * callees: none
 */

int __fastcall cJSON_GetArraySize(int a1)
{
  _DWORD *v1; // $v1
  int result; // $v0

  v1 = *(_DWORD **)(a1 + 8);
  for ( result = 0; v1; ++result )
    v1 = (_DWORD *)*v1;
  return result;
}
