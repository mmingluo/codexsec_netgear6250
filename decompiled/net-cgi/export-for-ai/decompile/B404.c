/*
 * func-name: sub_B404
 * func-address: 0xb404
 * callers: none
 * callees: none
 */

int sub_B404()
{
  return system("/sbin/save_collect_console_log.sh > /dev/console");
}
