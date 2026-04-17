/*
 * func-name: do_asp
 * func-address: 0x174a0
 * callers: 0xc954, 0xee10, 0x178c8
 * callees: 0x10a9c, 0x5078c, 0x50834, 0xfe02c, 0xfe064, 0xfe168, 0xfe188, 0xfe1b4, 0xfe1f0, 0xfe1f8, 0xfe220
 */

int __fastcall do_asp(const char *a1, FILE *a2)
{
  FILE *v3; // $s0
  char *v4; // $s6
  const char *v5; // $s2
  int v6; // $s4
  char *IO_write_base; // $v0
  int v8; // $s1
  int v9; // $s3
  _BYTE *v10; // $v0
  char *v11; // $a0
  const char *lang; // $v0
  int v13; // $v0
  char *v15; // $v0
  char *v16; // $s1
  char *v17; // $v0
  char *i; // $v1
  _DWORD *v19; // $v1
  int v20; // $v0
  _BYTE *v21; // $s1
  int v22; // $v0
  _BYTE *v23; // $s1
  char **v24; // $s1
  char *v25; // $v1
  int v26; // $v0
  _DWORD v27[9]; // [sp+18h] [-490h] BYREF
  char s; // [sp+3Ch] [-46Ch] BYREF
  char v29; // [sp+3Dh] [-46Bh] BYREF
  _BYTE v30[998]; // [sp+3Eh] [-46Ah] BYREF
  _BYTE var84[136]; // [sp+424h] [-84h] BYREF

  dni_snprintf(var84, 128, "%s", a1);
  v3 = (FILE *)fopen64(var84, "r");
  if ( v3 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    while ( v3->_lock )
    {
      IO_write_base = v3->_IO_write_base;
      if ( IO_write_base >= v3->_IO_write_end )
      {
        v13 = _fgetc_unlocked(v3);
LABEL_13:
        v8 = v13;
        if ( v13 == -1 )
        {
          fclose(v3);
          return _stack_chk_guard;
        }
        goto LABEL_6;
      }
      v8 = (unsigned __int8)*IO_write_base;
      v3->_IO_write_base = IO_write_base + 1;
LABEL_6:
      v9 = v6 + 1;
      v10 = &var84[v6 + 132];
      *(&s + v6) = v8;
      *(&s + v6 + 1) = 0;
      if ( v6 == 998 )
        goto LABEL_18;
      if ( v4 )
      {
        ++v6;
        if ( (*(_WORD *)(_ctype_b + 2 * v8) & 0x800) == 0 )
        {
          if ( v8 != 95 )
          {
            v11 = v4;
            *(v10 - 1132) = 0;
            v4 = 0;
            v9 = 0;
            lang = get_lang(v11);
            fprintf(a2, "%s%c", lang, v8);
          }
          goto LABEL_11;
        }
      }
      else if ( s == 36 )
      {
        if ( v3->_lock )
        {
          v25 = v3->_IO_write_base;
          if ( v25 >= v3->_IO_write_end )
          {
            v26 = _fgetc_unlocked(v3);
          }
          else
          {
            v26 = (unsigned __int8)*v25;
            v3->_IO_write_base = v25 + 1;
          }
        }
        else
        {
          v26 = fgetc(v3);
        }
        if ( v26 != 36 )
        {
          v8 = v26;
          *(&s + v9) = v26;
          v9 = v6 + 2;
          *(&s + v6 + 2) = 0;
          goto LABEL_20;
        }
        v4 = &v29;
        ++v6;
      }
      else
      {
LABEL_20:
        if ( v5 )
        {
          if ( v8 == 62 )
          {
            if ( v9 >= 4 )
            {
              if ( *((_BYTE *)&v27[8] + v9 + 2) == 37 )
              {
                while ( *v5 == 32 )
                  ++v5;
                v15 = strchr(v5, 40);
                v16 = v15;
                if ( v15 )
                {
                  v17 = strchr(v15, 41);
                  if ( v17 )
                  {
                    for ( i = v16; *--i == 32; *i = 0 )
                      ;
                    *v17 = 0;
                    v19 = v27;
                    *v16 = 0;
                    v20 = 0;
                    v21 = v16 + 1;
                    memset(v27, 0, 12);
                    do
                    {
                      while ( *v21 != 34 )
                      {
                        if ( !*v21 )
                        {
                          v22 = v20;
                          goto LABEL_46;
                        }
                        ++v21;
                      }
                      v23 = v21 + 1;
                      ++v20;
                      *v19 = v23;
                      while ( *v23 != 34 )
                      {
                        if ( !*v23 )
                        {
                          v22 = v20;
                          goto LABEL_46;
                        }
                        ++v23;
                      }
                      *v23 = 0;
                      ++v19;
                      v21 = v23 + 1;
                    }
                    while ( v20 != 8 );
                    v22 = 8;
LABEL_46:
                    v24 = &asp_handlers;
                    v27[v22] = 0;
                    while ( *v24 )
                    {
                      if ( !dni_strcmp(*v24, v5) )
                      {
                        v5 = 0;
                        ((void (__fastcall *)(FILE *, _DWORD *))v24[1])(a2, v27);
                        goto LABEL_51;
                      }
                      v24 += 2;
                    }
                  }
                }
                v5 = 0;
LABEL_51:
                v9 = 0;
LABEL_11:
                v6 = v9;
              }
              else
              {
                v6 = v9;
              }
            }
            else
            {
              v6 = v9;
            }
          }
          else
          {
            v6 = v9;
          }
        }
        else
        {
          if ( s != 60 )
            goto LABEL_18;
          if ( v29 )
          {
            if ( v29 != 37 )
            {
LABEL_18:
              v9 = 0;
              fputs(&s, a2);
              goto LABEL_11;
            }
            v5 = v30;
          }
          else
          {
            v5 = v30;
          }
          if ( v9 != 2 )
            v5 = 0;
          v6 = v9;
        }
      }
    }
    v13 = fgetc(v3);
    goto LABEL_13;
  }
  return _stack_chk_guard;
}
