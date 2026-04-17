/*
 * func-name: sub_547F4
 * func-address: 0x547f4
 * callers: none
 * callees: 0x51d70, 0x52358
 */

void __fastcall sub_547F4(int a1, char *a2, _DWORD *a3)
{
  int v3; // $s5
  int **v7; // $s2

  v3 = 0;
  v7 = *(int ***)(a1 + 8);
  if ( v7 )
  {
    while ( sub_51D70((unsigned __int8 *)v7[8], a2) )
    {
      v7 = (int **)*v7;
      ++v3;
      if ( !v7 )
        return;
    }
    a3[8] = sub_52358(a2);
    cJSON_ReplaceItemInArray(a1, v3, a3);
  }
}
