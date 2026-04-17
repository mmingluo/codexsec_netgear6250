/*
 * func-name: sub_E0D4
 * func-address: 0xe0d4
 * callers: none
 * callees: 0xdfb8, 0x11df0, 0x50630, 0x507c4, 0x50860, 0xfe03c, 0xfe064, 0xfe220
 */

int *__fastcall sub_E0D4(int a1, FILE *a2, int a3)
{
  int v4; // $a1
  char *v6; // $s0
  int v7; // $v0
  char **v8; // $s4
  int v9; // $fp
  char *v10; // $s3
  int i; // $s2
  int j; // $v0
  int v13; // $s0
  time_t v14; // $s3
  char *IO_write_base; // $v0
  bool v16; // dc
  char *v17; // $v0
  int *result; // $v0
  char *v19; // $a0
  int v20; // $v0
  char *v21; // $s0
  int v22; // $v1
  int v23; // $v0
  char v24[4]; // [sp+18h] [-400h] BYREF
  _BYTE var3FC[1024]; // [sp+1Ch] [-3FCh] BYREF

  v4 = a3 + 1;
  if ( (unsigned int)(a3 + 1) >= 0x8000 )
    v4 = 0x7FFF;
  if ( dni_fgets(&unk_89178, v4, a2) )
  {
    v6 = (char *)&unk_89178;
    v8 = (char **)var3FC;
    v7 = dni_strlen(&unk_89178);
    v9 = a3 - v7;
    v10 = (char *)&unk_89178 + v7;
    for ( i = 0; i != 127; ++i )
    {
      if ( v6 >= v10 )
        break;
      *(v8 - 1) = v6;
      for ( j = *v6; j != 61; j = *v6 )
      {
        if ( ++v6 == v10 )
          goto LABEL_10;
      }
      v19 = v6 + 1;
      if ( v6 == v10 )
        break;
      *v6 = 0;
      v20 = 0;
      *v8 = v19;
      v21 = v6 + 1;
      while ( 1 )
      {
        if ( v21 >= v10 )
        {
          *v21 = 0;
          goto LABEL_29;
        }
        v22 = *v21;
        if ( v22 == 38 )
          break;
        if ( v22 == 37 )
        {
          v20 = 1;
          ++v21;
        }
        else
        {
          if ( v22 == 0x2B )
            v20 = 1;
          ++v21;
        }
      }
      *v21 = 0;
LABEL_29:
      v6 = v21 + 1;
      if ( v20 )
        unescape(v19);
      v8 += 2;
    }
LABEL_10:
    v13 = v9;
    *(_DWORD *)&var3FC[8 * i - 4] = 0;
    v14 = time(0);
    while ( v13 )
    {
      if ( time(0) - v14 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v14 = time(0);
      }
      if ( a2->_lock )
      {
        IO_write_base = a2->_IO_write_base;
        v16 = IO_write_base >= a2->_IO_write_end;
        v17 = IO_write_base + 1;
        if ( !v16 )
        {
          --v13;
          a2->_IO_write_base = v17;
          continue;
        }
        v23 = _fgetc_unlocked(a2);
      }
      else
      {
        v23 = fgetc(a2);
      }
      if ( v23 == -1 )
        return (int *)cgi_setregister(v24, i);
      --v13;
    }
    return (int *)cgi_setregister(v24, i);
  }
  else
  {
    _nprintf("Error: post_register, not get post_buf.\n");
    result = &ts_flag;
    ts_flag = 1;
  }
  return result;
}
