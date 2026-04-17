/*
 * func-name: mac_addr
 * func-address: 0x15a20
 * callers: 0x230d4, 0x2f424, 0x2f82c, 0x30000, 0x3ea00, 0x4bb98
 * callees: 0x21778
 */

char *__fastcall mac_addr(char *a1)
{
  char *result; // $v0

  result = (char *)get_mac(a1);
  if ( !*result )
    return "----";
  return result;
}
