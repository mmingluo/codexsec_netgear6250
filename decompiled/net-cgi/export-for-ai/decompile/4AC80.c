/*
 * func-name: sub_4AC80
 * func-address: 0x4ac80
 * callers: none
 * callees: 0x22c08, 0x50934, 0x51278, 0xfdf80, 0xfe0ec, 0xfe188
 */

int __fastcall sub_4AC80(FILE *stream)
{
  int v2; // $v0
  void *txrate; // $v0
  int v4; // $s2
  int v5; // $v0
  int v6; // $v0
  int v7; // $s0
  int result; // $v0

  system("/usr/sbin/wlif_status is_OK  >/dev/console");
  v2 = cat_file("/tmp/link_status");
  v4 = dni_atoi(v2);
  txrate = get_txrate();
  dni_atoi(txrate);
  v5 = cat_file("/tmp/led_color");
  v6 = dni_atoi(v5);
  if ( v4 == 1 )
  {
    v7 = 2;
    if ( v6 == 1 )
      v7 = 1;
  }
  else
  {
    v7 = -1;
    if ( !v4 )
      v7 = 0;
  }
  fprintf(stream, "var link_value=%d;\n", v7);
  if ( v7 == 1 )
    return config_set("try_connect", "0");
  result = config_set("continue_ca_settings", "");
  if ( v7 )
    return config_set("try_connect", "0");
  return result;
}
