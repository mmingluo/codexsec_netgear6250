/*
 * func-name: sub_2DAA8
 * func-address: 0x2daa8
 * callers: none
 * callees: 0x284f0, 0x5078c, 0x51278, 0xfdfa0, 0xfe12c, 0xfe168
 */

int __fastcall sub_2DAA8(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $v0
  const char *v4; // $v0
  const char *v5; // $v0
  const char *v6; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  char s[1024]; // [sp+34h] [-588h] BYREF
  char v12[128]; // [sp+434h] [-188h] BYREF
  char v13[64]; // [sp+4B4h] [-108h] BYREF
  char v14[64]; // [sp+4F4h] [-C8h] BYREF
  char v15[64]; // [sp+534h] [-88h] BYREF
  char v16[64]; // [sp+574h] [-48h] BYREF

  v2 = (const char *)cat_file("/firmware_version");
  dni_snprintf(v13, 64, "%s", v2);
  v3 = (const char *)cat_file("/tmp/Seria_Number");
  dni_snprintf(v12, 128, "%s", v3);
  v4 = (const char *)cat_file("/module_name");
  dni_snprintf(v15, 64, "%s", v4);
  v5 = (const char *)cat_file("/hardware_version");
  dni_snprintf(v14, 64, "%s", v5);
  v6 = (const char *)config_get("soap_device_name");
  dni_snprintf(v16, 64, "%s", v6);
  v7 = config_match("wl_conf_mode", "0");
  v8 = 1;
  if ( !v7 )
  {
    v9 = config_match("wl_conf_mode", "2");
    v8 = 3;
    if ( !v9 )
      v8 = 9;
  }
  dni_snprintf(
    s,
    1024,
    "<m:GetInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceInfo:1\">    <ModelName>%s</ModelName>\r\n"
    "    <Description>NETGEAR Wireless Extender</Description>\r\n"
    "    <SerialNumber>%s</SerialNumber>\r\n"
    "    <Firmwareversion>%s</Firmwareversion>\r\n"
    "    <Hardwareversion>%s</Hardwareversion>\r\n"
    "    <FirstUseDate>2013-09-30T01:10:03+01:00</FirstUseDate>\r\n"
    "    <DeviceName>%s</DeviceName>\r\n"
    "    <DeviceMode>%d</DeviceMode>\r\n"
    "</m:GetInfoResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v15,
    v12,
    v13,
    v14,
    v16,
    v8);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
