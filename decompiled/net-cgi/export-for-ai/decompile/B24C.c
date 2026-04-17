/*
 * func-name: sub_B24C
 * func-address: 0xb24c
 * callers: 0xaa04
 * callees: none
 */

int sub_B24C()
{
  int result; // $v0

  result = dword_7CD08;
  if ( dword_7CD08 )
  {
    if ( &Jv_RegisterClasses )
      return Jv_RegisterClasses(&dword_7CD08);
  }
  return result;
}
