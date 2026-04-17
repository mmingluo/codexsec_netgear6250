/*
 * func-name: set_elem
 * func-address: 0x2558c
 * callers: 0x3f020, 0x3f7b4, 0x3fadc, 0x4012c, 0x4de00
 * callees: none
 */

int __fastcall set_elem(int a1, int a2)
{
  int result; // $v0

  if ( a1 )
  {
    if ( a2 )
      return config_set(a1, a2);
  }
  return result;
}
