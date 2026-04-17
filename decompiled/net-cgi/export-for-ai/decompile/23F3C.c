/*
 * func-name: is_valid_http_username
 * func-address: 0x23f3c
 * callers: 0x2b668, 0x425ec
 * callees: none
 */

int __fastcall is_valid_http_username(int a1)
{
  return is_print(a1, 1, 255);
}
