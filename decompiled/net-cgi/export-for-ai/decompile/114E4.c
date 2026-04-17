/*
 * func-name: sub_114E4
 * func-address: 0x114e4
 * callers: none
 * callees: 0x5078c, 0xfdf80, 0xfe12c, 0xfe168
 */

int __fastcall sub_114E4(const char *a1, int a2, int a3)
{
  int i; // $s1
  _BYTE v8[64]; // [sp+24h] [-88h] BYREF
  _BYTE v9[64]; // [sp+64h] [-48h] BYREF

  for ( i = 1; ; ++i )
  {
    dni_snprintf(v8, 64, "%s%d", a1, i);
    dni_snprintf(v9, 64, "%s%d", a1, i + 1);
    if ( !*(_BYTE *)config_get(v8) )
      break;
  }
  config_set(v8, a2);
  config_set(v9, a3);
  return i;
}
