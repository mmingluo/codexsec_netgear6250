/*
 * func-name: cJSON_DetachItemFromObject
 * func-address: 0x5462c
 * callers: 0x546e4
 * callees: 0x51d70
 */

_DWORD *__fastcall cJSON_DetachItemFromObject(int a1, char *a2)
{
  int v3; // $s3
  int **v5; // $s2

  v3 = 0;
  v5 = *(int ***)(a1 + 8);
  if ( !v5 )
    return 0;
  while ( sub_51D70((unsigned __int8 *)v5[8], a2) )
  {
    v5 = (int **)*v5;
    ++v3;
    if ( !v5 )
      return 0;
  }
  return cJSON_DetachItemFromArray(a1, v3);
}
