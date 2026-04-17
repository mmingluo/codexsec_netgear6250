/*
 * func-name: sub_51F34
 * func-address: 0x51f34
 * callers: 0x538e4
 * callees: 0x51e00
 */

char *__fastcall sub_51F34(int a1, _BYTE *a2)
{
  int v2; // $a0
  char *v3; // $s2
  _BYTE *v4; // $v0
  _BYTE *v5; // $a2
  int v6; // $v1
  _BYTE *v7; // $v0
  _BYTE *v8; // $s4
  _BYTE *v9; // $s0
  int v10; // $v0
  char *v11; // $a0
  int v12; // $v0
  int v13; // $v0
  char *v14; // $s2
  int v16; // $v0
  unsigned int v17; // $s1
  int v18; // $v1
  int v19; // $a2
  _BYTE *v20; // $v0
  char v21; // $a1
  int v22; // $v0

  v2 = 0;
  if ( *a2 != 34 )
  {
    dword_FCB20 = (int)a2;
    return 0;
  }
  v3 = a2 + 1;
  v4 = a2 + 1;
  while ( 1 )
  {
    v6 = (char)*v4;
    if ( v6 == 34 )
      break;
    if ( !*v4 )
      break;
    if ( !++v2 )
      break;
    v5 = v4 + 1;
    v4 += 2;
    if ( v6 != 0x5C )
      v4 = v5;
  }
  v7 = off_802F0(v2 + 1);
  v8 = v7;
  if ( !v7 )
    return 0;
  v9 = v7;
  while ( 1 )
  {
    v10 = *v3;
    if ( v10 == 34 )
      break;
    if ( !*v3 )
    {
      *v9 = 0;
      goto LABEL_30;
    }
    v11 = v3 + 1;
    if ( v10 == 92 )
    {
      v12 = v3[1];
      if ( v12 == 110 )
      {
        *v9 = 10;
        goto LABEL_21;
      }
      if ( v12 < 111 )
      {
        if ( v12 == 98 )
        {
          *v9 = 8;
        }
        else if ( v12 == 102 )
        {
          *v9 = 12;
        }
        else
        {
          *v9 = v12;
        }
        goto LABEL_21;
      }
      switch ( v12 )
      {
        case 't':
          *v9++ = 9;
          goto LABEL_22;
        case 'u':
          v16 = sub_51E00(v3 + 2);
          v11 = v3 + 5;
          v17 = v16;
          if ( (unsigned int)(v16 - 56320) < 0x400 )
            goto LABEL_22;
          if ( v16 )
          {
            if ( (unsigned int)(v16 - 55296) >= 0x400 )
              goto LABEL_36;
            if ( v3[6] == 92 )
            {
              if ( v3[7] == 117 )
              {
                v22 = sub_51E00(v3 + 8);
                v11 = v3 + 11;
                if ( (unsigned int)(v22 - 56320) >= 0x400 )
                  goto LABEL_22;
                v17 = (v22 & 0x3FF | ((v17 & 0x3FF) << 10)) + 0x10000;
LABEL_36:
                v18 = 1;
                if ( v17 >= 0x80 )
                {
                  v18 = 2;
                  if ( v17 >= 0x800 )
                  {
                    v19 = 4;
                    if ( v17 < 0x10000 )
                      v19 = 3;
                    v18 = v19;
                  }
                }
                v20 = &v9[v18];
                if ( v18 != 3 )
                {
                  if ( v18 != 4 )
                  {
                    v21 = v17 & 0x3F;
                    if ( v18 != 2 )
                      goto LABEL_44;
                    goto LABEL_57;
                  }
                  *(v20 - 1) = v17 & 0x3F | 0x80;
                  v17 >>= 6;
                  v20 = v9 + 3;
                }
                *(v20 - 1) = v17 & 0x3F | 0x80;
                v17 >>= 6;
                --v20;
                v21 = v17 & 0x3F;
LABEL_57:
                *(v20 - 1) = v21 | 0x80;
                v17 >>= 6;
                --v20;
LABEL_44:
                v3 = v11 + 1;
                v9 = &v20[v18 - 1];
                *(v20 - 1) = v17 | *((_BYTE *)&off_6CB98 + v18);
              }
              else
              {
                v3 += 6;
              }
            }
            else
            {
              v3 += 6;
            }
          }
          else
          {
            v3 += 6;
          }
          break;
        case 'r':
          *v9++ = 13;
LABEL_22:
          v3 = v11 + 1;
          break;
        default:
          *v9 = v12;
LABEL_21:
          ++v9;
          goto LABEL_22;
      }
    }
    else
    {
      *v9 = v10;
      ++v3;
      ++v9;
    }
  }
  *v9 = 0;
LABEL_30:
  v13 = *v3;
  *(_DWORD *)(a1 + 16) = v8;
  v14 = &v3[v13 == 0x22];
  *(_DWORD *)(a1 + 12) = 4;
  return v14;
}
