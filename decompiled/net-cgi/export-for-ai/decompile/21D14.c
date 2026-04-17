/*
 * func-name: ppp_up
 * func-address: 0x21d14
 * callers: 0x1592c, 0x21d88
 * callees: 0x21ac8
 */

int ppp_up()
{
  bool v0; // $s1

  v0 = readc((int)"/etc/ppp/ppp0-status") == 0x31;
  return readc((int)"/tmp/port_status") == 0x31 && v0;
}
