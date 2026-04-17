/*
 * func-name: sub_46AE8
 * func-address: 0x46ae8
 * callers: 0x473bc
 * callees: none
 */

char *__fastcall sub_46AE8(unsigned __int8 *a1, char *a2)
{
  int v2; // $v0

  v2 = *a1;
  switch ( v2 )
  {
    case '1':
      if ( a2 == "1" )
        return "red_dark";
      else
        return "red";
    case '2':
      if ( a2 == "1" )
        return "orange_dark";
      else
        return "orange";
    case '3':
      if ( a2 == "1" )
        return "green_dark";
      else
        return "green";
    case '-':
      return "disable";
    default:
      return "gray";
  }
}
