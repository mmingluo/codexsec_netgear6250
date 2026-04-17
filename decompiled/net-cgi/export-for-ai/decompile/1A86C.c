/*
 * func-name: cmd_reboot
 * func-address: 0x1a86c
 * callers: 0x11f18
 * callees: 0x1f530, 0xfdf80, 0xfdfdc, 0xfe0d4, 0xfe0ec, 0xfe234
 */

void __noreturn cmd_reboot()
{
  record_cookie();
  config_set("lastRebootReason", "5");
  config_commit();
  sleep(5u);
  system("/tmp/reboot  >/dev/console");
  system("/sbin/reboot  >/dev/console");
  exit(0);
}
