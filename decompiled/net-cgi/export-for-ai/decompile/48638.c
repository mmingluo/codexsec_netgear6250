/*
 * func-name: sub_48638
 * func-address: 0x48638
 * callers: none
 * callees: 0x48d60, 0x507c4, 0xfe02c, 0xfe168, 0xfe188, 0xfe1b4, 0xfe1f0, 0xfe1f8
 */

int __fastcall sub_48638(FILE *stream)
{
  char *v1; // $s3
  int v3; // $s2
  FILE *v4; // $s4
  int v5; // $s0
  char *v6; // $v0
  const char *v7; // $v0
  int v8; // $a2
  const char *v9; // $v0
  const char *v10; // $v0
  const char *v12; // $v0
  char s[256]; // [sp+1Ch] [-104h] BYREF

  v3 = 0;
  v4 = (FILE *)fopen64("/tmp/dhcpd_hostlist", "r");
  if ( v4 )
  {
    v5 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !dni_fgets(s, 256, v4) )
        {
          fclose(v4);
          goto LABEL_14;
        }
        v6 = strchr(s, 13);
        if ( !v6 )
          break;
        *v6 = 0;
        if ( v1 )
          goto LABEL_6;
LABEL_7:
        if ( v5 )
        {
          ++v3;
          v9 = (const char *)sed_items_xss(s);
          v5 = 0;
          fprintf(stream, "%s\";\n", v9);
        }
        else
        {
          v5 = 0;
          v7 = (const char *)sed_items_xss(s);
          v8 = v3++;
          fprintf(stream, "var deviceIP_name%d=\"%s\";\n", v8, v7);
        }
      }
      v1 = strchr(s, 10);
      if ( v1 )
      {
LABEL_6:
        *v1 = 0;
        goto LABEL_7;
      }
      if ( v5 )
      {
        v5 = 1;
        v12 = (const char *)sed_items_xss(s);
        fputs(v12, stream);
      }
      else
      {
        v5 = 1;
        v10 = (const char *)sed_items_xss(s);
        fprintf(stream, "var deviceIP_name%d=\"%s\";\n", v3, v10);
      }
    }
  }
LABEL_14:
  fprintf(stream, "var deviceIP_name_num=%d;\n", v3);
  return _stack_chk_guard;
}
