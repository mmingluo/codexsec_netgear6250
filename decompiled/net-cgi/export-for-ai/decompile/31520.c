/*
 * func-name: sub_31520
 * func-address: 0x31520
 * callers: none
 * callees: 0x284f0, 0x2862c, 0x286cc, 0x28cd4, 0x2beb4, 0x31478, 0x5078c, 0x50834, 0xfdf80, 0xfe168, 0xfe180
 */

int __fastcall sub_31520(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $v0
  int v7; // $s2
  int NameValue; // $s5
  int v9; // $s4
  int v10; // $s1
  int v11; // $s3
  int v12; // $s6
  int v13; // $a0
  int dest[36]; // [sp+1Ch] [-498h] BYREF
  char s[1024]; // [sp+ACh] [-408h] BYREF

  memcpy(dest, &off_7EAB0, sizeof(dest));
  v5 = config_set_SOAP_parameters(dest, a3);
  if ( v5 == 1 )
  {
    v7 = 402;
    NameValue = GetNameValue((int)"NewRadio", a3);
    v9 = GetNameValue((int)"NewSSID", a3);
    v10 = GetNameValue((int)"NewChannel", a3);
    v11 = GetNameValue((int)"NewWirelessMode", a3);
    v12 = GetNameValue((int)"NewVerify", a3);
    if ( dni_strcmp(NameValue, "2.4G") )
    {
      if ( !NameValue
        || dni_strcmp(NameValue, "5G")
        || !v9
        || !v10
        || !v11
        || dni_strcmp(v10, "Auto")
        || dni_strcmp(v11, "Auto")
        || !v12 )
      {
        goto LABEL_9;
      }
      set_router_nosec(v9, 2);
      config_set("rootap_link_status_5g", "1");
      v13 = 5;
    }
    else
    {
      if ( !v9 || !v10 || !v11 || dni_strcmp(v10, "Auto") || dni_strcmp(v11, "Auto") || !v12 )
        goto LABEL_9;
      set_router_nosec(v9, 1);
      config_set("rootap_link_status_2g", "1");
      v13 = 2;
    }
    v7 = 0;
    SoapCheckWireless(v13);
LABEL_9:
    dni_snprintf(
      s,
      1024,
      "<m:SetRouterWLANNoSecurityResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">       <VerifyRespon"
      "seCode>0</VerifyResponseCode>\r\n"
      "</m:SetRouterWLANNoSecurityResponse>\r\n"
      "<ResponseCode>%d</ResponseCode>\r\n",
      v7);
    SendSoapResponse(stream, s);
    return _stack_chk_guard;
  }
  SendSoapRespCode(stream, "WLANConfiguration", "SetRouterWLANNoSecurity", v5);
  return _stack_chk_guard;
}
