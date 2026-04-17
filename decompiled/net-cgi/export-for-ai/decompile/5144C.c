/*
 * func-name: strupr
 * func-address: 0x5144c
 * callers: 0x1cfe0, 0x368ac, 0x5144c
 * callees: none
 */

int __fastcall strupr(_BYTE *a1)
{
  int result; // $v0
  int v2; // $v0

  while ( 1 )
  {
    result = (char)*a1;
    if ( !*a1 )
      break;
    v2 = (unsigned __int8)*a1;
    if ( (unsigned int)(v2 - 97) < 0x1A )
      *a1 = v2 - 32;
    ++a1;
  }
  return result;
}
