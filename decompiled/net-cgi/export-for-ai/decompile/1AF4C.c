/*
 * func-name: cmd_ntp
 * func-address: 0x1af4c
 * callers: 0x11f18
 * callees: none
 */

int cmd_ntp()
{
  return system("/etc/init.d/cron restart > /dev/console");
}
