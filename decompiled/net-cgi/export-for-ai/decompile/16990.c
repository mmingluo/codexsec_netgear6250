/*
 * func-name: print_mac_info
 * func-address: 0x16990
 * callers: 0x16b14
 * callees: 0x507c4, 0xfe02c, 0xfe168, 0xfe188, 0xfe1f8
 */

int __fastcall print_mac_info(FILE *stream, int a2, const char *a3)
{
  int v5; // $s2
  int v6; // $v0
  FILE *v7; // $s1
  char *i; // $v0
  int v9; // $a3
  int v10; // $v1
  char v12[512]; // [sp+24h] [-208h] BYREF

  v5 = 0;
  v6 = fopen64(a2, "r");
  v7 = (FILE *)v6;
  if ( v6 )
  {
    dni_fgets(v12, 512, v6);
    while ( dni_fgets(v12, 512, v7) )
    {
      for ( i = v12; ; ++i )
      {
        v10 = *i;
        if ( v10 == 9 )
          break;
        v9 = v5;
        if ( v10 == 32 || !*i )
          goto LABEL_10;
      }
      v9 = v5;
LABEL_10:
      *i = 0;
      fprintf(stream, "var %sattach_dev_mac%d=\"%s\";\n", a3, v9, v12);
      ++v5;
    }
    fclose(v7);
  }
  fprintf(stream, "var %sattach_dev_num=%d;\n", a3, v5);
  return _stack_chk_guard;
}
