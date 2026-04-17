/*
 * func-name: get_speedtest_result
 * func-address: 0x3972c
 * callers: 0x39d38
 * callees: 0x391f0, 0x50630, 0x507c4, 0x507dc, 0x508dc, 0x50934, 0xfe02c, 0xfe064, 0xfe078, 0xfe080, 0xfe0c4, 0xfe0fc, 0xfe14c, 0xfe154, 0xfe168, 0xfe1f8, 0xfe20c, 0xfe220
 */

int __fastcall get_speedtest_result(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  FILE *v6; // $s0
  char *i; // $v0
  int v8; // $v1
  char *v9; // $v0
  char *v10; // $a0
  int v11; // $v0
  int v12; // $v0
  int v13; // $v0
  FILE *v15; // $s0
  char *j; // $v0
  int v17; // $v1
  int v18; // $v0
  char *v19; // $a0
  int v20; // $a1
  int v21; // $v0
  int v22; // $v0
  char *IO_write_base; // $v0
  bool v24; // dc
  char *v25; // $v0
  char v26[54]; // [sp+1Ch] [-134h] BYREF
  char s[2]; // [sp+52h] [-FEh] BYREF
  char v28[200]; // [sp+54h] [-FCh] BYREF
  _DWORD v29[4]; // [sp+11Ch] [-34h] BYREF
  char nptr[4]; // [sp+12Ch] [-24h] BYREF
  int v31; // [sp+130h] [-20h]
  int v32; // [sp+134h] [-1Ch]
  int v33; // [sp+138h] [-18h]
  char v34[4]; // [sp+13Ch] [-14h] BYREF
  int v35; // [sp+140h] [-10h]
  int v36; // [sp+144h] [-Ch]
  int v37; // [sp+148h] [-8h]

  memset(v29, 0, sizeof(v29));
  *(_DWORD *)nptr = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  *(_DWORD *)v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( check_process_running("ookla") )
  {
    v6 = (FILE *)fopen64("/tmp/ookla_speedtest_result", "r");
    if ( !v6 )
      goto LABEL_17;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !dni_fgets(v26, 256, v6) )
          {
LABEL_16:
            fclose(v6);
            goto LABEL_17;
          }
          if ( !access("/tmp/gui_debug", 0) )
            _nprintf("\n [get_speedtest_result]running line(%s)");
          for ( i = v26; ; ++i )
          {
            v8 = *i;
            if ( v8 == 13 || v8 == 10 || !*i )
              break;
          }
          *i = 0;
          if ( dni_strstr(v26, "Upload test") )
          {
            strtok(s, " ");
            strtok(0, " ");
            v9 = strtok(0, " ");
            v10 = nptr;
            goto LABEL_13;
          }
          if ( !dni_strstr(v26, "Download test") )
            break;
          strtok(v28, " ");
          strtok(0, " ");
          v9 = strtok(0, " ");
          v10 = v34;
LABEL_13:
          dni_strlcpy(v10, v9 + 9, 16);
        }
        if ( v6->_lock )
          break;
        v11 = fgetc(v6);
LABEL_15:
        if ( v11 == -1 )
          goto LABEL_16;
      }
      IO_write_base = v6->_IO_write_base;
      v24 = IO_write_base >= v6->_IO_write_end;
      v25 = IO_write_base + 1;
      if ( v24 )
      {
        v11 = _fgetc_unlocked(v6);
        goto LABEL_15;
      }
      v6->_IO_write_base = v25;
    }
  }
  v15 = (FILE *)fopen64("/tmp/ookla_speedtest_result", "r");
  if ( !v15 )
    goto LABEL_17;
  while ( dni_fgets(v26, 256, v15) )
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("\n [get_speedtest_result]!running line(%s)");
    for ( j = v26; ; ++j )
    {
      v17 = *j;
      if ( v17 == 13 || v17 == 10 || !*j )
        break;
    }
    *j = 0;
    if ( !strncasecmp(v26, "latency", 7u) )
    {
      v21 = dni_strstr(v26, "latency");
      v19 = (char *)v29;
      v20 = v21 + 9;
      goto LABEL_33;
    }
    if ( strncasecmp(v26, "upload", 6u) )
    {
      if ( !strncasecmp(v26, "download", 8u) )
      {
        v18 = dni_strstr(v26, "download");
        v19 = v34;
        v20 = v18 + 10;
        goto LABEL_33;
      }
    }
    else
    {
      v22 = dni_strstr(v26, "upload");
      v19 = nptr;
      v20 = v22 + 8;
LABEL_33:
      dni_strlcpy(v19, v20, 16);
    }
  }
  fclose(v15);
LABEL_17:
  *a1 = dni_atoi(v29);
  atof(nptr);
  *a2 = v12;
  atof(v34);
  *a3 = v13;
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[get_speedtest_result] ping(%d),uprate(%f),downrate(%f)");
  return _stack_chk_guard;
}
