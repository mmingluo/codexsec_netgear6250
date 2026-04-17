/*
 * func-name: cmd_ap_static
 * func-address: 0x1abc8
 * callers: 0x11f18
 * callees: 0xfdfdc, 0xfe0ec
 */

int cmd_ap_static()
{
  sleep(8u);
  system("/www/cgi-bin/firewall.sh stop >/dev/console");
  system("/sbin/printhosts >/dev/console");
  system("/etc/init.d/net-lan restart >/dev/console");
  system("/www/cgi-bin/firewall.sh start >/dev/console");
  system("wlan updateconf > /dev/console");
  return system("/sbin/wlan down > /dev/console;/sbin/wlan up > /dev/console");
}
