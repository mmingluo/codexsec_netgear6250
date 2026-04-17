/*
 * func-name: sub_1B724
 * func-address: 0x1b724
 * callers: 0x1d920, 0x1f380
 * callees: 0x511bc
 */

int __fastcall sub_1B724(int a1)
{
  int result; // $v0

  result = writew("/tmp/auto_image", a1);
  if ( !result )
    return writew("/tmp/auto_image", a1);
  return result;
}
