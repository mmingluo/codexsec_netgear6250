/*
 * func-name: sub_52D44
 * func-address: 0x52d44
 * callers: 0x52b58
 * callees: 0x50860, 0x52308, 0x523dc, 0x52808, 0x52b58, 0xfe0f8, 0xfe140, 0xfe180
 */

char *__fastcall sub_52D44(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // $s6
  int v5; // $s4
  char *i; // $fp
  int v9; // $a1
  char *v10; // $v0
  char *v11; // $s1
  int v12; // $s2
  _BYTE *v13; // $v1
  int j; // $v0
  char *v15; // $s4
  int v17; // $s2
  int v18; // $s7
  char *v19; // $v0
  _BYTE *v20; // $v0
  int v21; // $s5
  int v22; // $s2
  char *v23; // $v0
  int k; // $v1
  char *v25; // $v0
  double v26; // $f12
  double v27; // $f14
  char v28; // $v1
  int v29; // $fp
  char *v30; // $v0
  int v31; // $a1
  char *v32; // $v0
  char *v33; // $a0
  int m; // $v1
  void **v35; // $s1
  void **v36; // $s2
  int n; // $s3
  void *v38; // $a0
  size_t v39; // $a0
  char *v40; // $s5
  char *v41; // $s7
  size_t v42; // $s1
  int v43; // $s2
  int v44; // $v0
  _DWORD *v45; // $s0
  char *v46; // $fp
  double v47; // $f12
  double v48; // $f14
  char *v49; // $v0
  size_t v50; // $v0
  char *v51; // $s2
  int v52; // $a1
  const char **v53; // $fp
  char *v54; // $v1
  int ii; // $v0
  size_t v56; // $v0
  char *v57; // $a0
  char *v58; // $s2
  char *v59; // $s2
  char *v60; // $a0
  char *v61; // $s6
  int v62; // $v0
  int v63; // [sp+1Ch] [-14h]
  const char **v64; // [sp+1Ch] [-14h]
  size_t v65; // [sp+20h] [-10h]
  int v66; // [sp+20h] [-10h]
  int v67; // [sp+24h] [-Ch]
  int v68; // [sp+28h] [-8h]
  int v69; // [sp+28h] [-8h]

  v4 = 0;
  v5 = a2;
  for ( i = *(char **)(a1 + 8); i; ++v4 )
    i = *(char **)i;
  if ( !v4 )
  {
    if ( a4 )
    {
      v9 = a2 + 4;
      if ( !a3 )
        v9 = 3;
      v10 = sub_523DC((int)a4, v9);
    }
    else
    {
      v39 = a2 + 4;
      if ( !a3 )
        v39 = 3;
      v10 = (char *)off_802F0(v39);
    }
    v11 = v10;
    if ( v10 )
    {
      *v10 = 123;
      if ( a3 )
      {
        v10[1] = 10;
        v12 = v5 - 1;
        v13 = v10 + 2;
        for ( j = 0; j < v12; ++j )
          *v13++ = 9;
        if ( v12 < 0 )
          v12 = 0;
        v15 = &v11[v12 + 2];
      }
      else
      {
        v15 = v10 + 1;
      }
      v15[1] = 0;
      *v15 = 125;
    }
    return v11;
  }
  if ( a4 )
  {
    v17 = 2;
    v18 = a4[2];
    if ( !a3 )
      v17 = 1;
    v11 = 0;
    v19 = sub_523DC((int)a4, v17 + 1);
    if ( v19 )
    {
      *v19 = 123;
      if ( a3 )
      {
        v19[1] = 10;
        v20 = v19 + 2;
      }
      else
      {
        v20 = v19 + 1;
      }
      *v20 = 0;
      v21 = 2;
      a4[2] += v17;
      v22 = v5 + 1;
      v11 = *(char **)(a1 + 8);
      if ( !a3 )
        v21 = 1;
      for ( ; v11; v11 = *(char **)v11 )
      {
        if ( a3 )
        {
          v23 = sub_523DC((int)a4, v5 + 1);
          if ( !v23 )
            return 0;
          for ( k = 0; k < v22; ++k )
            *v23++ = 9;
          a4[2] += v22;
        }
        sub_52808(*((_DWORD *)v11 + 8), (int)a4);
        a4[2] = sub_52308(a4);
        v25 = sub_523DC((int)a4, v21);
        if ( !v25 )
          return 0;
        *v25 = 58;
        v28 = 9;
        if ( !a3 )
          v28 = v25[1];
        v25[1] = v28;
        a4[2] += v21;
        sub_52B58((int)a4, v11, v26, v27);
        a4[2] = sub_52308(a4);
        v29 = (a3 != 0) + (*(_DWORD *)v11 != 0);
        v30 = sub_523DC((int)a4, v29 + 1);
        if ( !v30 )
          return 0;
        if ( *(_DWORD *)v11 )
          *v30++ = 44;
        if ( a3 )
          *v30++ = 10;
        *v30 = 0;
        a4[2] += v29;
      }
      v31 = v5 + 2;
      if ( !a3 )
        v31 = 2;
      v32 = sub_523DC((int)a4, v31);
      if ( v32 )
      {
        if ( a3 )
        {
          v33 = v32;
          for ( m = 0; m < v5; ++m )
            *v33++ = 9;
          if ( v5 < 0 )
            v5 = 0;
          v32 += v5;
          v18 = v5;
        }
        v32[1] = 0;
        *v32 = 125;
        return (char *)(*a4 + v18);
      }
    }
  }
  else
  {
    v11 = 0;
    v40 = (char *)off_802F0(4 * v4);
    if ( !v40 )
      return v11;
    v41 = (char *)off_802F0(4 * v4);
    if ( !v41 )
    {
      v11 = i;
      off_802F4(v40);
      return v11;
    }
    memset(v40, 0, 4 * v4);
    v42 = 7;
    v43 = 0;
    memset(v41, 0, 4 * v4);
    v67 = v5 + 1;
    v63 = 0;
    if ( a3 )
      v42 = v5 + 8;
    v44 = v5 + 3;
    if ( !a3 )
      v44 = 0;
    v45 = *(_DWORD **)(a1 + 8);
    v68 = v44 + 2;
    while ( v45 )
    {
      v46 = sub_52808(v45[8], 0);
      *(_DWORD *)&v41[v43] = v46;
      v49 = sub_52B58(0, v45, v47, v48);
      *(_DWORD *)&v40[v43] = v49;
      if ( v46 )
      {
        if ( v49 )
        {
          v43 += 4;
          v65 = dni_strlen(v49);
          v50 = dni_strlen(v46);
          v45 = (_DWORD *)*v45;
          v42 += v68 + v65 + v50;
        }
        else
        {
          v45 = (_DWORD *)*v45;
          v43 += 4;
          v63 = 1;
        }
      }
      else
      {
        v45 = (_DWORD *)*v45;
        v43 += 4;
        v63 = 1;
      }
    }
    if ( v63 || (v11 = (char *)off_802F0(v42)) == 0 )
    {
      v35 = (void **)v40;
      v36 = (void **)v41;
      for ( n = 0; n < v4; ++n )
      {
        v38 = *v36;
        if ( v38 )
          off_802F4(v38);
        if ( *v35 )
          off_802F4(*v35);
        ++v35;
        ++v36;
      }
      off_802F4(v41);
      off_802F4(v40);
      return 0;
    }
    v51 = v11 + 1;
    *v11 = 123;
    if ( a3 )
    {
      v51 = v11 + 2;
      v11[1] = 10;
    }
    v52 = v5 + 1;
    v53 = (const char **)v41;
    *v51 = 0;
    v64 = (const char **)v40;
    v66 = 0;
    if ( v67 < 0 )
      v52 = 0;
    v69 = v52;
    while ( v66 < v4 )
    {
      if ( a3 )
      {
        v54 = v51;
        for ( ii = 0; ii < v67; ++ii )
          *v54++ = 9;
        v51 += v69;
      }
      v56 = dni_strlen(*v53);
      v57 = v51;
      v58 = &v51[v56];
      memcpy(v57, *v53, v56);
      *v58 = 58;
      if ( a3 )
      {
        v58[1] = 9;
        v59 = v58 + 2;
      }
      else
      {
        v59 = v58 + 1;
      }
      strcpy(v59, *v64);
      v51 = &v59[dni_strlen(*v64)];
      if ( v66 != v4 - 1 )
        *v51++ = 44;
      if ( a3 )
        *v51++ = 10;
      *v51 = 0;
      v60 = (char *)*v53++;
      off_802F4(v60);
      off_802F4((void *)*v64);
      ++v66;
      ++v64;
    }
    v61 = v51;
    off_802F4(v41);
    off_802F4(v40);
    v62 = 0;
    if ( a3 )
    {
      while ( v62 < v5 )
      {
        *v51 = 9;
        ++v62;
        ++v51;
      }
      if ( v5 < 0 )
        v5 = 0;
      v51 = &v61[v5];
    }
    v51[1] = 0;
    *v51 = 125;
  }
  return v11;
}
