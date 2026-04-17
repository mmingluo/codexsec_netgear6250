/*
 * func-name: sub_299B8
 * func-address: 0x299b8
 * callers: none
 * callees: 0x1c370, 0x5078c, 0xfdfa0
 */

int __fastcall sub_299B8(FILE *a1)
{
  int v2; // $v0
  int v3; // $a3

  SoapRebootSystem();
  v2 = config_match("reboot_flag", "0");
  v3 = 160;
  if ( v2 )
    v3 = 0;
  dni_snprintf(
    byte_A4344,
    1024,
    "<m:RebootResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <RebootTime>%d</RebootTime>\r\n"
    "</m:RebootResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v3,
    v2 != 0);
  return SendSoapResponse(a1, byte_A4344);
}
