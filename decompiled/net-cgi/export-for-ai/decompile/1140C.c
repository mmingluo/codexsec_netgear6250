/*
 * func-name: sub_1140C
 * func-address: 0x1140c
 * callers: none
 * callees: 0x5078c, 0xfdf80, 0xfe12c, 0xfe168
 */

int __fastcall sub_1140C(const char *a1, int a2)
{
  int i; // $s1
  _BYTE v6[64]; // [sp+24h] [-48h] BYREF

  for ( i = 1; ; ++i )
  {
    dni_snprintf(v6, 64, "%s%d", a1, i);
    if ( !*(_BYTE *)config_get(v6) )
      break;
  }
  config_set(v6, a2);
  return i;
}
