/*
 * func-name: ftp_connect
 * func-address: 0x26534
 * callers: 0x1d8c8, 0x266c8
 * callees: 0x25c8c, 0x27a38, 0x50630, 0xfdfd0, 0xfe050, 0xfe108, 0xfe168, 0xfe190, 0xfe1f4
 */

int ftp_connect()
{
  struct in_addr v0; // $v0
  in_addr_t s_addr; // $s1
  int v2; // $v0
  int v3; // $s0
  int v5; // $a0
  struct sockaddr addr; // [sp+1Ch] [-14h] BYREF

  v0.s_addr = resolve_dns();
  s_addr = v0.s_addr;
  if ( v0.s_addr )
  {
    inet_ntoa(v0);
    _nprintf("\nHost: %s, Inet: %s\n");
    v2 = socket(2, 2, 0);
    v3 = v2;
    if ( v2 < 0 )
    {
      v3 = -1;
      perror("socket");
    }
    else
    {
      sub_25C8C(v2);
      addr.sa_family = 2;
      *(_DWORD *)&addr.sa_data[2] = s_addr;
      *(_WORD *)addr.sa_data = 21;
      if ( connect(v3, &addr, 0x10u) < 0 )
      {
        perror("connect");
        _nprintf("Can't connect to HOST: %s!\n");
        v5 = v3;
        v3 = -1;
        close(v5);
      }
    }
  }
  else
  {
    v3 = -1;
    _nprintf("Can't resovle the host : %s IP!\n");
  }
  return v3;
}
