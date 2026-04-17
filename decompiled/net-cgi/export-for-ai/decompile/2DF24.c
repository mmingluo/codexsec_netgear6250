/*
 * func-name: sub_2DF24
 * func-address: 0x2df24
 * callers: none
 * callees: 0x284f0, 0x2de98, 0x5078c, 0xfe168
 */

int __fastcall sub_2DF24(FILE *stream)
{
  const char *v2; // $v0
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  v2 = sub_2DE98();
  dni_snprintf(
    s,
    1024,
    "<m:GetWirelessRegionResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <WirelessRegion>%s</Wire"
    "lessRegion>\r\n"
    "</m:GetWirelessRegionResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v2);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
