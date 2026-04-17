/*
 * func-name: Base64Decode
 * func-address: 0x38ebc
 * callers: 0x2c730
 * callees: 0xfe120, 0xfe1e0
 */

int __fastcall Base64Decode(_DWORD *a1, unsigned __int8 *a2)
{
  __int64 v2; // $v1
  int v5; // $a0
  unsigned int v6; // $s1
  int v7; // $a0
  _BYTE *v8; // $v0
  _DWORD *v9; // $a1
  int v10; // $a0
  _BYTE *v11; // $v0
  _DWORD *v12; // $a1
  int v13; // $a0
  _BYTE *v14; // $v0
  _DWORD *v15; // $a1
  int (**v16)(int, FILE *); // $t9
  int (**v17)(int, FILE *); // $t9
  int (**v18)(int, FILE *); // $t9

  v2 = 0;
LABEL_2:
  v5 = *a2;
  while ( v5 )
  {
    v6 = dword_65D24[v5];
    if ( v6 == -1 )
    {
      ++a2;
      goto LABEL_2;
    }
    switch ( HIDWORD(v2) )
    {
      case 1:
        v13 = (v6 >> 4) & 3 | (4 * v2);
        if ( a1[18] )
        {
          v14 = (_BYTE *)a1[4];
          v15 = a1;
          if ( (unsigned int)v14 < a1[7] )
          {
            *v14 = v13;
            LODWORD(v2) = v6;
            a1[4] = v14 + 1;
            HIDWORD(v2) = 2;
            ++a2;
            goto LABEL_21;
          }
          v17 = (int (**)(int, FILE *))&_fputc_unlocked;
        }
        else
        {
          v17 = &fputc;
          v15 = a1;
        }
        ++a2;
        ((void (__fastcall *)(int, _DWORD *))v17)(v13, v15);
        v2 = v6 | 0x200000000LL;
LABEL_21:
        v5 = *a2;
        break;
      case 2:
        v10 = (v6 >> 2) & 0xF | (unsigned __int8)(16 * v2);
        if ( a1[18] )
        {
          v11 = (_BYTE *)a1[4];
          v12 = a1;
          if ( (unsigned int)v11 < a1[7] )
          {
            *v11 = v10;
            LODWORD(v2) = v6;
            a1[4] = v11 + 1;
            HIDWORD(v2) = 3;
            ++a2;
            goto LABEL_17;
          }
          v18 = (int (**)(int, FILE *))&_fputc_unlocked;
        }
        else
        {
          v18 = &fputc;
          v12 = a1;
        }
        ++a2;
        ((void (__fastcall *)(int, _DWORD *))v18)(v10, v12);
        v2 = v6 | 0x300000000LL;
LABEL_17:
        v5 = *a2;
        break;
      case 0:
        HIDWORD(v2) = 1;
        LODWORD(v2) = dword_65D24[v5];
        ++a2;
        goto LABEL_2;
      default:
        v7 = v6 | (unsigned __int8)((_BYTE)v2 << 6);
        if ( a1[18] )
        {
          v8 = (_BYTE *)a1[4];
          v9 = a1;
          if ( (unsigned int)v8 < a1[7] )
          {
            *v8 = v7;
            LODWORD(v2) = v6;
            a1[4] = v8 + 1;
            HIDWORD(v2) = 0;
            ++a2;
            goto LABEL_13;
          }
          v16 = (int (**)(int, FILE *))&_fputc_unlocked;
        }
        else
        {
          v16 = &fputc;
          v9 = a1;
        }
        ++a2;
        ((void (__fastcall *)(int, _DWORD *))v16)(v7, v9);
        v2 = v6;
LABEL_13:
        v5 = *a2;
        break;
    }
  }
  return HIDWORD(v2);
}
