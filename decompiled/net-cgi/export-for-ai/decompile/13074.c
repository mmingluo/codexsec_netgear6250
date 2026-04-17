/*
 * func-name: sub_13074
 * func-address: 0x13074
 * callers: none
 * callees: 0xfe02c, 0xfe1f8
 */

int __fastcall sub_13074(FILE *stream)
{
  int v2; // $s1
  FILE *v3; // $v0
  FILE *v4; // $s0
  FILE *v5; // $a0
  int v6; // $s1

  v2 = fopen64("/tmp/determine_wan_success", "r");
  v3 = (FILE *)fopen64("/tmp/determine_wan_fail", "r");
  v4 = v3;
  if ( v2 )
  {
    v5 = (FILE *)v2;
    v6 = 0;
    fclose(v5);
    if ( v4 )
      fclose(v4);
  }
  else
  {
    v6 = 2;
    if ( v3 )
    {
      v6 = 1;
      fclose(v3);
    }
  }
  return fprintf(stream, "%d", v6);
}
