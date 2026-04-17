/*
 * func-name: get_ssid_show_in_value
 * func-address: 0x4a9d0
 * callers: 0x2f424, 0x2f82c, 0x2fc88, 0x30000, 0x30304, 0x32138
 * callees: 0x4ffe4, 0xfe12c
 */

char *__fastcall get_ssid_show_in_value(int a1)
{
  int v1; // $v0
  char *v2; // $v0

  v1 = config_get(a1);
  v2 = (char *)ssid_name_to_get(v1);
  return sed_items_xss(v2);
}
