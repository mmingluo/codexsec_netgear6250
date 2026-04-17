/*
 * func-name: list_nat_items_xss
 * func-address: 0x157c8
 * callers: 0x15900
 * callees: 0x48d60, 0x5078c, 0xfe12c, 0xfe168, 0xfe188
 */

int __fastcall list_nat_items_xss(FILE *stream, const char *a2, const char *a3, const char *a4)
{
  int i; // $s0
  const char *v9; // $v0
  int v10; // $a3
  _BYTE *v11; // $v0
  _BYTE v13[32]; // [sp+24h] [-24h] BYREF

  for ( i = 1; ; ++i )
  {
    dni_snprintf(v13, 32, "%s%d", a2, i);
    v11 = (_BYTE *)config_get(v13);
    if ( !*v11 )
      break;
    v9 = (const char *)sed_items_xss(v11);
    v10 = i;
    fprintf(stream, "var %s%d=\"%s\";\n", a3, v10, v9);
  }
  fprintf(stream, "var %s=%d;\n", a4, i - 1);
  return _stack_chk_guard;
}
