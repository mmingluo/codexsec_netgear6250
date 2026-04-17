/*
 * func-name: sub_3D6BC
 * func-address: 0x3d6bc
 * callers: none
 * callees: 0x3c490
 */

int __fastcall sub_3D6BC(FILE *a1, const char **a2)
{
  const char *v3; // $a1
  const char *v4; // $a3
  const char *v5; // $v0

  v3 = *a2;
  if ( !v3 )
    v3 = "";
  v4 = a2[1];
  if ( !v4 )
    v4 = "";
  v5 = a2[2];
  if ( !v5 )
    v5 = "";
  return sub_3C490(a1, v3, "apply.cgi", v4, v5);
}
