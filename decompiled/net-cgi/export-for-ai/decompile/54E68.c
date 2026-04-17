/*
 * func-name: cJSON_Duplicate
 * func-address: 0x54e68
 * callers: 0x54e68
 * callees: 0x522a8, 0x52358, 0x540e8, 0x54e68
 */

_DWORD *__fastcall cJSON_Duplicate(_DWORD *a1, int a2)
{
  _DWORD *v4; // $s0
  _DWORD *v5; // $v0
  int v6; // $v0
  const char *v7; // $a0
  void *v8; // $v0
  const char *v9; // $a0
  void *v10; // $v0
  bool v11; // dc
  int *v12; // $s2
  _DWORD *v13; // $s1
  int v14; // $v0
  _DWORD *v16; // $a0

  v4 = 0;
  if ( a1 )
  {
    v5 = sub_522A8();
    v4 = v5;
    if ( v5 )
    {
      v5[3] = a1[3] & 0xFFFFFEFF;
      v5[5] = a1[5];
      v6 = a1[6];
      v4[7] = a1[7];
      v4[6] = v6;
      v7 = (const char *)a1[4];
      if ( v7 && (v8 = sub_52358(v7), (v4[4] = v8) == 0)
        || (v9 = (const char *)a1[8]) != 0 && (v10 = sub_52358(v9), (v4[8] = v10) == 0) )
      {
LABEL_15:
        v16 = v4;
        v4 = 0;
        cJSON_Delete(v16);
        return v4;
      }
      v11 = a2 == 0;
      v12 = 0;
      if ( !v11 )
      {
        v13 = (_DWORD *)a1[2];
        if ( v13 )
        {
          while ( 1 )
          {
            v14 = cJSON_Duplicate(v13, 1);
            if ( !v14 )
              break;
            if ( v12 )
            {
              *v12 = v14;
              *(_DWORD *)(v14 + 4) = v12;
            }
            else
            {
              v4[2] = v14;
            }
            v12 = (int *)v14;
            v13 = (_DWORD *)*v13;
            if ( !v13 )
              return v4;
          }
          goto LABEL_15;
        }
      }
    }
  }
  return v4;
}
