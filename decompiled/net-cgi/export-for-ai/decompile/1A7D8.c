/*
 * func-name: cmd_factory
 * func-address: 0x1a7d8
 * callers: 0x11f18
 * callees: 0xfdf80, 0xfdfdc, 0xfe0d4, 0xfe0ec, 0xfe1a4, 0xfe234
 */

void __noreturn cmd_factory()
{
  sleep(1u);
  config_default();
  sleep(4u);
  config_set("lastRebootReason", "4");
  config_commit();
  system("/sbin/reboot  >/dev/console");
  exit(0);
}
