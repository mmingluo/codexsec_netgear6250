/*
 * func-name: sub_1B6B0
 * func-address: 0x1b6b0
 * callers: 0x1f5fc
 * callees: 0x511bc
 */

int __fastcall sub_1B6B0(int a1)
{
  int result; // $v0

  result = writew("/tmp/restore_status", a1);
  if ( !result )
    return writew("/tmp/restore_status", a1);
  return result;
}
