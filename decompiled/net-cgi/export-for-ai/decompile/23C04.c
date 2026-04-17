/*
 * func-name: check_length
 * func-address: 0x23c04
 * callers: 0x23c7c, 0x23d08, 0x23ea0
 * callees: 0x50860
 */

int __fastcall check_length(int a1, int a2, int a3)
{
  int result; // $v0
  int v6; // $v1
  _BOOL4 v7; // $s1

  result = a2 == 0;
  if ( a1 )
  {
    v6 = dni_strlen(a1);
    if ( a3 >= v6 )
    {
      v7 = v6 < a2;
      return !v7;
    }
    result = 0;
    if ( a3 <= 0 )
    {
      v7 = v6 < a2;
      return !v7;
    }
  }
  return result;
}
