/*
 * func-name: sub_25D0C
 * func-address: 0x25d0c
 * callers: 0x266c8
 * callees: 0x25c8c, 0xfdfc0, 0xfe050, 0xfe17c, 0xfe1f4
 */

int __fastcall sub_25D0C(struct sockaddr *addr, int fd)
{
  int v4; // $s0
  socklen_t len; // [sp+1Ch] [-4h] BYREF

  v4 = socket(2, 2, 0);
  if ( v4 < 0 )
    return -1;
  len = 16;
  getsockname(fd, addr, &len);
  *(_WORD *)addr->sa_data = 0;
  if ( bind(v4, addr, 0x10u) < 0 )
  {
    close(v4);
    return -1;
  }
  sub_25C8C(v4);
  return v4;
}
