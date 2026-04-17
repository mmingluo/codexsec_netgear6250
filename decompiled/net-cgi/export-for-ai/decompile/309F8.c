/*
 * func-name: sub_309F8
 * func-address: 0x309f8
 * callers: none
 * callees: 0x284f0, 0x30600, 0x50630, 0x5078c, 0xfe168
 */

int __fastcall sub_309F8(FILE *stream)
{
  const char *wpapass; // $v0
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  _nprintf("%s,%d\n");
  wpapass = (const char *)get_wpapass((int)"wl_");
  dni_snprintf(
    s,
    1024,
    "<m:GetWPASecurityKeysResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewWPAPassphrase>%s</N"
    "ewWPAPassphrase>\r\n"
    "</m:GetWPASecurityKeysResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    wpapass);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
