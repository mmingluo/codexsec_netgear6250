/*
 * func-name: is_valid_http_passwd
 * func-address: 0x24418
 * callers: 0x19568, 0x1a318, 0x417b8
 * callees: none
 */

int __fastcall is_valid_http_passwd(int a1)
{
  return is_print(a1, 1, 32);
}
