/*
 * func-name: allowed_mac
 * func-address: 0x35064
 * callers: 0x35150
 * callees: 0x507c4, 0xfe02c, 0xfe168, 0xfe1e4, 0xfe1f8
 */

int __fastcall allowed_mac(char *s2)
{
  int v2; // $s0
  FILE *v3; // $s1
  char v5[32]; // [sp+1Ch] [-24h] BYREF

  v2 = 0;
  v3 = (FILE *)fopen64("/tmp/soap_last_mac", "r");
  if ( v3 )
  {
    while ( dni_fgets(v5, 32, v3) )
    {
      if ( !strncmp(v5, s2, 0x11u) )
      {
        v2 = 1;
        goto LABEL_5;
      }
    }
    v2 = 0;
LABEL_5:
    fclose(v3);
  }
  return v2;
}
