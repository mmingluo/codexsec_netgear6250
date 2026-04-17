/*
 * func-name: sub_3B2F0
 * func-address: 0x3b2f0
 * callers: none
 * callees: 0x51338, 0xfdf80
 */

int sub_3B2F0()
{
  config_set("hijack_process", "3");
  config_set("dns_hijack", "0");
  echo_set("0");
  return system("dns-hijack  >/dev/console");
}
