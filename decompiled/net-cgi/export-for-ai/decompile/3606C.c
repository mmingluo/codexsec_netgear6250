/*
 * func-name: StrSHA256
 * func-address: 0x3606c
 * callers: 0x364d0
 * callees: 0xfdf8c, 0xfe180, 0xfe1c8
 */

int __fastcall StrSHA256(int a1, int a2, int a3, unsigned int a4, _BYTE *a5)
{
  unsigned int v8; // $s2
  signed int v9; // $v0
  signed int v10; // $s2
  char *v11; // $a0
  int result; // $v0
  char v13; // $a3
  char *v14; // $a2
  char *v15; // $v1
  signed int v16; // $v0
  char *v17; // $a2
  char *v18; // $t3
  int v19; // $s2
  int v20; // $s3
  char *v21; // $t0
  int v22; // $s0
  int v23; // $s1
  int v24; // $s4
  int v25; // $s5
  int v26; // $s6
  int v27; // $s7
  int i; // $v0
  _DWORD *v29; // $v1
  char *v30; // $a1
  unsigned int *v31; // $v0
  unsigned int j; // $a1
  unsigned int v33; // $v1
  int v34; // $t9
  int v35; // $t1
  int v36; // $t2
  unsigned int v37; // $v0
  int v38; // $t4
  int v39; // $a1
  int v40; // $a2
  unsigned int v41; // $v1
  int v42; // $a3
  int v43; // $t9
  _DWORD *v44; // $t5
  int v45; // $t9
  unsigned int v46; // $t4
  unsigned int v47; // $t5
  int v48; // $v0
  int k; // $v0
  int v51; // $a1
  unsigned int v52; // $v0
  _BYTE v53[56]; // [sp+18h] [-200h] BYREF
  unsigned int v54; // [sp+50h] [-1C8h] BYREF
  char v55; // [sp+110h] [-108h] BYREF
  _BYTE dest[256]; // [sp+118h] [-100h] BYREF

  v8 = a4 & 0x3F;
  memcpy(dest, &unk_659C0, sizeof(dest));
  v9 = a3 & 0x80000000;
  if ( a3 >= 0 || (v52 = (v8 - 1) | 0xFFFFFFC0, v8 = v52 + 1, v9 = __CFADD__(v52, 1) - 1, v9 <= 0) )
  {
    if ( v9 )
    {
      v48 = 64;
    }
    else if ( v8 < 0x39 )
    {
      v48 = 64;
    }
    else
    {
      v48 = 128;
    }
  }
  else
  {
    v48 = 128;
  }
  v10 = v48 - v8 + a4;
  v11 = (char *)malloc(v10);
  result = 0;
  if ( v11 )
  {
    while ( result < __SPAIR64__(a3, a4) )
    {
      v13 = *(_BYTE *)(a1 + result);
      v14 = &v11[result + -2 * (result % 4)];
      ++result;
      v14[3] = v13;
    }
    v15 = &v11[result + -2 * (result % 4)];
    v16 = result + 1;
    v15[3] = 0x80;
    while ( 1 )
    {
      v18 = &v11[v10];
      if ( v16 >= v10 )
        break;
      v17 = &v11[v16 + -2 * (v16 % 4)];
      ++v16;
      v17[3] = 0;
    }
    *((_DWORD *)v18 - 1) = 8 * a4;
    *((_DWORD *)v18 - 2) = (8 * a3) | (a4 >> 29);
    v19 = -1694144372;
    v20 = 1359893119;
    v21 = v11;
    v22 = 1541459225;
    v23 = 528734635;
    v24 = -1521486534;
    v25 = 1013904242;
    v26 = -1150833019;
    v27 = 1779033703;
    while ( v21 < v18 )
    {
      for ( i = 0; i != 64; i += 4 )
      {
        v29 = &v53[i];
        v30 = &v21[i];
        *v29 = *(_DWORD *)v30;
      }
      v31 = &v54;
      for ( j = v54; ; j = *v31 )
      {
        v33 = *(v31 - 13);
        v31[2] = (((j >> 17) | (j << 15)) ^ ((j >> 19) | (j << 13)) ^ (j >> 10))
               + *(v31 - 5)
               + (((v33 >> 7) | (v33 << 25)) ^ ((v33 >> 18) | (v33 << 14)) ^ (v33 >> 3))
               + *(v31 - 14);
        if ( ++v31 == (unsigned int *)&v55 )
          break;
      }
      v34 = v22;
      v35 = v23;
      v36 = v19;
      v37 = v20;
      v38 = v24;
      v39 = v25;
      v40 = v26;
      v41 = v27;
      v42 = 0;
      while ( 1 )
      {
        v43 = v34
            + (((v37 >> 11) | (v37 << 21)) ^ ((v37 >> 6) | (v37 << 26)) ^ ((v37 >> 25) | (v37 << 7)))
            + (~v37 & v35 ^ v36 & v37)
            + *(_DWORD *)&dest[v42];
        v44 = &v53[v42];
        v42 += 4;
        v45 = v43 + *v44;
        v46 = v38 + v45;
        v47 = v45
            + (((v41 >> 13) | (v41 << 19)) ^ ((v41 >> 2) | (v41 << 30)) ^ ((v41 >> 22) | (v41 << 10)))
            + ((v40 ^ v39) & v41 ^ v39 & v40);
        if ( v42 == 256 )
          break;
        v34 = v35;
        v35 = v36;
        v36 = v37;
        v37 = v46;
        v38 = v39;
        v39 = v40;
        v40 = v41;
        v41 = v47;
      }
      v27 += v47;
      v26 += v41;
      v25 += v40;
      v24 += v39;
      v20 += v46;
      v19 += v37;
      v23 += v36;
      v22 += v35;
      v21 += 64;
    }
    free(v11);
    for ( k = 24; k != -8; k -= 8 )
    {
      *a5 = v27 >> k;
      a5[4] = v26 >> k;
      a5[8] = v25 >> k;
      a5[12] = v24 >> k;
      a5[16] = v20 >> k;
      a5[20] = v19 >> k;
      a5[24] = v23 >> k;
      v51 = v22 >> k;
      a5[28] = v51;
      ++a5;
    }
    return 1;
  }
  return result;
}
