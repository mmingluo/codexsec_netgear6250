/*
 * func-name: sub_17B10
 * func-address: 0x17b10
 * callers: 0x18ba8, 0x18e44, 0x19568, 0x19d9c, 0x1a318
 * callees: none
 */

int __fastcall sub_17B10(int a1, _BYTE *a2, int a3)
{
  int v3; // $v1
  int v4; // $t0
  int result; // $v0
  int v6; // $a3
  __int16 v7; // $t1
  int v8; // $a3
  _BYTE *v9; // $a3
  _BYTE *v10; // $a0

  v3 = 0;
  v4 = 0;
  result = 0;
  while ( 1 )
  {
    v6 = (char)*a2;
    if ( !*a2 )
      break;
    v7 = *(_WORD *)(_ctype_b + 2 * v6);
    if ( (v7 & 1) != 0 )
    {
      v8 = v6 - 65;
LABEL_5:
      if ( v8 >= 0 )
      {
LABEL_7:
        v3 += 6;
        v4 = (v4 << 6) + v8;
        while ( v3 >= 8 )
        {
          if ( result < a3 )
          {
            v9 = (_BYTE *)(a1 + result++);
            *v9 = v4 >> (v3 - 8);
          }
          v3 -= 8;
          v4 &= (1 << v3) - 1;
        }
        ++a2;
      }
      else
      {
        ++a2;
      }
    }
    else
    {
      if ( (v7 & 2) != 0 )
      {
        v8 = v6 - 71;
        goto LABEL_5;
      }
      if ( (v7 & 8) != 0 )
      {
        v8 = v6 + 4;
        goto LABEL_5;
      }
      if ( v6 == 43 )
      {
        v8 = 62;
        goto LABEL_7;
      }
      if ( v6 == 47 )
      {
        v8 = 63;
        goto LABEL_7;
      }
      ++a2;
    }
  }
  v10 = (_BYTE *)(a1 + result);
  if ( result < a3 )
  {
    ++result;
    *v10 = 0;
  }
  return result;
}
