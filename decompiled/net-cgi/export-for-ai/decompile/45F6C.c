/*
 * func-name: sub_45F6C
 * func-address: 0x45f6c
 * callers: none
 * callees: 0x22330, 0x50834
 */

int __fastcall sub_45F6C(FILE *stream, _DWORD *a2)
{
  int v3; // $v0
  char *v4; // $a0
  _BOOL4 v5; // $v0

  v3 = dni_strcmp(*a2, "bgn");
  v4 = "bgn";
  if ( v3 )
    v4 = "an";
  v5 = enable_ap((int)v4);
  return fprintf(stream, "%d", v5);
}
