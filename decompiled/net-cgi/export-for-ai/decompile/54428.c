/*
 * func-name: sub_54428
 * func-address: 0x54428
 * callers: none
 * callees: 0x52358
 */

void __fastcall sub_54428(int a1, const char *a2, _DWORD *a3)
{
  void *v6; // $a0

  if ( a3 )
  {
    v6 = (void *)a3[8];
    if ( v6 )
      off_802F4(v6);
    a3[8] = sub_52358(a2);
    cJSON_AddItemToArray(a1, a3);
  }
}
