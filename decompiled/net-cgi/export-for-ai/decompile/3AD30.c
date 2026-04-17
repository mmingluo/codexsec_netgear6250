/*
 * func-name: ping_webSite
 * func-address: 0x3ad30
 * callers: 0x11f18, 0x12c08, 0x20438, 0x210b4, 0x2a334, 0x2ae4c, 0x3b254
 * callees: 0xfe0ec
 */

int ping_webSite()
{
  system("ping -c 4 updates1.netgear.com > /tmp/ping_result &");
  system("ping -c 4 http.fw.updates1.netgear.com > /tmp/ping_result &");
  return system("sleep 3");
}
