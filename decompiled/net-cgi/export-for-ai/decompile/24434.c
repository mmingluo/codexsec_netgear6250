/*
 * func-name: is_valid_passwd
 * func-address: 0x24434
 * callers: 0x19568, 0x1a318, 0x2b16c, 0x425ec
 * callees: 0x50834
 */

int __fastcall is_valid_passwd(int a1)
{
  int result; // $v0

  result = dni_strcmp("password", a1);
  if ( result )
    return is_print(a1, 6, 32);
  return result;
}
