/*
 * func-name: sub_344D8
 * func-address: 0x344d8
 * callers: none
 * callees: 0x284f0, 0x2862c, 0x286cc, 0x28cd4, 0x2be6c, 0x2f1bc, 0x312c0, 0x31b24, 0x32074, 0x324c4, 0x33668, 0x5078c, 0x507dc, 0x50834, 0x508b0, 0xfdf80, 0xfe12c, 0xfe168, 0xfe180
 */

int __fastcall sub_344D8(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $v0
  int v7; // $v0
  int NameValue; // $s3
  _BYTE *v9; // $s6
  int v10; // $s4
  int v11; // $s1
  int v12; // $s2
  int v13; // $v0
  int v14; // $a3
  _BYTE *v15; // $v0
  void *v16; // $s4
  int v17; // $s0
  int dest[42]; // [sp+1Ch] [-4B4h] BYREF
  char s[1024]; // [sp+C4h] [-40Ch] BYREF
  _BYTE v20[8]; // [sp+4C4h] [-Ch] BYREF

  memcpy(dest, &off_7F8E8, sizeof(dest));
  v5 = config_set_SOAP_parameters(dest, a3);
  if ( v5 == 1 )
  {
    v7 = config_get("soap_method");
    dni_strlcpy(v20, v7, 8);
    NameValue = GetNameValue((int)"NewSSID", a3);
    v9 = (_BYTE *)GetNameValue((int)"NewChannel", a3);
    v10 = GetNameValue((int)"NewWirelessMode", a3);
    v11 = GetNameValue((int)"NewWPAEncryptionModes", a3);
    v12 = GetNameValue((int)"NewWPAPassphrase", a3);
    v13 = GetNameValue((int)"NewRegion", a3);
    SetWirelessRegion(v13);
    if ( dni_strcmp(v20, "sync") )
    {
      config_set("soap_sync", "0");
      v16 = check_mode(v10, (int)"5G");
      v15 = change_channel(v9, (int)"5G");
      v14 = 402;
      v17 = (int)v15;
      if ( v11 && v12 && v15 && v16 )
      {
        set_wlan_wpa_pass(NameValue, v11, v12, 2);
        set_simple_mode((int)v16, v17, 1);
        if ( dni_strcasecmp(v17, "AUTO") )
          config_set("wla_hidden_channel", v17);
        SoapStartWireless();
        v14 = 0;
      }
    }
    else
    {
      v14 = 402;
      if ( NameValue && v11 && v12 )
      {
        set_wlan_wpa_pass(NameValue, v11, v12, 2);
        set_router_wpa_pass(NameValue, v11, v12, 4);
        config_set("wla_same_sec", "1");
        config_set("soap_sync", "1");
        v14 = 0;
      }
    }
    dni_snprintf(
      s,
      1024,
      "<m:Set5GWLANWPAPSKByPassphraseResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\"></m:Set5GWLANWPA"
      "PSKByPassphraseResponse>\r\n"
      "<ResponseCode>%03d</ResponseCode>\r\n",
      v14);
    SendSoapResponse(stream, s);
  }
  else
  {
    SendSoapRespCode(stream, "WLANConfiguration", "SetWLANWPAPSKByPassphrase", v5);
  }
  return _stack_chk_guard;
}
