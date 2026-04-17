/*
 * func-name: sub_29D64
 * func-address: 0x29d64
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x3a97c, 0x3ab24, 0x3ac58, 0x5078c, 0xfdf80, 0xfe0ec, 0xfe168
 */

int __fastcall sub_29D64(FILE *stream, int a2, _DWORD *a3)
{
  char *NameValue; // $s2
  int v6; // $s3
  int v7; // $s1
  int v8; // $v0
  _DWORD *v9; // $a1
  int v10; // $s4
  int v11; // $s0
  int v12; // $s5
  int v13; // $v0
  char *v15; // $a1
  const char *v16; // $a0
  _BYTE v17[4]; // [sp+1Ch] [-1414h] BYREF
  _BYTE v18[4]; // [sp+20h] [-1410h] BYREF
  _BYTE v19[4]; // [sp+24h] [-140Ch] BYREF
  _BYTE v20[4]; // [sp+28h] [-1408h] BYREF
  char s[5120]; // [sp+2Ch] [-1404h] BYREF

  NameValue = (char *)GetNameValue((int)"NewAddressMode", a3);
  v6 = GetNameValue((int)"NewStaticAddress", a3);
  v7 = GetNameValue((int)"NewStaticSubnet", a3);
  v8 = GetNameValue((int)"NewStaticGateway", a3);
  v9 = a3;
  v10 = v8;
  v11 = 402;
  v12 = GetNameValue((int)"NewStaticDNS", v9);
  if ( NameValue )
  {
    v13 = *NameValue;
    if ( (unsigned __int8)(v13 - 48) < 2u )
    {
      if ( v13 == 48 )
      {
        v16 = "lan_dhcp";
        v15 = "1";
      }
      else
      {
        if ( !check_valid_ipaddr(v6, v17)
          || !check_valid_ipaddr(v7, v18)
          || check_netmask(v7)
          || !check_valid_ipaddr(v10, v19)
          || !check_valid_ipaddr(v12, v20)
          || check_broast_ip(v6, v10, v7) )
        {
          goto LABEL_3;
        }
        config_set("lan_dhcp", "0");
        config_set("lan_ipaddr", v6);
        config_set("lan_netmask", v7);
        config_set("lan_gateway", v10);
        v15 = (char *)v12;
        v16 = "lan_ether_dns1";
      }
      v11 = 0;
      config_set(v16, v15);
      system("/www/cgi-bin/firewall.sh stop >/dev/console");
      system("/sbin/printhosts >/dev/console");
      system("/etc/init.d/net-lan restart >/dev/console");
      system("/www/cgi-bin/firewall.sh start >/dev/console");
    }
  }
LABEL_3:
  dni_snprintf(
    s,
    5120,
    "<m:SetDeviceIPAddressResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\"></m:SetDeviceIPAddressResponse>\r"
    "\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v11);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
