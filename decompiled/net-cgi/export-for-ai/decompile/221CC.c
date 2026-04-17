/*
 * func-name: sub_221CC
 * func-address: 0x221cc
 * callers: none
 * callees: 0x507c4, 0xfe02c, 0xfe168, 0xfe1f8
 */

int sub_221CC()
{
  int v0; // $s0
  FILE *v1; // $s1
  const char *v2; // $v1
  _BYTE *i; // $v0
  int v4; // $a1
  int v5; // $a0
  int v6; // $a0
  _BYTE v8[256]; // [sp+1Ch] [-104h] BYREF

  v0 = 0;
  v1 = (FILE *)fopen64("/tmp/wds_conflict", "r");
  if ( v1 )
  {
    do
    {
      if ( !dni_fgets(v8, 256, v1) )
      {
        v0 = 0;
        goto LABEL_16;
      }
      v2 = "Received";
      for ( i = v8; ; ++i )
      {
        v4 = *v2;
        v5 = (char)*i;
        ++v2;
        if ( v4 != v5 )
          break;
      }
    }
    while ( v4 || v5 != 32 );
    while ( 1 )
    {
      v6 = (char)*i;
      v0 = 0;
      if ( (*(_WORD *)(_ctype_b + 2 * v6) & 8) != 0 )
        break;
      if ( !*i )
        goto LABEL_13;
      ++i;
    }
    while ( (*(_WORD *)(_ctype_b + 2 * v6) & 8) != 0 )
    {
      ++i;
      v0 = 10 * v0 + v6 - 48;
LABEL_13:
      v6 = (char)*i;
    }
LABEL_16:
    fclose(v1);
  }
  return v0;
}
