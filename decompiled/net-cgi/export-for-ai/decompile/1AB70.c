/*
 * func-name: cmd_parentalcontrol
 * func-address: 0x1ab70
 * callers: 0x11f18
 * callees: 0xfe0ec
 */

int cmd_parentalcontrol()
{
  system("/www/cgi-bin/firewall.sh restart  >/dev/console");
  system("/etc/init.d/dnsmasq stop  >/dev/console");
  return system("/etc/init.d/dnsmasq start  >/dev/console");
}
