/*
 * func-name: cmd_lan
 * func-address: 0x1a75c
 * callers: 0x11f18
 * callees: 0xfdfdc, 0xfe0ec
 */

int cmd_lan()
{
  sleep(3u);
  system("/www/cgi-bin/firewall.sh stop >/dev/console");
  system("/sbin/printhosts >/dev/console");
  system("/etc/init.d/net-lan restart >/dev/console");
  return system("/www/cgi-bin/firewall.sh start >/dev/console");
}
