/*
 * func-name: del_items
 * func-address: 0x116cc
 * callers: 0x2c1d8, 0x416c8
 * callees: 0x5078c, 0x50934, 0xfdf80, 0xfe128, 0xfe12c, 0xfe168
 */

int __fastcall del_items(const char *a1, int a2)
{
  int v3; // $s1
  int v4; // $s0
  const char *v5; // $v0
  _BYTE v7[512]; // [sp+24h] [-284h] BYREF
  _BYTE v8[64]; // [sp+224h] [-84h] BYREF
  _BYTE v9[64]; // [sp+264h] [-44h] BYREF

  v3 = -1;
  if ( a2 )
  {
    v4 = dni_atoi(a2);
    if ( v4 > 0 )
    {
      while ( 1 )
      {
        dni_snprintf(v8, 64, "%s%d", a1, v4);
        dni_snprintf(v9, 64, "%s%d", a1, v4 + 1);
        v5 = (const char *)config_get(v9);
        if ( dni_snprintf(v7, 512, "%s", v5) <= 0 )
          break;
        ++v4;
        config_set(v8, v7);
      }
      v3 = v4 - 1;
      config_unset(v8);
    }
  }
  return v3;
}
