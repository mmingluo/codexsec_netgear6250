/*
 * func-name: sub_1456C
 * func-address: 0x1456c
 * callers: none
 * callees: 0x50934, 0x51278, 0xfe12c, 0xfe188
 */

int __fastcall sub_1456C(FILE *stream)
{
  int v2; // $v0
  int v3; // $v0
  int v4; // $a2
  const char *v5; // $v0

  v2 = cat_file("/tmp/link_status");
  v3 = dni_atoi(v2);
  v4 = 0;
  if ( v3 )
  {
    v5 = (const char *)config_get("basic_station_mac");
    fprintf(stream, "var repeater_wireless_attach_device_mac=\"%s\";\n", v5);
    v4 = 1;
  }
  return fprintf(stream, "var repeater_wireless_attach_device_num=%d;\n", v4);
}
