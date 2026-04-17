/*
 * func-name: do_reboot
 * func-address: 0x1b610
 * callers: 0x1f990
 * callees: none
 */

int do_reboot()
{
  return system("/sbin/reboot -f  >/dev/console");
}
