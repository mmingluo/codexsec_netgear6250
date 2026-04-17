/*
 * func-name: sub_545F0
 * func-address: 0x545f0
 * callers: none
 * callees: 0x54578
 */

void __fastcall sub_545F0(int a1, int a2)
{
  _DWORD *v2; // $v0

  v2 = cJSON_DetachItemFromArray(a1, a2);
  cJSON_Delete(v2);
}
