/*
 * func-name: ParseSoapItems
 * func-address: 0x28744
 * callers: 0x35150, 0x384b0
 * callees: 0x49eb0, 0x50630, 0x5078c, 0x507c4, 0x50860, 0x508dc, 0xfdfb8, 0xfe03c, 0xfe064, 0xfe078, 0xfe07c, 0xfe168, 0xfe1e4, 0xfe1f0, 0xfe204, 0xfe220
 */

void *__fastcall ParseSoapItems(FILE *a1, unsigned int a2)
{
  int v3; // $s3
  int v4; // $s2
  int v6; // $v0
  _BYTE *v7; // $v0
  int v8; // $s3
  time_t v9; // $s0
  char *IO_write_base; // $v0
  bool v11; // dc
  char *v12; // $v0
  int v13; // $s3
  int v14; // $a2
  int v15; // $a1
  int v16; // $v0
  char *v17; // $v0
  const char *v18; // $s1
  char *v19; // $v0
  char *v20; // $s0
  int v21; // $a0
  char *v22; // $s0
  const char **v23; // $s5
  const char *v24; // $s2
  const char *v25; // $v0
  const char *v26; // $s0
  const char *v27; // $s0
  char *v28; // $v0
  char *v29; // $s4
  char *v30; // $s1
  _BOOL4 v31; // $v0
  char *v32; // $v0
  char *v33; // $s4
  int v34; // $a0
  void *result; // $v0
  int v36; // $v1
  _DWORD *v37; // $s3
  int v38; // $v0
  int v39; // $fp
  int v40; // $v0
  unsigned int v41; // $s1
  unsigned int v42; // $s6
  char *v43; // $a0
  int n; // [sp+24h] [-30Ch]
  char v45[256]; // [sp+2Ch] [-304h] BYREF
  char s[256]; // [sp+12Ch] [-204h] BYREF
  char v47[256]; // [sp+22Ch] [-104h] BYREF
  int v48; // [sp+32Ch] [-4h]

  v3 = 0;
  v4 = 0x7FFF;
  if ( a2 < 0x8000 )
    v4 = a2;
  while ( v4 > 0 && dni_fgets((char *)&unk_9B1C0 + v3, v4 + 1, a1) )
  {
    v6 = dni_strlen((char *)&unk_9B1C0 + v3);
    v3 += v6;
    v4 -= v6;
  }
  v7 = (char *)&unk_9B1C0 + v3;
  v8 = a2 - v3;
  *v7 = 0;
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("XML:====================\n%s\n");
  v9 = time(0);
  while ( v8 )
  {
    if ( time(0) - v9 >= 6 )
    {
      _nprintf("getc time> 5 seconds in %s %d\n");
      v9 = time(0);
    }
    if ( a1->_lock )
    {
      IO_write_base = a1->_IO_write_base;
      v11 = IO_write_base >= a1->_IO_write_end;
      v12 = IO_write_base + 1;
      if ( !v11 )
      {
        --v8;
        a1->_IO_write_base = v12;
        continue;
      }
      v38 = _fgetc_unlocked(a1);
    }
    else
    {
      v38 = fgetc(a1);
    }
    if ( v38 == -1 )
      break;
    --v8;
  }
  v13 = 0;
  v16 = dni_strstr(&unk_9B1C0, ":Body>");
  if ( v16 )
  {
    v17 = strchr((const char *)(v16 + 1), 60);
    if ( v17 )
    {
      v18 = v17 + 1;
      v20 = strchr(v17 + 1, 32);
      v19 = strchr(v18, 62);
      if ( v19 )
      {
        if ( v20 && v20 < v19 )
          *v20 = 0;
        v21 = *(v19 - 1);
        *v19 = 0;
        v13 = 0;
        if ( v21 != 47 )
        {
          v22 = v19 + 1;
          n = dni_snprintf(v45, 256, "</%s", v18);
          v23 = (const char **)&unk_A39C0;
          v24 = (const char *)&unk_A31C0;
          while ( 1 )
          {
            v25 = (const char *)dni_strstr(v22, "<");
            v26 = v25;
            if ( !v25 )
              goto LABEL_38;
            if ( !strncmp(v25, v45, n) )
            {
              if ( access("/tmp/gui_debug", 0) )
                goto LABEL_38;
              v43 = "Reach the End of arguments list.\n";
              goto LABEL_51;
            }
            v27 = v26 + 1;
            v29 = strchr(v27, 32);
            v28 = index(v27, 62);
            v30 = v28;
            if ( !v28 )
              break;
            v31 = v29 < v28;
            if ( v29 && v31 )
              *v29 = 0;
            *v30 = 0;
            v32 = strchr(v27, 58);
            if ( v32 )
              v27 = v32 + 1;
            if ( *(v30 - 1) == 47 )
            {
              *(v30 - 1) = 0;
              v33 = v30;
            }
            else
            {
              v39 = snprintf(s, 0x100u, "</%s>", v27);
              v33 = v30 + 1;
              dni_snprintf(v47, 256, "<%s>", v27);
              v40 = dni_strstr(v30 + 1, s);
              if ( !v40 )
                goto LABEL_38;
              v41 = v40;
              do
              {
                v42 = v41 + v39;
                v41 = dni_strstr(v41 + v39, s);
              }
              while ( v41 && v41 < dni_strstr(v42, v47) );
              v30 = (char *)(v42 - v39);
              *(_BYTE *)(v42 - v39) = 0;
            }
            ++v13;
            conv_items_soap_xss(v33, v24, &unk_A39C0 - (_UNKNOWN *)v24);
            *v23 = v27;
            v23[1] = v33;
            v23[2] = v24;
            if ( !access("/tmp/gui_debug", 0) )
              _nprintf("%02d name=%s value=%s value2=%s\n");
            if ( v13 == 201 )
            {
              if ( !access("/tmp/gui_debug", 0) )
              {
                v43 = "Too many arguments, NEED to adjust the value!\n";
                goto LABEL_51;
              }
              goto LABEL_38;
            }
            v22 = v30 + 1;
            v23 += 3;
            v24 += strlen(v24) + 1;
            if ( !v30[1] )
              goto LABEL_38;
          }
          if ( !access("/tmp/gui_debug", 0) )
          {
            v43 = "NOT Found the end of the argument name!\n";
LABEL_51:
            _nprintf(v43);
          }
        }
      }
    }
  }
LABEL_38:
  v34 = v48;
  result = &unk_A39C0;
  v36 = _stack_chk_guard;
  v37 = (_DWORD *)((char *)&unk_A39C0 + 12 * v13);
  *v37 = 0;
  v37[1] = 0;
  if ( v34 != v36 )
    _stack_chk_fail(v34, v15, v14);
  return result;
}
