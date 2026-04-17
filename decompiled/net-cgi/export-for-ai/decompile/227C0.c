/*
 * func-name: active_ppp_link
 * func-address: 0x227c0
 * callers: 0x125dc, 0x4aae0
 * callees: 0x21670, 0x21c48, 0x21d88, 0x50834, 0xfe050, 0xfe0dc, 0xfe12c, 0xfe140, 0xfe168, 0xfe180, 0xfe1f4
 */

bool active_ppp_link()
{
  _BOOL4 v0; // $s1
  int v2; // $s0
  int v3; // $s0
  int v4; // [sp+24h] [-80h] BYREF
  _DWORD s[16]; // [sp+28h] [-7Ch] BYREF
  _BYTE src[21]; // [sp+68h] [-3Ch] BYREF
  sockaddr addr; // [sp+80h] [-24h] BYREF
  _DWORD dest[3]; // [sp+90h] [-14h] BYREF

  v0 = 0;
  memcpy(dest, &off_60450, sizeof(dest));
  memcpy(src, &unk_6045C, sizeof(src));
  if ( eth_up() )
  {
    v2 = config_get("wan_proto");
    if ( !dni_strcmp(v2, "pppoe") || !dni_strcmp(v2, "pptp") || !dni_strcmp(v2, "l2tp") )
    {
      v0 = 1;
      if ( !ppp_alive() )
      {
        v0 = 0;
        v3 = socket(2, 1, 0);
        if ( v3 >= 0 )
        {
          memset(s, 0, sizeof(s));
          s[0] = dest[0];
          s[1] = dest[1];
          s[2] = dest[2];
          memcpy(&s[3], src, 0x15u);
          memset(&addr, 0, sizeof(addr));
          v4 = 0;
          get_dst_ipaddr(&v4, (int)"ppp0");
          addr.sa_family = 2;
          *(_WORD *)addr.sa_data = 53;
          *(_DWORD *)&addr.sa_data[2] = v4;
          v0 = sendto(v3, s, 0x21u, 0, &addr, 0x10u) > 0;
          close(v3);
        }
      }
    }
  }
  return v0;
}
