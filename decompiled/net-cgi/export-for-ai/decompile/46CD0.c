/*
 * func-name: sub_46CD0
 * func-address: 0x46cd0
 * callers: none
 * callees: 0x21b0c
 */

int __fastcall sub_46CD0(FILE *stream)
{
  int v2; // $v0

  v2 = readw((int)"/tmp/uhttp-fin");
  if ( !v2 )
    v2 = readw((int)"/tmp/uhttp-fin");
  return fprintf(stream, "%d", v2);
}
