/*
 * func-name: resolve_dns
 * func-address: 0x27a38
 * callers: 0x26534
 * callees: 0xfe228
 */

in_addr_t __fastcall resolve_dns(char *a1)
{
  in_addr_t result; // $v0

  result = inet_addr(a1);
  if ( result == -1 )
    return sub_27440(a1);
  return result;
}
