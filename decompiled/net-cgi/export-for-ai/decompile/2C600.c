/*
 * func-name: sub_2C600
 * func-address: 0x2c600
 * callers: none
 * callees: 0x284f0, 0x2c3f8, 0x5078c, 0xfe12c, 0xfe168
 */

int __fastcall sub_2C600(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $v0
  char s[1024]; // [sp+24h] [-424h] BYREF
  char v6[16]; // [sp+424h] [-24h] BYREF
  char v7[8]; // [sp+434h] [-14h] BYREF
  char v8[8]; // [sp+43Ch] [-Ch] BYREF

  GetTimeZone((int)v6);
  v2 = (const char *)config_get("ntpadjust");
  dni_snprintf(v7, 8, "%s", v2);
  v3 = (const char *)config_get("ntp_hidden_select");
  dni_snprintf(v8, 8, "%s", v3);
  dni_snprintf(
    s,
    1024,
    "<m:GetTimeZoneInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <NewTimeZone>%s</NewTimeZone>\r"
    "\n"
    "    <NewDaylightSaving>%s</NewDaylightSaving>\r\n"
    "    <NewIndexValue>%s</NewIndexValue>\r\n"
    "</m:GetTimeZoneInfoResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v6,
    v7,
    v8);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
