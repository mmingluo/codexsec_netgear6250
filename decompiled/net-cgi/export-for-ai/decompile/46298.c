/*
 * func-name: sub_46298
 * func-address: 0x46298
 * callers: none
 * callees: 0x48d60, 0x5078c, 0xfe12c, 0xfe168, 0xfe188, 0xfe1e0
 */

int __fastcall sub_46298(FILE *stream)
{
  int i; // $s0
  const char *v3; // $v0
  _BYTE *v4; // $s1
  _BYTE v6[32]; // [sp+1Ch] [-28h] BYREF

  for ( i = 1; ; ++i )
  {
    dni_snprintf(v6, 32, "wireless_time_schedule%d", i);
    v4 = (_BYTE *)config_get(v6);
    if ( !*v4 )
      break;
    if ( i != 1 )
      fputc(44, stream);
    v3 = (const char *)sed_items_xss(v4);
    fprintf(stream, "{ \"item\": \"%s\" }", v3);
  }
  return _stack_chk_guard;
}
