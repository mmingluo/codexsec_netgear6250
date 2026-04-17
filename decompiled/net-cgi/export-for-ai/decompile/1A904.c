/*
 * func-name: cmd_wireless
 * func-address: 0x1a904
 * callers: 0x11f18
 * callees: 0xfdfdc, 0xfe0ec
 */

int cmd_wireless()
{
  sleep(4u);
  system("wlan updateconf > /dev/console");
  return system("/sbin/wlan down > /dev/console;/sbin/wlan up > /dev/console");
}
