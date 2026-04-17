/*
 * func-name: is_valid_mask
 * func-address: 0x237a4
 * callers: 0x4012c
 * callees: 0x50630, 0xfe228
 */

int __fastcall is_valid_mask(const char *a1)
{
  in_addr_t v1; // $v0
  int v2; // $v1
  int result; // $v0

  v1 = inet_addr(a1);
  if ( v1 - 1 >= 0xFFFFFFFE || (v2 = -v1 & ~v1, result = 1, v2) )
  {
    _nprintf("Invalid subnet mask:%s");
    return 0;
  }
  return result;
}
