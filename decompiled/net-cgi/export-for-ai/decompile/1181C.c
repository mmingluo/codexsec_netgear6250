/*
 * func-name: sub_1181C
 * func-address: 0x1181c
 * callers: none
 * callees: 0x5078c, 0x50934, 0xfdf80, 0xfe128, 0xfe12c, 0xfe168
 */

int __fastcall sub_1181C(const char *a1, int a2)
{
  int v3; // $s0
  const char *v4; // $v0
  _BYTE v6[512]; // [sp+24h] [-2C8h] BYREF
  _BYTE v7[64]; // [sp+224h] [-C8h] BYREF
  _BYTE v8[64]; // [sp+264h] [-88h] BYREF
  _BYTE v9[64]; // [sp+2A4h] [-48h] BYREF

  if ( !a2 )
    return -1;
  v3 = dni_atoi(a2);
  if ( v3 <= 0 )
    return -1;
  while ( 1 )
  {
    dni_snprintf(v7, 64, "%s%d", a1, v3++);
    dni_snprintf(v8, 64, "%s%d", a1, v3);
    dni_snprintf(v9, 64, "%s%d", a1, v3 + 1);
    v4 = (const char *)config_get(v9);
    if ( dni_snprintf(v6, 512, "%s", v4) <= 0 )
      break;
    config_set(v7, v6);
  }
  config_unset(v7);
  return config_unset(v8);
}
