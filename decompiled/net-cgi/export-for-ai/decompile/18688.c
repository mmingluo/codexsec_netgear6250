/*
 * func-name: reset_login
 * func-address: 0x18688
 * callers: 0xe7fc, 0xea98, 0xee10, 0x14d28, 0x18e44, 0x19bdc, 0x1a158, 0x1a2d8, 0x2b16c, 0x2b668, 0x3b6fc, 0x425ec
 * callees: 0x511bc, 0x51338
 */

int reset_login()
{
  echo_set("");
  echo_set("");
  writew("/tmp/AUTH_no_need_auth", 0);
  echo_set("");
  echo_set("");
  return echo_set("");
}
