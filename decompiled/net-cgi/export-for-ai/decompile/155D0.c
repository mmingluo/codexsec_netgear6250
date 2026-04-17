/*
 * func-name: sub_155D0
 * func-address: 0x155d0
 * callers: none
 * callees: 0x15420, 0x507c4, 0x507dc, 0x51244, 0xfe02c, 0xfe168, 0xfe188, 0xfe1f8
 */

int __fastcall sub_155D0(FILE *stream)
{
  int v2; // $v0
  FILE *v3; // $s0
  char *v4; // $v0
  char *v5; // $v0
  char v7[7]; // [sp+1Ch] [-184h] BYREF
  char v8; // [sp+23h] [-17Dh] BYREF
  _BYTE v9[120]; // [sp+24h] [-17Ch] BYREF
  char v10[128]; // [sp+9Ch] [-104h] BYREF
  char v11[128]; // [sp+11Ch] [-84h] BYREF

  v2 = fopen64("/tmp/uhttp-upgrade.img", "r");
  v3 = (FILE *)v2;
  if ( v2 )
  {
    dni_fgets(v7, 128, v2);
    dni_fgets(v7, 128, v3);
    v4 = sed_items(v7);
    dni_strlcpy(v7, v4, 128);
    dni_strlcpy(v10, v9, 128);
    delete_end_n(v10);
    dni_fgets(v7, 128, v3);
    v5 = sed_items(v7);
    dni_strlcpy(v7, v5, 128);
    dni_strlcpy(v11, &v8, 128);
    delete_end_n(v11);
    fclose(v3);
  }
  else
  {
    dni_strlcpy(v10, " ", 128);
    dni_strlcpy(v11, " ", 128);
  }
  fprintf(stream, "var new_version=\"%s\";\n", v10);
  fprintf(stream, "var new_region=\"%s\";\n", v11);
  return _stack_chk_guard;
}
