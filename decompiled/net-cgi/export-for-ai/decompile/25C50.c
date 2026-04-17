/*
 * func-name: sub_25C50
 * func-address: 0x25c50
 * callers: 0x266c8
 * callees: none
 */

bool __fastcall sub_25C50(char *a1, char *a2)
{
  _BOOL4 result; // $v0

  result = 0;
  if ( *a2 == *a1 && a2[1] == a1[1] )
    return a2[2] == a1[2];
  return result;
}
