/*
 * func-name: sub_2D9B0
 * func-address: 0x2d9b0
 * callers: none
 * callees: 0x21be0, 0x284f0, 0x5078c, 0xfe168
 */

int __fastcall sub_2D9B0(FILE *stream)
{
  int v2; // $v0
  char s[1024]; // [sp+2Ch] [-408h] BYREF

  v2 = uptime();
  dni_snprintf(
    s,
    1024,
    "<m:GetSysUpTimeResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceInfo:1\">    <SysUpTime>%02lu:%02lu:%02lu:%02lu:%"
    "02lu</SysUpTime>\r\n"
    "</m:GetSysUpTimeResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v2 / 60 / 60 / 24 / 30,
    v2 / 60 / 60 / 24 % 30,
    v2 / 60 / 60 % 24,
    v2 / 60 % 60,
    v2 % 60);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
