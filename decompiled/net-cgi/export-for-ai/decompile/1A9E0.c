/*
 * func-name: cmd_wifi_restart
 * func-address: 0x1a9e0
 * callers: 0x11f18
 * callees: 0xfe0ec
 */

int cmd_wifi_restart()
{
  system("wlan updateconf > /dev/console");
  return system("wlan down >/dev/console;wlan up >/dev/console");
}
