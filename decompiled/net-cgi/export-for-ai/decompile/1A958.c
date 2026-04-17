/*
 * func-name: cmd_hid_wireless
 * func-address: 0x1a958
 * callers: 0x11f18
 * callees: 0xfe0ec
 */

unsigned int cmd_hid_wireless()
{
  system("wlan updateconf > /dev/console");
  system("/sbin/wlan down > /dev/console;/sbin/wlan up > /dev/console");
  return sleep(2u);
}
