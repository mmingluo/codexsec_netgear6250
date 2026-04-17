/*
 * func-name: get_txrate_5g
 * func-address: 0x22c78
 * callers: 0x2f424, 0x4a898
 * callees: 0x507dc, 0x51278, 0xfe0ec
 */

void *get_txrate_5g()
{
  int v0; // $v0

  system("update_extender_status.sh >/dev/console");
  v0 = cat_file("/tmp/rate_5g");
  dni_strlcpy(&unk_9AFA8, v0, 16);
  return &unk_9AFA8;
}
