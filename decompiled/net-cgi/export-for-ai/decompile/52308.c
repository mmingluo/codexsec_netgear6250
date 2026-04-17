/*
 * func-name: sub_52308
 * func-address: 0x52308
 * callers: 0x52d44, 0x534dc
 * callees: 0x50860
 */

size_t __fastcall sub_52308(_DWORD *a1)
{
  size_t result; // $v0
  int v2; // $s0

  result = 0;
  if ( a1 )
  {
    if ( *a1 )
    {
      v2 = a1[2];
      return dni_strlen((const char *)(*a1 + v2)) + v2;
    }
  }
  return result;
}
