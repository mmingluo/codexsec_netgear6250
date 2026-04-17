/*
 * func-name: bpa_up
 * func-address: 0x21dec
 * callers: 0x1592c, 0x21e60
 * callees: 0x21ac8
 */

int bpa_up()
{
  bool v0; // $s1

  v0 = readc((int)"/tmp/bpa_info") == 0x75;
  return readc((int)"/tmp/port_status") == 0x31 && v0;
}
