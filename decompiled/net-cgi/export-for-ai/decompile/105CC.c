/*
 * func-name: sub_105CC
 * func-address: 0x105cc
 * callers: 0x10b30, 0x10c5c
 * callees: 0x102b0, 0x102f4, 0x10358, 0x50630, 0x50834, 0xfe02c, 0xfe078, 0xfe1c8, 0xfe1e8, 0xfe1f8, 0xfe224
 */

int __fastcall sub_105CC(int a1)
{
  int v2; // $s5
  FILE *v3; // $s1
  _BOOL4 v4; // $s5
  unsigned int v5; // $s2
  unsigned int v6; // $s0
  void *v7; // $v0
  _BYTE *j; // $s0
  int v9; // $v0
  _DWORD *v10; // $v1
  char *v11; // $v0
  int v12; // $a0
  char *v13; // $v0
  int v14; // $v0
  char *v15; // $s2
  _DWORD *i; // $s0
  char *v17; // $a0
  char *v18; // $v0
  unsigned int v19; // $v0
  int *v20; // $v0
  int v21; // $s0
  void *ptr; // [sp+1Ch] [-Ch] BYREF
  unsigned int v24; // [sp+20h] [-8h] BYREF
  unsigned int v25; // [sp+24h] [-4h] BYREF

  if ( !access("/tmp/lg_debug", 0) )
    _nprintf("filename:%s");
  ptr = 0;
  v2 = dni_strcmp(a1, "/www/languages-en.js");
  sub_102F4();
  v3 = (FILE *)fopen64("/www/languages-en.js", "r");
  if ( !v3 )
    goto LABEL_51;
  v25 = 0;
  v24 = 4096;
  ptr = calloc(1u, 0x1000u);
  if ( !ptr )
    goto LABEL_50;
  v4 = v2 != 0;
LABEL_6:
  while ( 1 )
  {
    v5 = v25;
    if ( v24 < v25 + 152 )
      break;
    v6 = v25 + 24;
LABEL_10:
    v25 = v6;
    if ( !sub_10358((int)v3, &ptr, &v24, (int *)&v25) )
    {
      if ( access("/tmp/lg_debug", 0) )
      {
        v13 = (char *)ptr;
        if ( !v4 )
          goto LABEL_43;
      }
      else
      {
        _nprintf("Reaching to the end of string file.\n");
        if ( !v4 )
          goto LABEL_42;
      }
      fclose(v3);
      v14 = fopen64(a1, "r");
      v3 = (FILE *)v14;
      if ( !v14 )
        goto LABEL_51;
      if ( !sub_10358(v14, &ptr, &v24, (int *)&v25) )
      {
LABEL_42:
        v13 = (char *)ptr;
LABEL_43:
        *(_DWORD *)&v13[v5] = 0;
        v15 = (char *)ptr;
        for ( i = ptr; *i; i = (_DWORD *)((char *)i + *i) )
        {
          v17 = &v15[i[1]];
          v18 = &v15[i[2]];
          i[3] = v17;
          i[4] = v18;
          v19 = sub_102B0(v17);
          if ( v19 < 0x200 )
          {
            v20 = &dword_91180[v19];
            i[5] = *v20;
            *v20 = (int)(i + 3);
          }
        }
        v21 = 1;
        fclose(v3);
        dword_91980 = (int)ptr;
        if ( !access("/tmp/lg_debug", 0) )
          _nprintf("Update string table successfully, memory usage: %dKB.\n");
        return v21;
      }
      v4 = 0;
    }
    for ( j = (char *)ptr + v6; ; ++j )
    {
      v9 = (char)*j;
      if ( v9 != 32 )
        break;
    }
    if ( v9 == 47 || v9 == 61 )
    {
      if ( !access("/tmp/lg_debug", 0) )
      {
        _nprintf("It is a comment line or null name: %s, igore it!\n");
        goto LABEL_33;
      }
LABEL_31:
      v25 = v5;
    }
    else
    {
      v10 = (char *)ptr + v5;
      v25 = (v25 + 3) & 0xFFFFFFFC;
      *v10 = v25 - v5;
      v10[1] = j - (_BYTE *)ptr;
      while ( 1 )
      {
        if ( *j == 61 )
        {
          v11 = j + 1;
          for ( *j = 0; *--j == 32; *j = 0 )
            ;
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v12 = *v11;
                if ( v12 != 32 )
                  break;
                ++v11;
              }
              if ( v12 != 34 )
                break;
              ++v11;
            }
            if ( v12 != 39 )
              break;
            ++v11;
          }
          v10[2] = v11 - (_BYTE *)ptr;
          goto LABEL_6;
        }
        if ( !*j )
          break;
        ++j;
      }
      if ( access("/tmp/lg_debug", 0) )
        goto LABEL_31;
      _nprintf("Can't find the '=', igore this line!\n");
LABEL_33:
      v25 = v5;
    }
  }
  v7 = realloc(ptr, v24 + 4096);
  if ( v7 )
  {
    ptr = v7;
    v24 += 4096;
    v6 = v5 + 24;
    goto LABEL_10;
  }
  if ( !access("/tmp/lg_debug", 0) )
    _nprintf("Failed to realloc the buffer for struct!\n");
LABEL_50:
  fclose(v3);
LABEL_51:
  if ( ptr )
    free(ptr);
  v21 = 0;
  if ( !access("/tmp/lg_debug", 0) )
    _nprintf("Failed to update the language string table\n");
  return v21;
}
