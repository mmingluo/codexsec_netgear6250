/*
 * func-name: sub_3B26C
 * func-address: 0x3b26c
 * callers: none
 * callees: 0x51338, 0xfdf80
 */

int sub_3B26C()
{
  config_set("hijack_process", "1");
  config_set("dns_hijack", "1");
  echo_set("1");
  return system("dns-hijack  >/dev/console");
}
