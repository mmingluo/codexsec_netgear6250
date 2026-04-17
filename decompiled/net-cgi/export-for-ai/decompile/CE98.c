/*
 * func-name: get_postfile
 * func-address: 0xce98
 * callers: 0xd630, 0xd7f0, 0xd8e4, 0xe60c
 * callees: 0xcd88, 0x50630, 0x5078c, 0x507c4, 0x507dc, 0x50808, 0x50834, 0x50860, 0x508dc, 0xfe02c, 0xfe03c, 0xfe064, 0xfe120, 0xfe140, 0xfe168, 0xfe1b0, 0xfe1b4, 0xfe1e0, 0xfe1f8, 0xfe220
 */

int __fastcall get_postfile(char *name, FILE *a2, int a3)
{
  int v3; // $s1
  int v7; // $a1
  int v8; // $v0
  int v9; // $fp
  int v10; // $a1
  int v11; // $v0
  FILE *v12; // $s1
  int v13; // $s3
  int v14; // $s4
  int v15; // $s5
  char *v16; // $v1
  char v17; // $v0
  char *v18; // $v0
  _BYTE *v19; // $v1
  int i; // $v0
  char *v21; // $v0
  _BYTE *v22; // $v1
  int result; // $v0
  int (**v24)(int, FILE *); // $t9
  FILE *v25; // $a1
  int v26; // $a0
  int (**v27)(int, FILE *); // $t9
  FILE *v28; // $a1
  int v29; // $a0
  FILE *v30; // $a0
  int (**v31)(FILE *); // $t9
  char *v32; // $v0
  bool v33; // dc
  char *v34; // $v0
  time_t v35; // $s1
  char *IO_write_base; // $v0
  char *v37; // $v0
  int v38; // $v0
  time_t v39; // $s1
  char *v40; // $v0
  char *v41; // $v0
  int v42; // $v0
  _BYTE v43[260]; // [sp+18h] [-288h] BYREF
  char s[256]; // [sp+11Ch] [-184h] BYREF
  _BYTE var84[136]; // [sp+21Ch] [-84h] BYREF

  dni_strlcpy(var84, "device:", 128);
  dni_strlcat(var84, &host_name, 128);
  if ( a3 >= 26214401 )
  {
    _nprintf("Too big length %d, are you killing me ?_?\n");
    v35 = time(0);
    while ( 1 )
    {
      if ( time(0) - v35 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v35 = time(0);
      }
      if ( !a2->_lock )
        break;
      IO_write_base = a2->_IO_write_base;
      v33 = IO_write_base >= a2->_IO_write_end;
      v37 = IO_write_base + 1;
      if ( v33 )
      {
        v38 = _fgetc_unlocked(a2);
LABEL_89:
        if ( v38 == -1 )
          return -1;
        goto LABEL_85;
      }
      a2->_IO_write_base = v37;
LABEL_85:
      --a3;
      result = -1;
      if ( !a3 )
        return result;
    }
    v38 = fgetc(a2);
    goto LABEL_89;
  }
  while ( a3 > 0 )
  {
    memset(s, 0, sizeof(s));
    v7 = a3 + 1;
    if ( (unsigned int)(a3 + 1) >= 0x101 )
      v7 = 256;
    if ( !dni_fgets(s, v7, a2) )
      return -1;
    v3 = dni_strlen(s);
    a3 -= v3;
    if ( dni_strcmp(s, "\r\n") )
      break;
  }
  while ( v3 > 0 )
  {
    v8 = s[--v3];
    if ( v8 != 13 && v8 != 10 )
      break;
    s[v3] = 0;
  }
  v9 = dni_snprintf(v43, 257, "\r\n%s", s);
  do
  {
    if ( a3 <= 0 )
      goto LABEL_93;
    v10 = a3 + 1;
    if ( (unsigned int)(a3 + 1) >= 0x101 )
      v10 = 256;
    if ( !dni_fgets(s, v10, a2) )
      return -1;
    a3 -= dni_strlen(s);
    v11 = dni_strstr(s, "filename=");
    if ( v11 )
      local_postfile_region(v11);
  }
  while ( dni_strcmp(s, "\r\n")
       && dni_strcmp(s, "\n")
       && !dni_strstr(s, var84)
       && (dni_strcmp(&host_name, "WN3050RP")
        || !dni_strstr(s, "device:WN3000RPv2") && !dni_strstr(s, "device:WN3000RPv3")) );
  if ( a3 <= 0 || (v12 = (FILE *)fopen64(name, "wb")) == 0 )
  {
LABEL_93:
    v39 = time(0);
    while ( 1 )
    {
      result = -1;
      if ( !a3 )
        return result;
      if ( time(0) - v39 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v39 = time(0);
      }
      if ( !a2->_lock )
        break;
      v40 = a2->_IO_write_base;
      v33 = v40 >= a2->_IO_write_end;
      v41 = v40 + 1;
      if ( v33 )
      {
        v42 = _fgetc_unlocked(a2);
LABEL_101:
        if ( v42 == -1 )
          return -1;
        --a3;
      }
      else
      {
        --a3;
        a2->_IO_write_base = v41;
      }
    }
    v42 = fgetc(a2);
    goto LABEL_101;
  }
  if ( dni_strstr(s, var84) || dni_strstr(s, "device:EX7300") || dni_strstr(s, "device:R7500v2") )
  {
    fputs(s, v12);
    v13 = 0;
  }
  else
  {
    v13 = 0;
  }
  v14 = 0;
  v15 = 0;
  while ( 2 )
  {
    --a3;
LABEL_30:
    if ( a3 != -1 )
    {
      if ( a2->_lock )
      {
        v16 = a2->_IO_write_base;
        if ( v16 >= a2->_IO_write_end )
        {
          v17 = _fgetc_unlocked(a2);
        }
        else
        {
          v17 = *v16;
          a2->_IO_write_base = v16 + 1;
        }
      }
      else
      {
        v17 = fgetc(a2);
      }
      s[v15] = v17;
      if ( (char)v43[v13] == v17 )
      {
        if ( ++v13 == v9 )
          break;
        LOBYTE(v15) = v15 + 1;
LABEL_54:
        v15 = (unsigned __int8)v15;
        if ( v13 )
          continue;
        while ( 1 )
        {
          if ( v14 == (unsigned __int8)v15 )
          {
            --a3;
            goto LABEL_30;
          }
          if ( !v12->_lock )
            break;
          v21 = v12->_IO_write_base;
          v22 = &var84[v14 + 132];
          if ( v21 >= v12->_IO_buf_base )
          {
            v29 = (char)*(v22 - 388);
            v28 = v12;
            v27 = (int (**)(int, FILE *))&_fputc_unlocked;
LABEL_70:
            ((void (__fastcall *)(int, FILE *))v27)(v29, v28);
            v14 = (unsigned __int8)(v14 + 1);
          }
          else
          {
            v14 = (unsigned __int8)(v14 + 1);
            *v21 = *(v22 - 388);
            v12->_IO_write_base = v21 + 1;
          }
        }
        v27 = &fputc;
        v28 = v12;
        v29 = s[v14];
        goto LABEL_70;
      }
      if ( v13 <= 0 )
      {
        LOBYTE(v15) = v15 + 1;
        goto LABEL_54;
      }
      v13 = 0;
LABEL_39:
      if ( v14 == v15 )
      {
        LOBYTE(v15) = v15 + 1;
        goto LABEL_54;
      }
      while ( 1 )
      {
        if ( v13 )
        {
          LOBYTE(v15) = v15 + 1;
          goto LABEL_54;
        }
        if ( v12->_lock )
        {
          v18 = v12->_IO_write_base;
          v19 = &var84[v14 + 132];
          if ( v18 < v12->_IO_buf_base )
          {
            *v18 = *(v19 - 388);
            v12->_IO_write_base = v18 + 1;
            LOBYTE(v14) = v14 + 1;
            goto LABEL_46;
          }
          v26 = (char)*(v19 - 388);
          v25 = v12;
          v24 = (int (**)(int, FILE *))&_fputc_unlocked;
        }
        else
        {
          v24 = &fputc;
          v25 = v12;
          v26 = s[v14];
        }
        LOBYTE(v14) = v14 + 1;
        ((void (__fastcall *)(int, FILE *))v24)(v26, v25);
LABEL_46:
        v13 = 0;
        v14 = (unsigned __int8)v14;
        for ( i = (unsigned __int8)v14; s[i] == (char)v43[v13]; i = (unsigned __int8)(i + 1) )
        {
          if ( v15 < i )
            goto LABEL_39;
          ++v13;
        }
        if ( v15 >= i )
          v13 = 0;
        if ( (unsigned __int8)v14 == v15 )
        {
          LOBYTE(v15) = v15 + 1;
          goto LABEL_54;
        }
      }
    }
    break;
  }
  if ( a3 >= 0 )
  {
    while ( 1 )
    {
      if ( !a3 )
      {
        fclose(v12);
        return 0;
      }
      v31 = &fgetc;
      if ( !a2->_lock )
        break;
      v32 = a2->_IO_write_base;
      v33 = v32 >= a2->_IO_write_end;
      v34 = v32 + 1;
      if ( v33 )
      {
        v30 = a2;
        v31 = (int (**)(FILE *))&_fgetc_unlocked;
LABEL_74:
        --a3;
        ((void (__fastcall *)(FILE *))v31)(v30);
      }
      else
      {
        --a3;
        a2->_IO_write_base = v34;
      }
    }
    v30 = a2;
    goto LABEL_74;
  }
  fclose(v12);
  unlink(name);
  return -1;
}
