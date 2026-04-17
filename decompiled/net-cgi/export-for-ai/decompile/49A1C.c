/*
 * func-name: conv_items_xss
 * func-address: 0x49a1c
 * callers: 0x241a8, 0x242e0, 0x244a0, 0x24594, 0x28fc4, 0x34ac8, 0x37cec, 0x390c0, 0x417b8, 0x4a958, 0x4aa1c
 * callees: 0x507dc, 0xfe138, 0xfe140, 0xfe168
 */

int __fastcall conv_items_xss(int a1, _BYTE *a2, int a3)
{
  int v6; // $s2
  char *v7; // $v0
  int v8; // $v0
  int v9; // $v1
  _BYTE *v10; // $a2
  int v11; // $t1
  _BYTE *v12; // $a1
  int v13; // $a1
  bool v14; // dc
  _BYTE *v15; // $a1
  char v16; // $a2
  char *v17; // $a1
  _BYTE *v18; // $a2
  _BYTE *v19; // $a1
  _BYTE *v20; // $a1
  _BYTE *v21; // $a1
  _BYTE *v22; // $a2
  int v23; // $a1
  _BYTE *v24; // $a1
  _BYTE *v25; // $a1
  int v26; // $a2
  _BYTE *v28; // $a1
  _BYTE *v29; // $a1
  _BYTE *v30; // $a1
  _BYTE s[2048]; // [sp+1Ch] [-904h] BYREF
  _BYTE var104[264]; // [sp+81Ch] [-104h] BYREF

  memset(s, 0, sizeof(s));
  if ( a1 )
  {
    v6 = a3 - 1;
    v7 = getenv("HTTP_USER_AGENT");
    dni_strlcpy(var104, v7, 256);
    dni_strlcpy(s, a1, 2048);
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = &var104[v9 + 260];
        v11 = (char)s[v9];
        if ( !s[v9] )
        {
          a2 += v8;
          goto LABEL_53;
        }
        if ( v8 >= v6 )
        {
          a2 += v8;
          goto LABEL_53;
        }
        v12 = &a2[v8];
        if ( v11 != 38 )
          goto LABEL_3;
        v13 = (char)*(v10 - 2307);
        if ( v13 != 108 )
          break;
        if ( *(v10 - 2306) != 116 )
          goto LABEL_10;
        if ( *(v10 - 2305) != 59 )
          goto LABEL_11;
        v17 = &a2[v8];
        v16 = 60;
LABEL_57:
        *v17 = v16;
        ++v8;
        v9 += 4;
      }
      if ( v13 == 103 )
      {
        if ( *(v10 - 2306) != 116 )
          goto LABEL_11;
        v14 = *(v10 - 2305) != 59;
        v16 = 62;
        if ( !v14 )
        {
          v17 = &a2[v8];
          goto LABEL_57;
        }
LABEL_12:
        if ( v13 != 97 )
          goto LABEL_13;
        v20 = &var104[v9 + 260];
        if ( s[v9 + 2] == 112 && *(v20 - 2305) == 111 && *(v20 - 2304) == 115 )
        {
          v14 = *(v20 - 2303) != 59;
          v21 = &var104[v9 + 260];
          if ( v14 )
            goto LABEL_31;
          v29 = &a2[v8];
          v9 += 6;
          ++v8;
          *v29 = 39;
        }
        else
        {
          v21 = &var104[v9 + 260];
LABEL_31:
          if ( *(v21 - 2306) != 109 )
          {
            v12 = &a2[v8];
            goto LABEL_3;
          }
          if ( *(v21 - 2305) != 112 )
          {
            v12 = &a2[v8];
            goto LABEL_3;
          }
          v14 = *(v21 - 2304) != 59;
          v12 = &a2[v8];
          if ( v14 )
          {
LABEL_3:
            ++v9;
            ++v8;
            *v12 = v11;
          }
          else
          {
LABEL_36:
            v9 += 5;
            ++v8;
            *v12 = 38;
          }
        }
      }
      else
      {
LABEL_10:
        if ( v13 == 35 )
        {
          v22 = &var104[v9 + 260];
          v23 = (char)s[v9 + 2];
          if ( v23 == 52 && *(v22 - 2305) == 48 && *(v22 - 2304) == 59 )
          {
            a2[v8] = 40;
LABEL_61:
            ++v8;
            v9 += 5;
          }
          else
          {
            if ( v23 == 52 && s[v9 + 3] == 49 && s[v9 + 4] == 59 )
            {
              a2[v8] = 41;
              goto LABEL_61;
            }
            if ( v23 == 51 && s[v9 + 3] == 52 )
            {
              v24 = &var104[v9 + 260];
              if ( s[v9 + 4] == 59 )
              {
                a2[v8] = 34;
                goto LABEL_61;
              }
            }
            else
            {
              v24 = &var104[v9 + 260];
            }
            if ( *(v24 - 2306) != 51 || *(v24 - 2305) != 57 )
            {
              v25 = &var104[v9 + 260];
              goto LABEL_45;
            }
            v14 = *(v24 - 2304) != 59;
            v25 = &var104[v9 + 260];
            if ( v14 )
            {
LABEL_45:
              v26 = (char)*(v25 - 2306);
              if ( v26 == 51 && *(v25 - 2305) == 53 && (v14 = *(v25 - 2304) != 59, v30 = &a2[v8], !v14) )
              {
                ++v8;
                *v30 = 35;
                v9 += 5;
              }
              else
              {
                if ( v26 != 51 )
                  goto LABEL_14;
                if ( s[v9 + 3] == 56 )
                {
                  if ( s[v9 + 4] == 59 )
                  {
                    v12 = &a2[v8];
                    goto LABEL_36;
                  }
                  v15 = &var104[v9 + 260];
                }
                else
                {
                  v15 = &var104[v9 + 260];
                }
LABEL_15:
                if ( *(v15 - 2306) != 57 )
                {
                  v12 = &a2[v8];
                  goto LABEL_3;
                }
                if ( *(v15 - 2305) != 50 )
                {
                  v12 = &a2[v8];
                  goto LABEL_3;
                }
                v14 = *(v15 - 2304) != 59;
                v12 = &a2[v8];
                if ( v14 )
                  goto LABEL_3;
                v9 += 5;
                ++v8;
                *v12 = 92;
              }
            }
            else
            {
              v28 = &a2[v8];
              v9 += 5;
              ++v8;
              *v28 = 39;
            }
          }
        }
        else
        {
LABEL_11:
          if ( v13 != 113 )
            goto LABEL_12;
          v18 = &var104[v9 + 260];
          if ( s[v9 + 2] != 117 || *(v18 - 2305) != 111 )
            goto LABEL_12;
          if ( *(v18 - 2304) != 116 || *(v18 - 2303) != 59 )
          {
LABEL_13:
            v14 = v13 != 35;
            v12 = &a2[v8];
            if ( v14 )
              goto LABEL_3;
LABEL_14:
            v15 = &var104[v9 + 260];
            goto LABEL_15;
          }
          v19 = &a2[v8++];
          *v19 = 34;
          v9 += 6;
        }
      }
    }
  }
LABEL_53:
  *a2 = 0;
  return _stack_chk_guard;
}
