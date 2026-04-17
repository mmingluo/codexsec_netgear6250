/*
 * func-name: cJSON_GetObjectItem
 * func-address: 0x54380
 * callers: 0x2ce1c
 * callees: 0x51d70
 */

_DWORD *__fastcall cJSON_GetObjectItem(int a1, char *a2)
{
  _DWORD *v3; // $s1
  unsigned __int8 *i; // $a0

  v3 = *(_DWORD **)(a1 + 8);
  if ( v3 )
  {
    for ( i = (unsigned __int8 *)v3[8]; sub_51D70(i, a2); i = (unsigned __int8 *)v3[8] )
    {
      v3 = (_DWORD *)*v3;
      if ( !v3 )
        break;
    }
  }
  return v3;
}
