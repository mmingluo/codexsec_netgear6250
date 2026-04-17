/*
 * func-name: is_valid_ipaddr
 * func-address: 0x23668
 * callers: 0x2370c
 * callees: 0x50630, 0x50860, 0xfdfa4, 0xfe228
 */

int __fastcall is_valid_ipaddr(const char *a1)
{
  int v2; // $s1
  int result; // $v0
  _BYTE buf[8]; // [sp+1Ch] [-8h] BYREF

  v2 = dni_strlen(a1);
  if ( inet_pton(2, a1, buf) <= 0 || inet_addr(a1) - 1 >= 0xFFFFFFFE || (result = 1, v2 >= 16) )
  {
    _nprintf("Invalid IP Address:%s");
    return 0;
  }
  return result;
}
