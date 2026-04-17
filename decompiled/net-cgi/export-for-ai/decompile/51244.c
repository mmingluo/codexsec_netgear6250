/*
 * func-name: delete_end_n
 * func-address: 0x51244
 * callers: 0x155d0, 0x327a8, 0x4b1b0
 * callees: none
 */

int __fastcall delete_end_n(_BYTE *a1)
{
  int result; // $v0

  while ( 1 )
  {
    result = (char)*a1;
    if ( !*a1 || result == 13 || result == 10 )
      break;
    ++a1;
  }
  *a1 = 0;
  return result;
}
