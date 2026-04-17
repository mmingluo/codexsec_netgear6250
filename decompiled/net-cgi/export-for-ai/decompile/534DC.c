/*
 * func-name: sub_534DC
 * func-address: 0x534dc
 * callers: 0x52b58
 * callees: 0x50860, 0x52308, 0x523dc, 0x52b58, 0xfe0f8, 0xfe140, 0xfe180
 */

char *__fastcall sub_534DC(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // $s4
  _DWORD *i; // $v0
  char *v9; // $v0
  char *v10; // $s1
  char *v12; // $v0
  double v13; // $f12
  double v14; // $f14
  int v15; // $s2
  char *v16; // $v0
  _BYTE *v17; // $v0
  char *v18; // $v0
  void **v19; // $v0
  void **v20; // $s5
  double v21; // $f12
  double v22; // $f14
  int v23; // $s2
  _DWORD *v24; // $s0
  size_t v25; // $s7
  void **v26; // $s3
  char **v27; // $s1
  char *v28; // $v0
  size_t v29; // $v0
  _BYTE *v30; // $s2
  int k; // $s7
  size_t v32; // $v0
  void *v33; // $a0
  void *v34; // $a0
  int j; // $s0
  int v36; // [sp+18h] [-8h]

  v5 = 0;
  for ( i = *(_DWORD **)(a1 + 8); i; ++v5 )
    i = (_DWORD *)*i;
  if ( v5 )
  {
    if ( a4 )
    {
      v36 = a4[2];
      v12 = sub_523DC((int)a4, 1);
      v10 = 0;
      if ( v12 )
      {
        v15 = 2;
        *v12 = 91;
        ++a4[2];
        v10 = *(char **)(a1 + 8);
        if ( !a3 )
          v15 = 1;
        for ( ; v10; v10 = *(char **)v10 )
        {
          sub_52B58((int)a4, v10, v13, v14);
          a4[2] = sub_52308(a4);
          if ( *(_DWORD *)v10 )
          {
            v16 = sub_523DC((int)a4, v15 + 1);
            if ( !v16 )
              return 0;
            *v16 = 44;
            if ( a3 )
            {
              v16[1] = 32;
              v17 = v16 + 2;
            }
            else
            {
              v17 = v16 + 1;
            }
            *v17 = 0;
            a4[2] += v15;
          }
        }
        v18 = sub_523DC((int)a4, 2);
        if ( v18 )
        {
          v18[1] = 0;
          *v18 = 93;
          return (char *)(*a4 + v36);
        }
      }
    }
    else
    {
      v10 = 0;
      v19 = (void **)off_802F0(4 * v5);
      v20 = v19;
      if ( !v19 )
        return v10;
      memset(v19, 0, 4 * v5);
      v23 = 0;
      v24 = *(_DWORD **)(a1 + 8);
      v25 = 5;
      v26 = v20;
      v27 = (char **)v20;
      while ( v24 )
      {
        if ( v23 )
          goto LABEL_44;
        v28 = sub_52B58(0, v24, v21, v22);
        *v27 = v28;
        if ( v28 )
        {
          ++v27;
          v29 = dni_strlen(v28);
          v24 = (_DWORD *)*v24;
          v25 += (a3 != 0) + 2 + v29;
        }
        else
        {
          v23 = 1;
          v24 = (_DWORD *)*v24;
          ++v27;
        }
      }
      if ( v23 || (v10 = (char *)off_802F0(v25)) == 0 )
      {
LABEL_44:
        for ( j = 0; j < v5; ++j )
        {
          if ( *v26 )
            off_802F4(*v26);
          ++v26;
        }
        off_802F4(v20);
        return 0;
      }
      v10[1] = 0;
      v30 = v10 + 1;
      *v10 = 91;
      for ( k = 0; k < v5; ++k )
      {
        v32 = dni_strlen((const char *)*v26);
        v33 = v30;
        v30 += v32;
        memcpy(v33, *v26, v32);
        if ( k != v5 - 1 )
        {
          *v30 = 44;
          if ( a3 )
          {
            v30[1] = 32;
            v30 += 2;
          }
          else
          {
            ++v30;
          }
          *v30 = 0;
        }
        v34 = *v26++;
        off_802F4(v34);
      }
      off_802F4(v20);
      v30[1] = 0;
      *v30 = 93;
    }
  }
  else
  {
    if ( a4 )
      v9 = sub_523DC((int)a4, 3);
    else
      v9 = (char *)off_802F0(3u);
    v10 = v9;
    if ( v9 )
      strcpy(v9, "[]");
  }
  return v10;
}
