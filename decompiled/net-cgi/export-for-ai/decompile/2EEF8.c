/*
 * func-name: sub_2EEF8
 * func-address: 0x2eef8
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x2ec28, 0x5078c, 0x50834, 0xfe168
 */

int __fastcall sub_2EEF8(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $v0
  int v5; // $s0
  char *v6; // $v0
  int v7; // $v1
  char s[1024]; // [sp+24h] [-408h] BYREF

  NameValue = GetNameValue((int)"NewBand", a3);
  v5 = NameValue;
  if ( !NameValue || dni_strcmp(NameValue, "2.4G") && dni_strcmp(v5, "5G") )
  {
    v7 = 402;
    v6 = "";
  }
  else
  {
    v6 = available_channels(v5);
    v7 = 0;
  }
  dni_snprintf(
    s,
    1024,
    "<m:GetAvailableChannelResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewAvailableChannel>%"
    "s</NewAvailableChannel>\r\n"
    "</m:GetAvailableChannelResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v6,
    v7);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
