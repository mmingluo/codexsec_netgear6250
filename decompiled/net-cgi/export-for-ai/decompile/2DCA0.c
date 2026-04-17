/*
 * func-name: sub_2DCA0
 * func-address: 0x2dca0
 * callers: none
 * callees: 0x284f0, 0x5078c, 0xfe168
 */

int __fastcall sub_2DCA0(FILE *stream)
{
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  dni_snprintf(
    s,
    1024,
    "<m:Is5GSupportedResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <New5GSupported>%d</New5GSup"
    "ported>\r\n"
    "</m:Is5GSupportedResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    1);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
