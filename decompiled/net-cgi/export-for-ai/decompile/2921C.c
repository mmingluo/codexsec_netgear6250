/*
 * func-name: sub_2921C
 * func-address: 0x2921c
 * callers: none
 * callees: 0x284f0, 0x5078c, 0xfdf80, 0xfe0ec, 0xfe12c, 0xfe168
 */

int __fastcall sub_2921C(FILE *stream)
{
  const char *v2; // $v0
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  system("/usr/sbin/soap_save_config.sh > /dev/console");
  config_set("mdns_joined", "1");
  system("updateservice -s");
  v2 = (const char *)config_get("config_timestamp");
  dni_snprintf(
    s,
    1024,
    "<m:GetConfigurationTimestampResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <NewTimestamp>%s</New"
    "Timestamp>\r\n"
    "</m:GetConfigurationTimestampResponse>\r\n"
    "<ResponseCode>000</ResponseCode>\r\n",
    v2);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
