/*
 * func-name: check_valid_ipaddr
 * func-address: 0x3a97c
 * callers: 0x29d64, 0x3a9c0, 0x3ac58
 * callees: 0xfe228
 */

bool __fastcall check_valid_ipaddr(const char *a1, in_addr_t *a2)
{
  in_addr_t v2; // $v0

  v2 = inet_addr(a1);
  *a2 = v2;
  return v2 - 1 < 0xFFFFFFFE;
}
