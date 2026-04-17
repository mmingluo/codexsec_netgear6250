/*
 * func-name: sub_2A050
 * func-address: 0x2a050
 * callers: none
 * callees: 0x1c370, 0x284f0, 0x286cc, 0x5078c, 0x50834, 0xfe168, 0xfe1a4
 */

int __fastcall sub_2A050(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $v0
  int v5; // $a3
  int v6; // $v0
  char s[5120]; // [sp+24h] [-1404h] BYREF

  NameValue = GetNameValue((int)"NewLoaddefault", a3);
  if ( dni_strcmp(NameValue, "1") )
  {
    v5 = 0;
    v6 = 402;
  }
  else
  {
    config_default();
    SoapRebootSystem();
    v5 = 160;
    v6 = 1;
  }
  dni_snprintf(
    s,
    5120,
    "<m:LoaddefaultResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <RebootTime>%d</RebootTime>\r\n"
    "</m:LoaddefaultResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v5,
    v6);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
