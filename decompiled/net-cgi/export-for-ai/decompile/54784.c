/*
 * func-name: cJSON_ReplaceItemInArray
 * func-address: 0x54784
 * callers: 0x547f4
 * callees: none
 */

void __fastcall cJSON_ReplaceItemInArray(int a1, int a2, _DWORD *a3)
{
  _DWORD *v4; // $a0
  _DWORD *v5; // $v1

  v4 = *(_DWORD **)(a1 + 8);
  if ( v4 )
  {
    while ( a2 > 0 )
    {
      v4 = (_DWORD *)*v4;
      --a2;
      if ( !v4 )
        return;
    }
    v5 = (_DWORD *)*v4;
    *a3 = v5;
    a3[1] = v4[1];
    if ( v5 )
      v5[1] = a3;
    if ( v4 == *(_DWORD **)(a1 + 8) )
      *(_DWORD *)(a1 + 8) = a3;
    else
      *(_DWORD *)a3[1] = a3;
    v4[1] = 0;
    *v4 = 0;
    cJSON_Delete(v4);
  }
}
