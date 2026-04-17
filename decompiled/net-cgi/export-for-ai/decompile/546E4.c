/*
 * func-name: cJSON_DeleteItemFromObject
 * func-address: 0x546e4
 * callers: 0x2ce1c
 * callees: 0x5462c
 */

void __fastcall cJSON_DeleteItemFromObject(int a1, char *a2)
{
  _DWORD *v2; // $v0

  v2 = cJSON_DetachItemFromObject(a1, a2);
  cJSON_Delete(v2);
}
