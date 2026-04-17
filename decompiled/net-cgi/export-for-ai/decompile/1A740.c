/*
 * func-name: cmd_eth
 * func-address: 0x1a740
 * callers: 0x11f18
 * callees: none
 */

int cmd_eth()
{
  return system("wlconf eth1 start  >/dev/console");
}
