/*
 * func-name: sub_25C8C
 * func-address: 0x25c8c
 * callers: 0x25d0c, 0x26534
 * callees: 0xfe0e0
 */

int __fastcall sub_25C8C(int fd)
{
  _DWORD optval[3]; // [sp+20h] [-Ch] BYREF

  optval[0] = 60;
  optval[1] = 0;
  setsockopt(fd, 0xFFFF, 4101, optval, 8u);
  return setsockopt(fd, 0xFFFF, 4102, optval, 8u);
}
