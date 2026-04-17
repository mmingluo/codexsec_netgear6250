/*
 * func-name: sub_17E9C
 * func-address: 0x17e9c
 * callers: none
 * callees: 0x507c4, 0x50860, 0xfe02c, 0xfe168, 0xfe1e4, 0xfe1f8
 */

int __fastcall sub_17E9C(char *s2, int a2)
{
  int v3; // $s0
  FILE *v4; // $s1
  size_t v5; // $v0
  char v7[512]; // [sp+1Ch] [-204h] BYREF

  v3 = 0;
  v4 = (FILE *)fopen64(a2, "r");
  if ( v4 )
  {
    while ( dni_fgets(v7, 512, v4) )
    {
      v5 = dni_strlen(s2);
      if ( !strncmp(v7, s2, v5) )
      {
        v3 = 1;
        goto LABEL_5;
      }
    }
    v3 = 0;
LABEL_5:
    fclose(v4);
  }
  return v3;
}
