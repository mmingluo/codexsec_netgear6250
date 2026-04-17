/*
 * func-name: sub_BE50
 * func-address: 0xbe50
 * callers: none
 * callees: 0x10a9c, 0x5078c, 0xfe02c, 0xfe064, 0xfe120, 0xfe168, 0xfe188, 0xfe1b4, 0xfe1e0, 0xfe1f8, 0xfe220
 */

int __fastcall sub_BE50(const char *a1, FILE *a2)
{
  FILE *v3; // $s2
  char *v4; // $s3
  int v5; // $s4
  _IO_lock_t *i; // $v0
  char *IO_write_base; // $v0
  int v8; // $s0
  char *v9; // $v0
  char *v10; // $a0
  const char *lang; // $v0
  int v12; // $v0
  char *v14; // $v0
  char *v15; // $v0
  char *v16; // $v0
  int v17; // $v0
  char v18[128]; // [sp+1Ch] [-108h] BYREF
  char s[136]; // [sp+9Ch] [-88h] BYREF

  dni_snprintf(v18, 128, "%s", a1);
  v3 = (FILE *)fopen64(v18, "r");
  if ( v3 )
  {
    v4 = 0;
    v5 = 0;
LABEL_3:
    for ( i = v3->_lock; ; i = v3->_lock )
    {
      if ( i )
      {
        IO_write_base = v3->_IO_write_base;
        if ( IO_write_base < v3->_IO_write_end )
        {
          v8 = (unsigned __int8)*IO_write_base;
          v3->_IO_write_base = IO_write_base + 1;
          goto LABEL_7;
        }
        v12 = _fgetc_unlocked(v3);
      }
      else
      {
        v12 = fgetc(v3);
      }
      v8 = v12;
      if ( v12 == -1 )
      {
        fclose(v3);
        return _stack_chk_guard;
      }
LABEL_7:
      if ( !v4 )
      {
        if ( v8 != 36 )
        {
LABEL_22:
          if ( a2->_lock )
          {
            v14 = a2->_IO_write_base;
            if ( v14 >= a2->_IO_buf_base )
            {
              _fputc_unlocked(v8, a2);
            }
            else
            {
              *v14 = v8;
              a2->_IO_write_base = v14 + 1;
            }
          }
          else
          {
            fputc(v8, a2);
          }
          goto LABEL_3;
        }
        if ( v3->_lock )
        {
          v15 = v3->_IO_write_base;
          if ( v15 < v3->_IO_write_end )
          {
            v8 = (unsigned __int8)*v15;
            v3->_IO_write_base = v15 + 1;
LABEL_29:
            if ( v8 == 36 )
            {
              v4 = s;
              goto LABEL_3;
            }
            if ( a2->_lock )
            {
              v16 = a2->_IO_write_base;
              if ( v16 >= a2->_IO_buf_base )
              {
                _fputc_unlocked(36, a2);
              }
              else
              {
                *v16 = 36;
                a2->_IO_write_base = v16 + 1;
              }
            }
            else
            {
              fputc(36, a2);
            }
            goto LABEL_22;
          }
          v17 = _fgetc_unlocked(v3);
        }
        else
        {
          v17 = fgetc(v3);
        }
        v8 = v17;
        goto LABEL_29;
      }
      v9 = &s[v5 + 132];
      if ( (*(_WORD *)(_ctype_b + 2 * v8) & 0x800) != 0 )
      {
        *(v9 - 132) = v8;
      }
      else
      {
        if ( v8 != 95 )
        {
          v10 = v4;
          *(v9 - 132) = 0;
          v4 = 0;
          v5 = 0;
          lang = (const char *)get_lang(v10);
          fprintf(a2, "%s%c", lang, v8);
          goto LABEL_3;
        }
        *(v9 - 132) = 95;
      }
      if ( ++v5 == 127 )
      {
        s[127] = 0;
        v4 = 0;
        fputs(s, a2);
        v5 = 0;
        goto LABEL_3;
      }
    }
  }
  return _stack_chk_guard;
}
