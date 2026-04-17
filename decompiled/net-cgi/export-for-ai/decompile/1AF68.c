/*
 * func-name: cmd_set_region
 * func-address: 0x1af68
 * callers: 0x11f18
 * callees: 0xfe0ec
 */

unsigned int cmd_set_region()
{
  system("/sbin/set-countryregion >/dev/console");
  return sleep(1u);
}
