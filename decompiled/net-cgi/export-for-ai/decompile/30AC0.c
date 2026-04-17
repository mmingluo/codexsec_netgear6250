/*
 * func-name: sub_30AC0
 * func-address: 0x30ac0
 * callers: none
 * callees: 0x284f0, 0x30600, 0x5078c, 0xfe168
 */

int __fastcall sub_30AC0(FILE *stream)
{
  const char *wpapass; // $v0
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  wpapass = (const char *)get_wpapass((int)"wla_");
  dni_snprintf(
    s,
    1024,
    "<m:Get5GWPASecurityKeysResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewWPAPassphrase>%s<"
    "/NewWPAPassphrase>\r\n"
    "</m:Get5GWPASecurityKeysResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    wpapass);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
