/*
 * func-name: sub_46B9C
 * func-address: 0x46b9c
 * callers: 0x473bc
 * callees: none
 */

char *__fastcall sub_46B9C(unsigned __int8 *a1)
{
  int v1; // $v0

  v1 = *a1;
  switch ( v1 )
  {
    case '0':
      return "0";
    case '1':
      return "1";
    case '2':
      return "2";
  }
  if ( v1 != 51 )
  {
    if ( v1 == 45 )
      return "-1";
    return "0";
  }
  return "3";
}
