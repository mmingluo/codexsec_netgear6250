/*
 * func-name: sub_2CB78
 * func-address: 0x2cb78
 * callers: none
 * callees: none
 */

int __fastcall sub_2CB78(char *a1)
{
  int v1; // $v1
  bool v2; // dc
  int v3; // $v1

  do
  {
    v1 = *a1;
    v2 = v1 != 0;
    v3 = 2 * v1;
    if ( !v2 )
      return 0;
    ++a1;
  }
  while ( (*(_WORD *)(_ctype_b + v3) & 8) != 0 );
  return -1;
}
