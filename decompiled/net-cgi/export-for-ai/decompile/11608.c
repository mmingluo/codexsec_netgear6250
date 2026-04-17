/*
 * func-name: sub_11608
 * func-address: 0x11608
 * callers: none
 * callees: 0x5078c, 0xfe128, 0xfe12c, 0xfe168
 */

int __fastcall sub_11608(const char *a1)
{
  int i; // $s0
  _BYTE v4[64]; // [sp+24h] [-44h] BYREF

  for ( i = 1; ; ++i )
  {
    dni_snprintf(v4, 64, "%s%d", a1, i);
    if ( !*(_BYTE *)config_get(v4) )
      break;
    config_unset(v4);
  }
  return _stack_chk_guard;
}
