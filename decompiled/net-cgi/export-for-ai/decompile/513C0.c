/*
 * func-name: strlowr
 * func-address: 0x513c0
 * callers: 0x204a0, 0x205b4, 0x513c0
 * callees: none
 */

int __fastcall strlowr(_BYTE *a1)
{
  int result; // $v0
  int v2; // $v0

  while ( 1 )
  {
    result = (char)*a1;
    if ( !*a1 )
      break;
    v2 = (unsigned __int8)*a1;
    if ( (unsigned int)(v2 - 65) < 0x1A )
      *a1 = v2 + 32;
    ++a1;
  }
  return result;
}
