/*
 * func-name: sub_52808
 * func-address: 0x52808
 * callers: 0x52b58, 0x52d44
 * callees: 0x507dc, 0x523dc, 0xfdfe0, 0xfe0f8, 0xfe1f0
 */

char *__fastcall sub_52808(int a1, int a2)
{
  int v2; // $v1
  _BYTE *i; // $s5
  int v6; // $v0
  _BOOL4 v7; // $a0
  bool v8; // dc
  int v9; // $v0
  _BYTE *v10; // $s5
  char *v11; // $s1
  int v12; // $s0
  int v14; // $s1
  _BYTE *v15; // $s5
  unsigned int v16; // $s0
  int v17; // $s4
  int v18; // $s1
  char *v19; // $v0
  _BYTE *v20; // $s0
  int v21; // $s3
  int v22; // $v0
  unsigned int v23; // $a2
  char *v24; // $a0
  char *v25; // $v0

  v2 = 0;
  for ( i = (_BYTE *)a1; ; ++i )
  {
    v6 = (char)*i;
    if ( !*i )
      break;
    v7 = 1;
    if ( (unsigned __int8)(v6 - 1) >= 0x1Fu )
    {
      v8 = v6 == 34;
      v9 = v6 ^ 0x5C;
      if ( !v8 )
        v7 = v9 == 0;
    }
    v2 |= v7;
  }
  v10 = &i[-a1];
  if ( !v2 )
  {
    if ( a2 )
    {
      v11 = sub_523DC(a2, (int)(v10 + 3));
      v12 = *(_DWORD *)(a2 + 4);
    }
    else
    {
      v12 = (int)(v10 + 3);
      v11 = (char *)off_802F0((size_t)(v10 + 3));
    }
    if ( v11 )
    {
      *v11 = 34;
      dni_strlcpy((int)(v11 + 1), a1, v12);
      v10[(_DWORD)(v11 + 1)] = 34;
      v10[(_DWORD)(v11 + 2)] = 0;
    }
    return v11;
  }
  if ( a1 )
  {
    v14 = 0;
    v15 = (_BYTE *)a1;
    while ( 1 )
    {
      v16 = (unsigned __int8)*v15;
      v17 = v14 + 1;
      if ( !*v15 )
        break;
      if ( v14 == -1 )
      {
        v14 = 0;
        break;
      }
      if ( strchr(asc_6CB28, (unsigned __int8)*v15) )
      {
        ++v15;
        v14 += 2;
      }
      else
      {
        v18 = v14 + 6;
        if ( v16 < 0x20 )
          v17 = v18;
        ++v15;
        v14 = v17;
      }
    }
    if ( a2 )
      v19 = sub_523DC(a2, v14 + 3);
    else
      v19 = (char *)off_802F0(v14 + 3);
    v11 = v19;
    if ( v19 )
    {
      v20 = v19 + 1;
      v21 = a1 + 1;
      *v19 = 34;
      while ( 1 )
      {
        while ( 1 )
        {
          v22 = *(char *)(v21 - 1);
          if ( !*(_BYTE *)(v21 - 1) )
          {
            v20[1] = 0;
            *v20 = 34;
            return v11;
          }
          if ( *(unsigned __int8 *)(v21 - 1) >= 0x20u )
            break;
          *v20 = 92;
LABEL_36:
          v23 = *(unsigned __int8 *)(v21 - 1);
          if ( v23 == 12 )
          {
            v20[1] = 102;
            v20 += 2;
LABEL_47:
            ++v21;
          }
          else
          {
            if ( v23 < 0xD )
            {
              switch ( v23 )
              {
                case 9u:
                  v20[1] = 116;
                  break;
                case 0xAu:
                  v20[1] = 110;
                  break;
                case 8u:
                  v20[1] = 98;
                  break;
                default:
                  goto LABEL_41;
              }
              goto LABEL_46;
            }
            if ( v23 == 34 || v23 == 92 )
            {
              v20[1] = v23;
              v20 += 2;
              goto LABEL_47;
            }
            if ( v23 == 13 )
            {
              v20[1] = 114;
LABEL_46:
              v20 += 2;
              goto LABEL_47;
            }
LABEL_41:
            v24 = v20 + 1;
            v20 += 6;
            sprintf(v24, "u%04x", v23);
            ++v21;
          }
        }
        if ( v22 == 34 )
        {
          *v20 = 92;
          goto LABEL_36;
        }
        if ( v22 == 92 )
        {
          *v20 = 92;
          goto LABEL_36;
        }
        *v20 = v22;
        ++v21;
        ++v20;
      }
    }
  }
  else
  {
    if ( a2 )
      v25 = sub_523DC(a2, 3);
    else
      v25 = (char *)off_802F0(3u);
    v11 = v25;
    if ( v25 )
      strcpy(v25, "\"\"");
  }
  return v11;
}
