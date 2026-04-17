/*
 * func-name: StrHMAC_SHA256
 * func-address: 0x364d0
 * callers: 0x368ac
 * callees: 0x3606c, 0xfdf8c, 0xfe140, 0xfe168, 0xfe1c8
 */

int __fastcall StrHMAC_SHA256(int a1, int a2, int a3, int a4, _BYTE *a5, int a6, signed int a7)
{
  int v9; // $s1
  int v10; // $a1
  signed int v11; // $v0
  _BYTE *v12; // $v1
  _BYTE *v13; // $a1
  signed int v14; // $v1
  int i; // $v0
  _BYTE *v16; // $a0
  signed int v17; // $s2
  char *v18; // $v0
  int v19; // $v1
  char *v20; // $s0
  signed int k; // $v0
  char *v22; // $a0
  unsigned __int8 *v23; // $a1
  int v24; // $a1
  _BOOL4 m; // $v1
  char v26; // $a0
  char *v27; // $v1
  int v28; // $v0
  void *v29; // $a0
  int v30; // $a1
  signed int v31; // $v0
  _BYTE *v32; // $v1
  _BYTE *v33; // $a1
  _BYTE *v34; // $v1
  char *v35; // $v0
  char *v36; // $s0
  int ii; // $v0
  char *v38; // $a0
  char *v39; // $a1
  char *v40; // $a0
  _BYTE *v41; // $a1
  int v42; // $a1
  int v43; // $v0
  int v45; // $v0
  int j; // $v0
  _BYTE *v47; // $a1
  _BYTE *v48; // $a0
  _BYTE *v49; // $a1
  int v50; // $v0
  int n; // $v0
  _BYTE *v52; // $a1
  _BYTE *v53; // $a0
  _BYTE *v54; // $a1
  _BYTE s[64]; // [sp+24h] [-84h] BYREF
  _BYTE v56[32]; // [sp+64h] [-44h] BYREF
  _BYTE v57[32]; // [sp+84h] [-24h] BYREF

  v9 = a7;
  memset(s, 0, sizeof(s));
  v11 = 0;
  if ( a7 < 65 )
  {
    while ( 1 )
    {
      v13 = (_BYTE *)(a6 + v11);
      if ( v11 >= a7 )
        break;
      v12 = &s[v11++];
      *v12 = *v13 ^ 0x36;
    }
    v14 = 0;
    if ( a7 >= 0 )
      v14 = a7;
    for ( i = v14; i < 64; ++i )
    {
      v16 = &s[i];
      *v16 = 54;
    }
  }
  else
  {
    v45 = StrSHA256(a6, v10, a7 >> 31, a7, v56);
    v19 = 0;
    if ( !v45 )
      return v19;
    for ( j = 0; j != 32; ++j )
    {
      v47 = &v56[j];
      v48 = &s[j];
      *v48 = *v47 ^ 0x36;
    }
    do
    {
      v49 = &s[j++];
      *v49 = 54;
    }
    while ( j != 64 );
  }
  v17 = a4 + 64;
  v18 = (char *)malloc(a4 + 64);
  v19 = 0;
  v20 = v18;
  if ( !v18 )
    return v19;
  for ( k = 0; k != 64; ++k )
  {
    v22 = &v20[k];
    v23 = &s[k];
    v24 = *v23;
    *v22 = v24;
  }
  for ( m = v17 > 64; m; m = k < v17 )
  {
    v26 = *(_BYTE *)(a1 + k - 64);
    v27 = &v20[k++];
    *v27 = v26;
  }
  v28 = StrSHA256((int)v20, v24, v17 >> 31, v17, v57);
  v29 = v20;
  if ( !v28 )
    goto LABEL_33;
  free(v20);
  memset(s, 0, sizeof(s));
  memset(v56, 0, sizeof(v56));
  v31 = 0;
  if ( a7 < 65 )
  {
    while ( 1 )
    {
      v33 = (_BYTE *)(a6 + v31);
      if ( v31 >= a7 )
        break;
      v32 = &s[v31++];
      *v32 = *v33 ^ 0x5C;
    }
    if ( a7 < 0 )
      v9 = 0;
    while ( v9 < 64 )
    {
      v34 = &s[v9++];
      *v34 = 92;
    }
  }
  else
  {
    v50 = StrSHA256(a6, v30, a7 >> 31, a7, v56);
    v19 = 0;
    if ( !v50 )
      return v19;
    for ( n = 0; n != 32; ++n )
    {
      v52 = &v56[n];
      v53 = &s[n];
      *v53 = *v52 ^ 0x5C;
    }
    do
    {
      v54 = &s[n++];
      *v54 = 92;
    }
    while ( n != 64 );
  }
  v35 = (char *)malloc(0x60u);
  v19 = 0;
  v36 = v35;
  if ( v35 )
  {
    for ( ii = 0; ii != 64; ++ii )
    {
      v38 = &v36[ii];
      v39 = &s[ii];
      *v38 = *v39;
    }
    do
    {
      v40 = &v36[ii];
      v41 = &v57[ii++];
      v42 = (unsigned __int8)*(v41 - 64);
      *v40 = v42;
    }
    while ( ii != 96 );
    v43 = StrSHA256((int)v36, v42, 0, 0x60u, a5);
    v29 = v36;
    if ( v43 )
    {
      free(v36);
      return 1;
    }
LABEL_33:
    free(v29);
    return 0;
  }
  return v19;
}
