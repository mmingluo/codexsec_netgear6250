/*
 * func-name: sub_46174
 * func-address: 0x46174
 * callers: none
 * callees: 0x48d60, 0x5078c, 0xfe12c, 0xfe168, 0xfe188, 0xfe1b4
 */

int __fastcall sub_46174(FILE *stream)
{
  int v2; // $s0
  const char *v3; // $v0
  int v4; // $a2
  _BYTE *v5; // $v0
  _BYTE v7[32]; // [sp+1Ch] [-28h] BYREF

  v2 = 1;
  fputs("var wireless_schedule_array = new Array();\n", stream);
  while ( 1 )
  {
    dni_snprintf(v7, 32, "wireless_time_schedule%d", v2);
    v5 = (_BYTE *)config_get(v7);
    if ( !*v5 )
      break;
    v3 = (const char *)sed_items_xss(v5);
    v4 = v2++ - 1;
    fprintf(stream, "wireless_schedule_array[%d]=\"%s\";\n", v4, v3);
  }
  fprintf(stream, "var wireless_schedule_num=%d;\n", v2 - 1);
  return _stack_chk_guard;
}
