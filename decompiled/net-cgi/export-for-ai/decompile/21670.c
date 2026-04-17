/*
 * func-name: get_dst_ipaddr
 * func-address: 0x21670
 * callers: 0x227c0
 * callees: 0x507dc, 0xfe01c, 0xfe050, 0xfe140, 0xfe168, 0xfe1f4
 */

_DWORD *__fastcall get_dst_ipaddr(_DWORD *a1, int a2)
{
  int v4; // $s0
  int v5; // $v0
  int v6; // $s1
  _DWORD s[8]; // [sp+1Ch] [-24h] BYREF

  v4 = socket(2, 1, 0);
  if ( v4 < 0 )
  {
    *a1 = 0;
  }
  else
  {
    memset(s, 0, sizeof(s));
    HIWORD(s[4]) = 2;
    dni_strlcpy(s, a2, 16);
    v5 = ioctl(v4, 0x8917u, s);
    v6 = s[5];
    if ( v5 )
      v6 = 0;
    close(v4);
    *a1 = v6;
  }
  return a1;
}
