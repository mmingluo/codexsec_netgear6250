/*
 * func-name: sub_31D14
 * func-address: 0x31d14
 * callers: none
 * callees: 0x284f0, 0x2862c, 0x286cc, 0x28cd4, 0x2beb4, 0x31b24, 0x5078c, 0x50834, 0xfdf80, 0xfe168, 0xfe180
 */

int __fastcall sub_31D14(FILE *a1, int a2, _DWORD *a3)
{
  int v4; // $v0
  int v6; // $s5
  int NameValue; // $s4
  int v8; // $s3
  int v9; // $s2
  int v10; // $s1
  int v11; // $s6
  int v12; // $fp
  int v13; // $s7
  int v14; // $a0
  int dest[48]; // [sp+24h] [-4C4h] BYREF
  char s[1024]; // [sp+E4h] [-404h] BYREF

  memcpy(dest, &off_7EB40, sizeof(dest));
  v4 = config_set_SOAP_parameters(dest, a3);
  if ( v4 == 1 )
  {
    v6 = 402;
    NameValue = GetNameValue((int)"NewRadio", a3);
    v8 = GetNameValue((int)"NewSSID", a3);
    v9 = GetNameValue((int)"NewWPAEncryptionModes", a3);
    v10 = GetNameValue((int)"NewWPAPassphrase", a3);
    v11 = GetNameValue((int)"NewChannel", a3);
    v12 = GetNameValue((int)"NewWirelessMode", a3);
    v13 = GetNameValue((int)"NewVerify", a3);
    if ( NameValue )
    {
      if ( dni_strcmp(NameValue, "2.4G") )
      {
        if ( dni_strcmp(NameValue, "5G")
          || !v8
          || !v9
          || !v10
          || dni_strcmp(v11, "Auto")
          || dni_strcmp(v12, "Auto")
          || !v13 )
        {
          goto LABEL_10;
        }
        set_router_wpa_pass(v8, v9, v10, 2);
        config_set("rootap_link_status_5g", "1");
        v14 = 5;
      }
      else
      {
        if ( !v8 || !v9 || !v10 || dni_strcmp(v11, "Auto") || dni_strcmp(v12, "Auto") || !v13 )
          goto LABEL_10;
        set_router_wpa_pass(v8, v9, v10, 1);
        config_set("rootap_link_status_2g", "1");
        v14 = 2;
      }
      v6 = 0;
      SoapCheckWireless(v14);
    }
LABEL_10:
    dni_snprintf(
      s,
      1024,
      "<m:SetRouterWLANWPAPSKByPassphraseResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">       <Veri"
      "fyResponseCode>0</VerifyResponseCode>\r\n"
      "</m:SetRouterWLANWPAPSKByPassphraseResponse>\r\n"
      "<ResponseCode>%d</ResponseCode>\r\n",
      v6);
    SendSoapResponse(a1, s);
    return _stack_chk_guard;
  }
  SendSoapRespCode(a1, "WLANConfiguration", "SetRouterWLANWPAPSKByPassphrase", v4);
  return _stack_chk_guard;
}
