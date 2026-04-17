/*
 * func-name: sub_3A9C0
 * func-address: 0x3a9c0
 * callers: none
 * callees: 0x3a8cc, 0x3a97c, 0x508b0
 */

bool __fastcall sub_3A9C0(int a1, char *a2, char *a3, const char *a4)
{
  int v7; // $s1
  _BOOL4 result; // $v0
  in_addr_t v10; // [sp+1Ch] [-4h] BYREF

  v7 = 0;
  v10 = 0;
  if ( a1 && a2 )
  {
    result = 0;
    if ( !a3 )
      return result;
    if ( a4 && (!dni_strcasecmp(a1, "tcp") || !dni_strcasecmp(a1, "udp")) )
    {
      v7 = 0;
      if ( check_port(a2) && check_port(a3) )
        return check_valid_ipaddr(a4, &v10);
    }
  }
  return v7;
}
