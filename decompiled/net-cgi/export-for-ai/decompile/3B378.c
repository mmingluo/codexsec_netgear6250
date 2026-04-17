/*
 * func-name: sub_3B378
 * func-address: 0x3b378
 * callers: none
 * callees: 0xfe1b0
 */

int __fastcall sub_3B378(int a1, int a2)
{
  int result; // $v0
  const char *v4; // $a0

  while ( 1 )
  {
    a2 += 4;
    v4 = *(const char **)(a2 - 4);
    if ( !v4 )
      break;
    result = unlink(v4);
  }
  return result;
}
