/*
 * func-name: is_exist_schedule
 * func-address: 0x24ae8
 * callers: 0x41360
 * callees: 0x5078c, 0x50834, 0xfe12c, 0xfe168
 */

int __fastcall is_exist_schedule(int a1, const char *a2, int a3)
{
  int v6; // $s1
  _BYTE *v7; // $s0
  _BYTE v9[32]; // [sp+24h] [-28h] BYREF

  v6 = 0;
  if ( a1 )
  {
    v6 = 1;
    do
    {
      if ( a3 < v6 )
        break;
      dni_snprintf(v9, 32, "%s%d", a2, v6);
      v7 = (_BYTE *)config_get(v9);
      if ( !dni_strcmp(v7, a1) )
        return v6;
      ++v6;
    }
    while ( *v7 );
    return 0;
  }
  return v6;
}
