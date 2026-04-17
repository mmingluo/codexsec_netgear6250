/*
 * func-name: sub_2DD34
 * func-address: 0x2dd34
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x5078c, 0x50834, 0xfe0ec, 0xfe168
 */

int __fastcall sub_2DD34(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $v0
  int v5; // $s0
  int v6; // $v0
  const char *v7; // $a3
  char s[65540]; // [sp+20h] [-10004h] BYREF

  NameValue = GetNameValue((int)"Radio", a3);
  v5 = NameValue;
  if ( !NameValue || dni_strcmp(NameValue, "2.4G") && dni_strcmp(v5, "5G") && dni_strcmp(v5, "2.4G,5G") )
  {
    v6 = 402;
    v7 = "";
  }
  else
  {
    system("/sbin/wlan_scan  >/dev/console &");
    v6 = 0;
    v7 = "25";
  }
  dni_snprintf(
    s,
    65530,
    "<m:GetAPInfoByRadiosStartResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <ScanningTime>%s</S"
    "canningTime>\r\n"
    "</m:GetAPInfoByRadiosStartResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v7,
    v6);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
