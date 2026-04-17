/*
 * func-name: GetXMLRawFile
 * func-address: 0x2c730
 * callers: 0x2cad0
 * callees: 0x38e94, 0x38ebc, 0x50630, 0x5078c, 0xfe02c, 0xfe064, 0xfe168, 0xfe1f8, 0xfe220
 */

int __fastcall GetXMLRawFile(FILE *a1, int a2, int a3, const char *a4)
{
  int v5; // $s3
  int v6; // $s2
  int v9; // $s4
  char *IO_write_base; // $v1
  char v11; // $v0
  int result; // $v0
  char *v13; // $v1
  int v14; // $v0
  int v15; // $s3
  FILE *v16; // $s4
  char *v17; // $v0
  int v18; // $s2
  _BYTE *v19; // $v0
  int v20; // $v0
  _IO_lock_t *i; // $v0
  int (**v22)(FILE *); // $t9
  char *v23; // $v0
  bool v24; // dc
  char *v25; // $v0
  int v26; // $v0
  FILE *v27; // $a0
  char *v28; // $v0
  char *v29; // $v0
  int (**v30)(FILE *); // $t9
  FILE *v31; // $a0
  _BYTE v32[1028]; // [sp+18h] [-48Ch] BYREF
  _BYTE v33[136]; // [sp+41Ch] [-88h] BYREF

  v5 = 0;
  v6 = 0;
  v9 = dni_snprintf(v33, 128, "<%s", a4);
LABEL_2:
  --a2;
  while ( 1 )
  {
    if ( a2 == -1 )
      goto LABEL_14;
    if ( a1->_lock )
    {
      IO_write_base = a1->_IO_write_base;
      if ( IO_write_base >= a1->_IO_write_end )
      {
        v11 = _fgetc_unlocked(a1);
      }
      else
      {
        v11 = *IO_write_base;
        a1->_IO_write_base = IO_write_base + 1;
      }
    }
    else
    {
      v11 = fgetc(a1);
    }
    v32[v5] = v11;
    if ( v33[v6] != v11 )
    {
      v6 = 0;
      v5 = 0;
      goto LABEL_2;
    }
    ++v6;
    ++v5;
    if ( v6 == v9 )
      break;
    --a2;
  }
  do
  {
    while ( 1 )
    {
LABEL_14:
      --a2;
      result = 0;
      if ( a2 == -1 )
        return result;
      if ( !a1->_lock )
      {
        v26 = fgetc(a1);
        goto LABEL_41;
      }
      v13 = a1->_IO_write_base;
      if ( v13 >= a1->_IO_write_end )
        break;
      v14 = (unsigned __int8)*v13;
      a1->_IO_write_base = v13 + 1;
      if ( v14 == 62 )
        goto LABEL_18;
    }
    v26 = _fgetc_unlocked(a1);
LABEL_41:
    ;
  }
  while ( v26 != 62 );
LABEL_18:
  if ( a2 <= 0 )
    return 0;
  v15 = 0;
  v16 = (FILE *)fopen64(a3, "wb");
  if ( !v16 )
  {
    _nprintf("Can't open %s for writing.\n");
    while ( a1->_lock )
    {
      v29 = a1->_IO_write_base;
      v24 = v29 >= a1->_IO_write_end;
      v28 = v29 + 1;
      if ( v24 )
      {
        v31 = a1;
        v30 = (int (**)(FILE *))&_fgetc_unlocked;
        goto LABEL_56;
      }
      a1->_IO_write_base = v28;
      --a2;
LABEL_52:
      result = 0;
      if ( !a2 )
        return result;
    }
    v30 = &fgetc;
    v31 = a1;
LABEL_56:
    --a2;
    ((void (__fastcall *)(FILE *))v30)(v31);
    goto LABEL_52;
  }
  while ( --a2 != -1 )
  {
    if ( a1->_lock )
    {
      v17 = a1->_IO_write_base;
      if ( v17 < a1->_IO_write_end )
      {
        v18 = (unsigned __int8)*v17;
        a1->_IO_write_base = v17 + 1;
        if ( v18 == 60 )
          break;
        goto LABEL_24;
      }
      v20 = _fgetc_unlocked(a1);
    }
    else
    {
      v20 = fgetc(a1);
    }
    v18 = v20;
    if ( v20 == 60 )
      break;
LABEL_24:
    if ( Base64Value(v18) != -1 )
    {
      v19 = &v33[v15++ + 132];
      *(v19 - 1160) = v18;
      if ( v15 == 1024 )
      {
        v32[1024] = 0;
        v15 = 0;
        Base64Decode(v16, v32);
      }
    }
  }
  if ( v15 )
  {
    v32[v15] = 0;
    Base64Decode(v16, v32);
  }
  if ( a2 )
  {
    for ( i = a1->_lock; ; i = a1->_lock )
    {
      v22 = &fgetc;
      if ( i )
      {
        v23 = a1->_IO_write_base;
        v24 = v23 >= a1->_IO_write_end;
        v25 = v23 + 1;
        if ( !v24 )
        {
          --a2;
          a1->_IO_write_base = v25;
          goto LABEL_36;
        }
        v27 = a1;
        v22 = (int (**)(FILE *))&_fgetc_unlocked;
      }
      else
      {
        v27 = a1;
      }
      --a2;
      ((void (__fastcall *)(FILE *))v22)(v27);
LABEL_36:
      if ( !a2 )
        break;
    }
  }
  fclose(v16);
  return 1;
}
