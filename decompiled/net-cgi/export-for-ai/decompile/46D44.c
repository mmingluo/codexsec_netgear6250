/*
 * func-name: sub_46D44
 * func-address: 0x46d44
 * callers: none
 * callees: 0x21b0c
 */

int __fastcall sub_46D44(FILE *stream)
{
  int v2; // $v0

  v2 = readw((int)"/tmp/restore_status");
  if ( !v2 )
    v2 = readw((int)"/tmp/restore_status");
  return fprintf(stream, "%d", v2);
}
