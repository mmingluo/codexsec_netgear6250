/*
 * func-name: sub_551F0
 * func-address: 0x551f0
 * callers: 0xaa04
 * callees: none
 */

int sub_551F0()
{
  int (**i)(void); // $s0
  int result; // $v0
  int (*v2)(void); // $t9

  for ( i = (int (**)(void))&dword_7CCF8; ; --i )
  {
    v2 = *i;
    if ( *i == (int (*)(void))-1 )
      break;
    result = v2();
  }
  return result;
}
