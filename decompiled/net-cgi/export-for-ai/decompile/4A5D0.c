/*
 * func-name: sub_4A5D0
 * func-address: 0x4a5d0
 * callers: none
 * callees: 0x15420, 0x5078c, 0xfe12c, 0xfe168, 0xfe188
 */

int __fastcall sub_4A5D0(FILE *stream, const char **a2)
{
  int v4; // $s1
  char *v5; // $s2
  char *v6; // $v0
  const char *v7; // $a1
  char *v8; // $v0
  _BYTE v10[128]; // [sp+24h] [-88h] BYREF

  if ( *a2 )
  {
    v4 = 1;
    v5 = "%s";
    while ( 1 )
    {
      dni_snprintf(v10, 128, "%s%d", *a2, v4);
      v8 = (char *)config_get(v10);
      if ( !*v8 )
        break;
      ++v4;
      v6 = sed_items(v8);
      v7 = v5;
      v5 = " %s";
      fprintf(stream, v7, v6);
    }
  }
  return _stack_chk_guard;
}
