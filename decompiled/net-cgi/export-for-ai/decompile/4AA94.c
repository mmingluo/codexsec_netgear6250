/*
 * func-name: get_passphrase_show_in_value
 * func-address: 0x4aa94
 * callers: 0x30600
 * callees: 0x50154, 0xfe12c
 */

char *__fastcall get_passphrase_show_in_value(int a1)
{
  int v1; // $v0
  char *v2; // $v0

  v1 = config_get(a1);
  v2 = (char *)passph_to_get(v1);
  return sed_items_xss_soap(v2);
}
