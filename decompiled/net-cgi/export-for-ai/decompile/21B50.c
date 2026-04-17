/*
 * func-name: file_size
 * func-address: 0x21b50
 * callers: 0x46e34
 * callees: 0xfdf84, 0xfe02c, 0xfe038, 0xfe1f8
 */

int __fastcall file_size(int a1)
{
  FILE *v1; // $v0
  int v2; // $s1
  FILE *v3; // $s0

  v2 = -1;
  v1 = (FILE *)fopen64(a1, "r");
  v3 = v1;
  if ( v1 )
  {
    fseek(v1, 0, 2);
    v2 = ftell(v3);
    fclose(v3);
  }
  return v2;
}
