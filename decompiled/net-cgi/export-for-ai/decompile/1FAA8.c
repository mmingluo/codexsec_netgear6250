/*
 * func-name: autoup_write_image
 * func-address: 0x1faa8
 * callers: 0x125dc, 0x1fc54, 0x210b4
 * callees: 0x1be38, 0x1c1ac, 0x1f990, 0x50630, 0xfdf80, 0xfe078, 0xfe0ec, 0xfe1b0
 */

int autoup_write_image()
{
  int v0; // $s0

  upgrade_status(1);
  if ( verify_image("/tmp/uhttp-upgrade.img") )
  {
    config_set("auto_upgrade_flag", "1");
    system("killall -SIGUSR2 aws-iot >/dev/console");
    v0 = upg_image("/tmp/uhttp-upgrade.img");
  }
  else
  {
    system("killall -SIGUSR2 aws-iot >/dev/console");
    v0 = 0;
    unlink("/tmp/uhttp-upgrade.img");
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[autoup_write_image] ret: %d");
  return v0;
}
