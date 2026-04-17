/*
 * func-name: sub_29484
 * func-address: 0x29484
 * callers: none
 * callees: 0x284f0, 0x5078c, 0x507dc, 0xfdfa0, 0xfe12c, 0xfe168
 */

int __fastcall sub_29484(FILE *stream)
{
  int v2; // $s2
  int v3; // $v0
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0
  char s[5120]; // [sp+2Ch] [-1604h] BYREF
  char v9[128]; // [sp+142Ch] [-204h] BYREF
  char v10[128]; // [sp+14ACh] [-184h] BYREF
  char v11[128]; // [sp+152Ch] [-104h] BYREF
  char v12[128]; // [sp+15ACh] [-84h] BYREF

  v2 = config_match("lan_dhcp", "0");
  v3 = config_get("lan_ipaddr");
  dni_strlcpy(v9, v3, 128);
  v4 = config_get("lan_netmask");
  dni_strlcpy(v10, v4, 128);
  v5 = config_get("lan_gateway");
  dni_strlcpy(v11, v5, 128);
  v6 = config_get("lan_ether_dns1");
  dni_strlcpy(v12, v6, 128);
  dni_snprintf(
    s,
    5120,
    "<m:GetDeviceIPAddressResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <NewAddressMode>%d</NewAddre"
    "ssMode>\r\n"
    "    <NewStaticAddress>%s</NewStaticAddress>\r\n"
    "    <NewStaticSubnet>%s</NewStaticSubnet>\r\n"
    "    <NewStaticGateway>%s</NewStaticGateway>\r\n"
    "    <NewStaticDNS>%s</NewStaticDNS>\r\n"
    "</m:GetDeviceIPAddressResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v2 != 0,
    v9,
    v10,
    v11,
    v12);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
