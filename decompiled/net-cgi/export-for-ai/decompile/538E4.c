/*
 * func-name: sub_538E4
 * func-address: 0x538e4
 * callers: 0x538e4, 0x541c0
 * callees: 0x51f34, 0x52270, 0x522a8, 0x538e4, 0xfdfa8, 0xfdfb4, 0xfe018, 0xfe06c, 0xfe0c4, 0xfe16c, 0xfe1e4
 */

char *__fastcall sub_538E4(_DWORD *a1, const char *a2)
{
  char *v3; // $s0
  int v4; // $v0
  char *v5; // $s2
  _DWORD *v6; // $s1
  char *v7; // $v0
  char *v8; // $v0
  char *v9; // $v0
  int v10; // $v1
  char *v11; // $v0
  char *v12; // $v0
  char *v13; // $s2
  int v14; // $v0
  _DWORD *v15; // $v0
  int v16; // $s0
  char *v17; // $v0
  char *v18; // $v0
  char *v19; // $v0
  int v20; // $v1
  char *v21; // $v0
  char *v22; // $v0
  int v23; // $v1
  int v24; // $v0
  int v25; // $v0
  int v26; // $v0
  __int128 v27; // $f12
  double v28; // $f12
  int v29; // $v1
  int v30; // $v0
  int i; // $s6
  int v33; // $v0
  char *v34; // $s1
  _DWORD *v35; // $s2
  char *v36; // $v0
  char *v37; // $v0
  char *v38; // $s1
  int v39; // $v0
  _DWORD *v40; // $v0
  _DWORD *v41; // $s3
  char *v42; // $v0
  char *v43; // $v0

  v3 = (char *)a2;
  if ( !a2 )
    return v3;
  if ( !strncmp(a2, "null", 4u) )
  {
    v3 += 4;
    a1[3] = 2;
    return v3;
  }
  if ( !strncmp(v3, "false", 5u) )
  {
    a1[3] = 0;
    v3 += 5;
    return v3;
  }
  if ( !strncmp(v3, "true", 4u) )
  {
    v3 += 4;
    a1[3] = 1;
    a1[5] = 1;
    return v3;
  }
  v4 = *v3;
  if ( v4 != 34 )
  {
    if ( v4 == 45 )
    {
      ++v3;
    }
    else if ( (unsigned __int8)(v4 - 48) >= 0xAu )
    {
      if ( v4 == 91 )
      {
        a1[3] = 5;
        v34 = sub_52270(v3 + 1);
        if ( *v34 == 93 )
        {
          return v34 + 1;
        }
        else
        {
          v3 = 0;
          v35 = sub_522A8();
          a1[2] = v35;
          if ( v35 )
          {
            v36 = sub_52270(v34);
            v37 = (char *)sub_538E4(v35, v36);
            v3 = 0;
            v38 = sub_52270(v37);
            if ( v38 )
            {
              while ( 1 )
              {
                v39 = *v38;
                if ( v39 != 44 )
                  break;
                v40 = sub_522A8();
                v41 = v40;
                if ( !v40 )
                  return 0;
                *v35 = v40;
                v40[1] = v35;
                v42 = sub_52270(v38 + 1);
                v43 = (char *)sub_538E4(v41, v42);
                v38 = sub_52270(v43);
                if ( !v38 )
                  return 0;
                v35 = v41;
              }
              if ( v39 == 93 )
              {
                return v38 + 1;
              }
              else
              {
                v3 = 0;
                dword_FCB20 = (int)v38;
              }
            }
          }
        }
      }
      else if ( v4 == 123 )
      {
        a1[3] = 6;
        v5 = sub_52270(v3 + 1);
        if ( *v5 == 125 )
        {
          return v5 + 1;
        }
        else
        {
          v3 = 0;
          v6 = sub_522A8();
          a1[2] = v6;
          if ( v6 )
          {
            v7 = sub_52270(v5);
            v8 = sub_51F34((int)v6, v7);
            v9 = sub_52270(v8);
            if ( v9 )
            {
              v10 = v6[4];
              v6[4] = 0;
              v6[8] = v10;
              if ( *v9 == 58 )
              {
                v11 = sub_52270(v9 + 1);
                v12 = (char *)sub_538E4(v6, v11);
                v13 = sub_52270(v12);
                if ( v13 )
                {
                  while ( 1 )
                  {
                    v14 = *v13;
                    if ( v14 != 44 )
                      break;
                    v15 = sub_522A8();
                    v16 = (int)v15;
                    if ( !v15 )
                      return 0;
                    *v6 = v15;
                    v15[1] = v6;
                    v17 = sub_52270(v13 + 1);
                    v18 = sub_51F34(v16, v17);
                    v19 = sub_52270(v18);
                    if ( !v19 )
                      return 0;
                    v20 = *(_DWORD *)(v16 + 16);
                    *(_DWORD *)(v16 + 16) = 0;
                    *(_DWORD *)(v16 + 32) = v20;
                    if ( *v19 != 58 )
                    {
                      v3 = 0;
                      dword_FCB20 = (int)v19;
                      return v3;
                    }
                    v21 = sub_52270(v19 + 1);
                    v22 = (char *)sub_538E4(v16, v21);
                    v13 = sub_52270(v22);
                    if ( !v13 )
                      return 0;
                    v6 = (_DWORD *)v16;
                  }
                  if ( v14 == 125 )
                    return v13 + 1;
                  dword_FCB20 = (int)v13;
                  return 0;
                }
              }
              else
              {
                dword_FCB20 = (int)v9;
              }
            }
          }
        }
      }
      else
      {
        dword_FCB20 = (int)v3;
        return 0;
      }
      return v3;
    }
    v3 += *v3 == 0x30;
    if ( (unsigned __int8)(*v3 - 49) < 9u )
    {
      do
        ++v3;
      while ( (unsigned __int8)(*v3 - 48) < 0xAu );
      v23 = *v3;
    }
    else
    {
      v23 = *v3;
    }
    if ( v23 == 46 && (v24 = v3[1], v24 >= 48 && v24 < 58) )
    {
      ++v3;
      do
        ++v3;
      while ( (unsigned __int8)(*v3 - 48) < 0xAu );
      v25 = *v3;
    }
    else
    {
      v25 = *v3;
    }
    if ( v25 == 101 )
    {
      v26 = v3[1];
    }
    else
    {
      if ( v25 != 69 )
      {
LABEL_29:
        pow(*((double *)&v27 + 1), *(double *)&v27);
        a1[7] = v29;
        a1[6] = v30;
        a1[5] = (int)v28;
        a1[3] = 3;
        return v3;
      }
      v26 = v3[1];
    }
    if ( v26 == 43 )
    {
      v3 += 2;
    }
    else if ( v26 == 45 )
    {
      v3 += 2;
    }
    else
    {
      ++v3;
    }
    for ( i = 0; ; i = 10 * i + v33 )
    {
      v33 = *v3 - 48;
      if ( (unsigned __int8)(*v3 - 48) >= 0xAu )
        break;
      ++v3;
    }
    goto LABEL_29;
  }
  return sub_51F34((int)a1, v3);
}
