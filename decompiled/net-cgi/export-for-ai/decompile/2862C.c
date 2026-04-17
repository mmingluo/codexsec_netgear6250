/*
 * func-name: SendSoapRespCode
 * func-address: 0x2862c
 * callers: 0x28dfc, 0x28f68, 0x28fc4, 0x298a8, 0x2a638, 0x2aa84, 0x2ae4c, 0x2b16c, 0x2b668, 0x2bc6c, 0x2cad0, 0x2cbc0, 0x2ea68, 0x2eb48, 0x31520, 0x31d14, 0x325c0, 0x33718, 0x33a90, 0x33df0, 0x34184, 0x344d8, 0x383d8, 0x384b0, 0x390c0, 0x39d38
 * callees: 0x284f0, 0x5078c, 0xfe168
 */

int __fastcall SendSoapRespCode(FILE *stream, const char *a2, const char *a3, int a4)
{
  char s[512]; // [sp+2Ch] [-208h] BYREF

  dni_snprintf(
    s,
    512,
    "<m:%sResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:%s:1\"></m:%sResponse>\r\n<ResponseCode>%d</ResponseCode>\r\n",
    a3,
    a2,
    a3,
    a4);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
