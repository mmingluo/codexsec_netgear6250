/*
 * func-name: sub_21270
 * func-address: 0x21270
 * callers: 0x215e8, 0x2162c, 0x21c84, 0x21ccc, 0x21d88
 * callees: 0x507dc, 0xfe01c, 0xfe050, 0xfe140, 0xfe168, 0xfe1f4
 */

_DWORD *__fastcall sub_21270(_DWORD *a1, int a2, unsigned int a3)
{
  int v6; // $s0
  int v7; // $v0
  int v8; // $s1
  _DWORD s[8]; // [sp+1Ch] [-28h] BYREF

  v6 = socket(2, 1, 0);
  if ( v6 < 0 )
  {
    *a1 = 0;
  }
  else
  {
    memset(s, 0, sizeof(s));
    HIWORD(s[4]) = 2;
    dni_strlcpy(s, a2, 16);
    v7 = ioctl(v6, a3, s);
    v8 = s[5];
    if ( v7 )
      v8 = 0;
    close(v6);
    *a1 = v8;
  }
  return a1;
}
