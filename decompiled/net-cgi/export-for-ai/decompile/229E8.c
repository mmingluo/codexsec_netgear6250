/*
 * func-name: active_bigpond_link
 * func-address: 0x229e8
 * callers: 0x125dc, 0x4aae0
 * callees: 0x21c48, 0x21e60, 0x50834, 0xfe050, 0xfe0dc, 0xfe12c, 0xfe168, 0xfe1f4, 0xfe228
 */

bool active_bigpond_link()
{
  _BOOL4 v0; // $s1
  int v2; // $v0
  const char *v3; // $v0
  in_addr_t v4; // $s2
  int v5; // $s0
  _BYTE buf[32]; // [sp+24h] [-34h] BYREF
  struct sockaddr addr; // [sp+44h] [-14h] BYREF

  v0 = 0;
  if ( eth_up() )
  {
    v2 = config_get("wan_proto");
    if ( !dni_strcmp(v2, "bigpond") )
    {
      v0 = 1;
      if ( !bpa_alive() )
      {
        v0 = 0;
        v3 = (const char *)config_get("wan_dhcp_server");
        v4 = inet_addr(v3);
        if ( v4 != -1 )
        {
          v5 = socket(2, 1, 0);
          if ( v5 >= 0 )
          {
            *(_DWORD *)&addr.sa_data[6] = 0;
            addr.sa_family = 2;
            *(_DWORD *)&addr.sa_data[10] = 0;
            *(_WORD *)addr.sa_data = 53;
            *(_DWORD *)&addr.sa_data[2] = v4;
            v0 = sendto(v5, buf, 0x20u, 0, &addr, 0x10u) > 0;
            close(v5);
          }
        }
      }
    }
  }
  return v0;
}
