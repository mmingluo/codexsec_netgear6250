/*
 * func-name: Base64Encode
 * func-address: 0x38a40
 * callers: 0x29a54
 * callees: 0x50630, 0xfe02c, 0xfe064, 0xfe120, 0xfe1e0, 0xfe1f8, 0xfe220
 */

int __fastcall Base64Encode(int a1, int a2)
{
  FILE *v3; // $s1
  FILE *v4; // $s0
  int v5; // $s4
  int v6; // $s2
  char *IO_write_base; // $v0
  int v8; // $s3
  int v9; // $a0
  int (**v10)(int, FILE *); // $t9
  char *v11; // $v0
  FILE *v12; // $a1
  int v13; // $a0
  char *v14; // $v0
  int v15; // $a0
  int (**v16)(int, FILE *); // $t9
  char *v17; // $v0
  FILE *v18; // $a1
  int v19; // $a0
  char *v20; // $v0
  FILE *v21; // $a1
  int v22; // $v0
  int (**v24)(int, FILE *); // $t9
  int v25; // $a0
  char *v26; // $v0
  int v27; // $a0
  char *v28; // $v0
  char *v29; // $v0
  FILE *v30; // $a1

  v3 = (FILE *)fopen64(a1, "rb");
  if ( !v3 )
  {
    _nprintf("Can't open %s for reading!\n");
    return 0;
  }
  v4 = (FILE *)fopen64(a2, "wb");
  if ( !v4 )
  {
    _nprintf("Can't open %s for writing!\n");
    fclose(v3);
    return 0;
  }
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    if ( !v3->_lock )
    {
      v22 = fgetc(v3);
      goto LABEL_28;
    }
    IO_write_base = v3->_IO_write_base;
    if ( IO_write_base >= v3->_IO_write_end )
      break;
    v8 = (unsigned __int8)*IO_write_base;
    v3->_IO_write_base = IO_write_base + 1;
LABEL_7:
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v19 = (unsigned __int8)aAbcdefghijklmn_0[((unsigned __int8)v8 >> 4) | (16 * (_BYTE)v5) & 0x30];
        if ( v4->_lock )
        {
          v20 = v4->_IO_write_base;
          if ( v20 < v4->_IO_buf_base )
          {
            *v20 = v19;
            v6 = 2;
            v4->_IO_write_base = v20 + 1;
            goto LABEL_26;
          }
          v21 = v4;
          v24 = (int (**)(int, FILE *))&_fputc_unlocked;
        }
        else
        {
          v24 = &fputc;
          v21 = v4;
        }
        v6 = 2;
        ((void (__fastcall *)(int, FILE *))v24)(v19, v21);
LABEL_26:
        v5 = v8;
      }
      else
      {
        v13 = (unsigned __int8)aAbcdefghijklmn_0[((unsigned __int8)v8 >> 6) | (4 * v5) & 0x3C];
        if ( v4->_lock )
        {
          v14 = v4->_IO_write_base;
          if ( v14 >= v4->_IO_buf_base )
          {
            _fputc_unlocked(v13, v4);
          }
          else
          {
            *v14 = v13;
            v4->_IO_write_base = v14 + 1;
          }
        }
        else
        {
          fputc(v13, v4);
        }
        v15 = (unsigned __int8)aAbcdefghijklmn_0[v8 & 0x3F];
        v16 = &fputc;
        if ( v4->_lock )
        {
          v17 = v4->_IO_write_base;
          if ( v17 < v4->_IO_buf_base )
          {
            *v17 = v15;
            v6 = 0;
            v4->_IO_write_base = v17 + 1;
            goto LABEL_21;
          }
          v18 = v4;
          v16 = (int (**)(int, FILE *))&_fputc_unlocked;
        }
        else
        {
          v18 = v4;
        }
        v6 = 0;
        ((void (__fastcall *)(int, FILE *))v16)(v15, v18);
LABEL_21:
        v5 = v8;
      }
    }
    else
    {
      v9 = (unsigned __int8)aAbcdefghijklmn_0[(unsigned __int8)v8 >> 2];
      v10 = &fputc;
      if ( v4->_lock )
      {
        v11 = v4->_IO_write_base;
        if ( v11 < v4->_IO_buf_base )
        {
          *v11 = v9;
          v6 = 1;
          v4->_IO_write_base = v11 + 1;
          goto LABEL_12;
        }
        v12 = v4;
        v10 = (int (**)(int, FILE *))&_fputc_unlocked;
      }
      else
      {
        v12 = v4;
      }
      v6 = 1;
      ((void (__fastcall *)(int, FILE *))v10)(v9, v12);
LABEL_12:
      v5 = v8;
    }
  }
  v22 = _fgetc_unlocked(v3);
LABEL_28:
  v8 = v22;
  if ( v22 != -1 )
    goto LABEL_7;
  if ( v6 == 1 )
  {
    v25 = (unsigned __int8)aAbcdefghijklmn_0[(16 * v5) & 0x30];
    if ( v4->_lock )
    {
      v26 = v4->_IO_write_base;
      if ( v26 >= v4->_IO_buf_base )
      {
        _fputc_unlocked(v25, v4);
      }
      else
      {
        *v26 = v25;
        v4->_IO_write_base = v26 + 1;
      }
    }
    else
    {
      fputc(v25, v4);
    }
    v27 = 61;
    if ( v4->_lock )
    {
      v28 = v4->_IO_write_base;
      if ( v28 < v4->_IO_buf_base )
      {
        *v28 = 61;
        goto LABEL_47;
      }
      v30 = v4;
      goto LABEL_60;
    }
LABEL_55:
    fputc(v27, v4);
    goto LABEL_48;
  }
  if ( v6 != 2 )
    goto LABEL_31;
  v27 = (unsigned __int8)aAbcdefghijklmn_0[(4 * v5) & 0x3C];
  if ( !v4->_lock )
    goto LABEL_55;
  v28 = v4->_IO_write_base;
  v30 = v4;
  if ( v28 >= v4->_IO_buf_base )
  {
LABEL_60:
    _fputc_unlocked(v27, v30);
    goto LABEL_48;
  }
  *v28 = v27;
LABEL_47:
  v4->_IO_write_base = v28 + 1;
LABEL_48:
  if ( v4->_lock )
  {
    v29 = v4->_IO_write_base;
    if ( v29 >= v4->_IO_buf_base )
    {
      _fputc_unlocked(61, v4);
    }
    else
    {
      *v29 = 61;
      v4->_IO_write_base = v29 + 1;
    }
  }
  else
  {
    fputc(61, v4);
  }
LABEL_31:
  fclose(v3);
  fclose(v4);
  return 1;
}
