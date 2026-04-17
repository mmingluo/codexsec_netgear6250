/*
 * func-name: sub_2CD5C
 * func-address: 0x2cd5c
 * callers: none
 * callees: 0x284f0, 0x5078c, 0xfe168
 */

int __fastcall sub_2CD5C(FILE *stream)
{
  char v3[51204]; // [sp+1Ch] [-C804h] BYREF

  dni_snprintf(
    v3,
    51200,
    "<m:GetSysLogResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceInfo:1\"></m:GetSysLogResponse>\r\n"
    "<ResponseCode>900</ResponseCode>\r\n");
  SendSoapResponse(stream, v3);
  return _stack_chk_guard;
}
