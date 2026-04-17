/*
 * func-name: sub_1B480
 * func-address: 0x1b480
 * callers: 0x1b8c0, 0x1d2ec
 * callees: none
 */

int __fastcall sub_1B480(_BYTE *a1, _BYTE *a2, int a3)
{
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  int v6; // $a2
  int v7; // $v1

  while ( 1 )
  {
    result = (char)*a1;
    if ( !*a1 )
      return result;
    ++a1;
    if ( result == 61 )
    {
      while ( 1 )
      {
        v4 = (char)*a1;
        if ( !*a1 )
          break;
        if ( v4 == 32 )
        {
          ++a1;
        }
        else
        {
          v5 = v4 != 9;
          result = 0;
          if ( v5 )
            goto LABEL_11;
          ++a1;
        }
      }
      result = 0;
LABEL_11:
      v6 = a3 - 1;
      while ( 1 )
      {
        v7 = (char)*a1;
        if ( !*a1 || v7 == 13 || v7 == 10 || result >= v6 )
          break;
        *a2 = v7;
        ++result;
        ++a2;
        ++a1;
      }
      *a2 = 0;
      return result;
    }
  }
}
