/*
 * func-name: eth_up
 * func-address: 0x21c48
 * callers: 0x1592c, 0x227c0, 0x229e8
 * callees: 0x21ac8
 */

bool eth_up()
{
  return readc((int)"/tmp/port_status") == 0x31;
}
