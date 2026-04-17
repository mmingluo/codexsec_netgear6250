/*
 * func-name: get_txrate
 * func-address: 0x22c08
 * callers: 0x2f424, 0x2f82c, 0x30000, 0x4a850, 0x4ac80
 * callees: 0x507dc, 0x51278, 0xfe0ec
 */

void *get_txrate()
{
  int v0; // $v0

  system("update_extender_status.sh >/dev/console");
  v0 = cat_file("/tmp/rate_2g");
  dni_strlcpy(&unk_9AF98, v0, 16);
  return &unk_9AF98;
}
