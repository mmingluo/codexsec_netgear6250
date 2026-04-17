/*
 * func-name: upgrade_status
 * func-address: 0x1be38
 * callers: 0xd9a4, 0x1beac, 0x1c1ac, 0x1f990, 0x1faa8, 0x2a148
 * callees: 0x511bc
 */

int __fastcall upgrade_status(int a1)
{
  int result; // $v0

  result = writew("/tmp/uhttp-fin", a1);
  if ( !result )
    return writew("/tmp/uhttp-fin", a1);
  return result;
}
