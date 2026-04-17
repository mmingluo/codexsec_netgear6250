/*
 * func-name: sub_51D70
 * func-address: 0x51d70
 * callers: 0x54380, 0x5462c, 0x547f4
 * callees: none
 */

int __fastcall sub_51D70(unsigned __int8 *a1, char *a2)
{
  int result; // $v0
  int v3; // $v0

  result = a2 != 0;
  if ( a1 )
  {
    result = 1;
    if ( a2 )
    {
      while ( 1 )
      {
        v3 = (char)*a1;
        if ( *(__int16 *)(_ctype_tolower + 2 * v3) != *(__int16 *)(_ctype_tolower + 2 * *a2) )
          return *(__int16 *)(_ctype_tolower + 2 * *a1) - *(__int16 *)(_ctype_tolower + 2 * (unsigned __int8)*a2);
        ++a1;
        if ( !v3 )
          break;
        ++a2;
      }
      return 0;
    }
  }
  return result;
}
