/*
 * func-name: sub_2C4C8
 * func-address: 0x2c4c8
 * callers: none
 * callees: 0x284f0, 0x2c3f8, 0xfdfa0, 0xfe07c, 0xfe12c, 0xfe168
 */

int __fastcall sub_2C4C8(FILE *stream)
{
  int v2; // $v0
  char *v3; // $a3
  const char *v4; // $v0
  char v6[2048]; // [sp+24h] [-81Ch] BYREF
  char s[8]; // [sp+824h] [-1Ch] BYREF
  char v8[8]; // [sp+82Ch] [-14h] BYREF
  char v9[8]; // [sp+834h] [-Ch] BYREF

  v2 = config_match("first_smart_setup", "1");
  v3 = "1";
  if ( v2 )
    v3 = "0";
  snprintf(s, 8u, "%s", v3);
  v4 = (const char *)config_get("ntpadjust");
  snprintf(v9, 8u, "%s", v4);
  GetTimeZone((int)v8);
  snprintf(
    v6,
    0x800u,
    "<m:GetInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <BlankState>%s</BlankState>\r\n"
    "    <NewTimeZone>%s</NewTimeZone>\r\n"
    "    <NewDaylightSaving>%s</NewDaylightSaving>\r\n"
    "</m:GetInfoResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    s,
    v8,
    v9);
  SendSoapResponse(stream, v6);
  return _stack_chk_guard;
}
