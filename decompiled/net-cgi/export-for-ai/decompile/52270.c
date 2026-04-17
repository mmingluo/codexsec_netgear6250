/*
 * func-name: sub_52270
 * func-address: 0x52270
 * callers: 0x538e4, 0x541c0
 * callees: none
 */

char *__fastcall sub_52270(char *a1)
{
  char *result; // $v0
  int i; // $v1

  result = a1;
  if ( a1 )
  {
    for ( i = *a1; i; i = *result )
    {
      if ( (unsigned __int8)i >= 0x21u )
        break;
      if ( !++result )
        break;
    }
  }
  return result;
}
