/*
 * func-name: cmd_collect_log
 * func-address: 0x1b274
 * callers: 0x11f18
 * callees: 0xfe0ec
 */

int cmd_collect_log()
{
  system("echo 'start to collect console log' >/dev/console");
  system("echo '1' > /tmp/collect_debug");
  return system("/sbin/enable_collect_console_log.sh >/dev/console");
}
