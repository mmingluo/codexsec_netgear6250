/*
 * func-name: cJSON_ParseWithOpts
 * func-address: 0x541c0
 * callers: 0x542d4
 * callees: 0x52270, 0x522a8, 0x538e4, 0x540e8
 */

_DWORD *__fastcall cJSON_ParseWithOpts(char *a1, char **a2, int a3)
{
  _DWORD *v6; // $s1
  char *v7; // $v0
  char *v8; // $v0
  char *v9; // $s0
  _DWORD *v11; // $a0
  _DWORD *v12; // $a0

  v6 = sub_522A8();
  dword_FCB20 = 0;
  if ( v6 )
  {
    v7 = sub_52270(a1);
    v8 = sub_538E4(v6, v7);
    v9 = v8;
    if ( v8 )
    {
      if ( a3 && (v9 = sub_52270(v8), *v9) )
      {
        v11 = v6;
        v6 = 0;
        cJSON_Delete(v11);
        dword_FCB20 = (int)v9;
      }
      else if ( a2 )
      {
        *a2 = v9;
      }
    }
    else
    {
      v12 = v6;
      v6 = 0;
      cJSON_Delete(v12);
    }
  }
  return v6;
}
