/*
 * func-name: sub_4A7CC
 * func-address: 0x4a7cc
 * callers: none
 * callees: 0xfe078
 */

void __fastcall sub_4A7CC(FILE *stream, const char **a2)
{
  int v3; // $v0

  if ( *a2 )
  {
    v3 = access(*a2, 0);
    fprintf(stream, "%d", v3 == 0);
  }
}
