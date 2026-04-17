/*
 * func-name: sub_12D1C
 * func-address: 0x12d1c
 * callers: none
 * callees: 0xfe188
 */

int __fastcall sub_12D1C(FILE *stream)
{
  const char *v1; // $a1
  int *i; // $s0
  int v4; // $a2
  int result; // $v0

  v1 = "%s";
  for ( i = (int *)alangs; ; i += 5 )
  {
    result = *i;
    if ( !*i )
      break;
    v4 = i[4];
    fprintf(stream, v1, v4);
    v1 = " %s";
  }
  return result;
}
