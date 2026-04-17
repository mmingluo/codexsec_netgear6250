/*
 * func-name: delete_device
 * func-address: 0x2c1d8
 * callers: 0x2c348, 0x2c3a0
 * callees: 0x116cc, 0x2c02c, 0x5078c, 0x507dc, 0x508b0, 0x508dc, 0xfe12c, 0xfe168
 */

int __fastcall delete_device(const char *a1, char *a2)
{
  char *v3; // $s1
  int i; // $s0
  _BYTE *v5; // $v0
  int result; // $v0
  char *v7; // $a0
  void *v8; // $v0
  char v9[4]; // [sp+20h] [-CCh] BYREF
  _BYTE v10[128]; // [sp+24h] [-C8h] BYREF
  _BYTE v11[64]; // [sp+A4h] [-48h] BYREF

  v3 = a2;
  if ( !dni_strstr(a2, ":") )
  {
    v7 = v3;
    v3 = v10;
    v8 = add_semicolon(v7);
    dni_strlcpy(v10, v8, 128);
  }
  for ( i = 1; ; ++i )
  {
    dni_snprintf(v11, 64, "%s%d", a1, i);
    v5 = (_BYTE *)config_get(v11);
    if ( !*v5 )
      return 0;
    if ( !dni_strcasecmp(v5, v3) )
      break;
  }
  result = 0;
  if ( i )
  {
    dni_snprintf(v9, 4, "%d", i);
    del_items(a1, (int)v9);
    return 1;
  }
  return result;
}
