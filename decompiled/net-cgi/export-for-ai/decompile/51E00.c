/*
 * func-name: sub_51E00
 * func-address: 0x51e00
 * callers: 0x51f34
 * callees: none
 */

int __fastcall sub_51E00(char *a1)
{
  int v1; // $a1
  int v2; // $v0
  int v3; // $a1
  int v4; // $v1
  int v5; // $a1
  int v6; // $v0
  int v7; // $a1
  bool v8; // dc
  unsigned int v9; // $v0
  int v10; // $a1
  int v11; // $v1
  int v12; // $v0
  int v13; // $a1
  int v14; // $v1
  int v15; // $a1
  int v16; // $v1
  int v17; // $v0
  int v18; // $a1
  int result; // $v0
  _BOOL4 v20; // $v1
  unsigned int v21; // $v0
  unsigned int v22; // $v0

  v1 = *a1;
  v2 = (unsigned __int8)*a1;
  if ( (unsigned int)(v2 - 48) >= 0xA )
  {
    v20 = (unsigned int)(v2 - 65) < 6;
    v21 = v2 - 97;
    if ( v20 )
    {
      v3 = v1 - 55;
    }
    else
    {
      v8 = v21 >= 6;
      result = 0;
      if ( v8 )
        return result;
      v3 = v1 - 87;
    }
  }
  else
  {
    v3 = v1 - 48;
  }
  v4 = 16 * v3;
  v5 = a1[1];
  v6 = (unsigned __int8)a1[1];
  if ( (unsigned int)(v6 - 48) >= 0xA )
  {
    v8 = (unsigned int)(v6 - 65) >= 6;
    v9 = v6 - 97;
    if ( v8 )
    {
      v8 = v9 >= 6;
      result = 0;
      if ( v8 )
        return result;
      v7 = v5 - 87;
    }
    else
    {
      v7 = v5 - 55;
    }
  }
  else
  {
    v7 = v5 - 48;
  }
  v10 = v7 + v4;
  v11 = a1[2];
  v12 = (unsigned __int8)a1[2];
  v13 = 16 * v10;
  if ( (unsigned int)(v12 - 48) >= 0xA )
  {
    v8 = (unsigned int)(v12 - 65) >= 6;
    v22 = v12 - 97;
    if ( v8 )
    {
      v8 = v22 >= 6;
      result = 0;
      if ( v8 )
        return result;
      v14 = v11 - 87;
    }
    else
    {
      v14 = v11 - 55;
    }
  }
  else
  {
    v14 = v11 - 48;
  }
  v15 = v14 + v13;
  v16 = a1[3];
  v17 = (unsigned __int8)a1[3];
  v18 = 16 * v15;
  if ( (unsigned int)(v17 - 48) < 0xA )
    return v16 - 48 + v18;
  if ( (unsigned int)(v17 - 65) < 6 )
    return v16 - 55 + v18;
  v8 = (unsigned int)(v17 - 97) >= 6;
  result = 0;
  if ( !v8 )
    return v16 - 87 + v18;
  return result;
}
