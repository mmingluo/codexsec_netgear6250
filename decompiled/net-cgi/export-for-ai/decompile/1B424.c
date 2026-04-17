/*
 * func-name: cmd_https
 * func-address: 0x1b424
 * callers: 0x11f18
 * callees: 0x501f0, 0xfdfdc
 */

int cmd_https()
{
  sleep(2u);
  return dni_system("/dev/console", 0, "/etc/init.d/lighttpd", "restart", 0);
}
