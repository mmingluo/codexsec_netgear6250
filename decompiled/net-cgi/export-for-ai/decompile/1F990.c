/*
 * func-name: upg_image
 * func-address: 0x1f990
 * callers: 0xd9a4, 0x1faa8, 0x2a148
 * callees: 0x1b610, 0x1be38, 0x1bff8, 0x1c648, 0x1f530, 0xfdf80, 0xfdfdc, 0xfe0d4, 0xfe0ec
 */

int __fastcall upg_image(char *name)
{
  int v2; // $v0

  save_time((int)"update_time_ra");
  v2 = do_write_image(name);
  if ( v2 == 1 )
  {
    config_set("upg_status", "1");
    config_set("auto_upgrade_flag", "0");
    config_set("lastRebootReason", "6");
    record_cookie();
    config_commit();
    system("killall -SIGUSR2 aws-iot >/dev/console");
    sleep(6u);
    do_reboot();
    return 1;
  }
  else
  {
    upgrade_status(v2);
    return 0;
  }
}
