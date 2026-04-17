/*
 * func-name: sub_1B798
 * func-address: 0x1b798
 * callers: 0x1db2c, 0x1f380, 0x1fea0
 * callees: 0x511bc
 */

int __fastcall sub_1B798(int a1)
{
  int result; // $v0

  result = writew("/tmp/lang_status", a1);
  if ( !result )
    return writew("/tmp/lang_status", a1);
  return result;
}
