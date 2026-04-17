/*
 * func-name: sub_3B3C8
 * func-address: 0x3b3c8
 * callers: none
 * callees: 0x50630, 0x5078c, 0x50934, 0xfdf80, 0xfe02c, 0xfe064, 0xfe078, 0xfe12c, 0xfe1b4, 0xfe1f8, 0xfe220, 0xfe234
 */

void __fastcall sub_3B3C8(FILE *stream, const char **a2)
{
  FILE *v4; // $v0
  FILE *v5; // $s0
  char *IO_write_base; // $v0
  int v7; // $s1
  int v8; // $s3
  _BOOL4 v9; // $s1
  const char *v10; // $a0
  FILE *v11; // $a1
  int v12; // $v0
  int v13; // $v0
  int v14; // $v0
  int v15; // $v0
  _BYTE v16[12]; // [sp+18h] [-Ch] BYREF

  if ( !*a2 )
    return;
  if ( access(*a2, 0) )
  {
    v8 = 0;
    v9 = 0;
    goto LABEL_15;
  }
  v4 = (FILE *)fopen64(*a2, "r");
  v5 = v4;
  if ( !v4 )
  {
    _nprintf("file %s can not be opened\n");
    exit(0);
  }
  if ( !v4->_lock )
  {
    v15 = fgetc(v4);
    goto LABEL_22;
  }
  IO_write_base = v4->_IO_write_base;
  if ( IO_write_base >= v5->_IO_write_end )
  {
    v15 = _fgetc_unlocked(v5);
LABEL_22:
    v7 = v15;
    goto LABEL_8;
  }
  v7 = (unsigned __int8)*IO_write_base;
  v5->_IO_write_base = IO_write_base + 1;
LABEL_8:
  v8 = 1;
  fclose(v5);
  v9 = v7 != -1;
LABEL_15:
  v12 = config_get("hijack_refresh_counter");
  if ( (unsigned int)dni_atoi(v12) >= 0xB )
    config_set("hijack_refresh_counter", "0");
  if ( v8 )
  {
    config_set("hijack_refresh_counter", "0");
    if ( v9 )
      v10 = "success";
    else
      v10 = "failed";
    v11 = stream;
    goto LABEL_12;
  }
  v13 = config_get("hijack_refresh_counter");
  v14 = dni_atoi(v13);
  if ( v14 < 10 )
  {
    dni_snprintf(v16, 5, "%d", v14 + 1);
    config_set("hijack_refresh_counter", v16);
    v11 = stream;
    v10 = "none";
    goto LABEL_12;
  }
  if ( v14 == 10 )
  {
    config_set("hijack_refresh_counter", "0");
    v11 = stream;
    v10 = "failed";
LABEL_12:
    fputs(v10, v11);
  }
}
