/*
 * func-name: add_device
 * func-address: 0x2c090
 * callers: 0x2c348, 0x2c3a0
 * callees: 0x2c02c, 0x5078c, 0x507dc, 0x508b0, 0x508dc, 0xfdf80, 0xfe12c, 0xfe168
 */

int __fastcall add_device(const char *a1, char *a2)
{
  char *v3; // $s0
  int i; // $s1
  _BYTE *v5; // $v0
  char *v7; // $a0
  void *v8; // $v0
  _BYTE v9[128]; // [sp+24h] [-108h] BYREF
  _BYTE v10[128]; // [sp+A4h] [-88h] BYREF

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
    dni_snprintf(v9, 128, "%s%d", a1, i);
    v5 = (_BYTE *)config_get(v9);
    if ( !*v5 )
    {
      config_set(v9, v3);
      return 1;
    }
    if ( !dni_strcasecmp(v5, v3) )
      break;
  }
  return 0;
}
