/*
 * func-name: writew
 * func-address: 0x511bc
 * callers: 0xaa80, 0xee10, 0x10f10, 0x125dc, 0x13e48, 0x17f94, 0x18688, 0x18ba8, 0x1b6b0, 0x1b724, 0x1b798, 0x1b80c, 0x1be38, 0x3ad90, 0x449ac, 0x44a24
 * callees: 0xfe060, 0xfe15c, 0xfe1f4
 */

bool __fastcall writew(int a1, int a2)
{
  int v2; // $v0
  _BOOL4 v3; // $s1
  int v4; // $s0
  int buf; // [sp+2Ch] [+10h] BYREF

  buf = a2;
  v3 = 0;
  v2 = open64(a1, 769);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v3 = write(v2, &buf, 4u) == 4;
    close(v4);
  }
  return v3;
}
