/*
 * func-name: sub_2CCCC
 * func-address: 0x2cccc
 * callers: none
 * callees: 0x284f0, 0xfe07c, 0xfe168
 */

int __fastcall sub_2CCCC(FILE *stream)
{
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  snprintf(
    s,
    0x400u,
    "<m:GetSupportFeatureListXMLResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceInfo:1\">       <newFeatureList><feat"
    "ures>\r\n"
    "               <NameNTGRDevice>1.0</NameNTGRDevice>\r\n"
    "               <SupportXMLEncoded>1.0</SupportXMLEncoded>\r\n"
    "               <SpeedTest>2.0</SpeedTest>\r\n"
    "               <TCAcceptance>1.0</TCAcceptance>\r\n"
    "       </features></newFeatureList>\r\n"
    "</m:GetSupportFeatureListXMLResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n");
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
