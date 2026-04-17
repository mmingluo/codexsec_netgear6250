/*
 * func-name: sub_544CC
 * func-address: 0x544cc
 * callers: none
 * callees: none
 */

void __fastcall sub_544CC(int a1, int a2, _DWORD *a3)
{
  int v6; // $v0
  void *v7; // $a0

  if ( a3 )
  {
    if ( (a3[3] & 0x200) != 0 )
    {
      v6 = a3[3];
    }
    else
    {
      v7 = (void *)a3[8];
      if ( v7 )
        off_802F4(v7);
      v6 = a3[3];
    }
    a3[8] = a2;
    a3[3] = v6 | 0x200;
    cJSON_AddItemToArray(a1, a3);
  }
}
