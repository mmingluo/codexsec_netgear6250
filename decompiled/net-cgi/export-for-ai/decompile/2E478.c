/*
 * func-name: sub_2E478
 * func-address: 0x2e478
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x2be6c, 0x5078c, 0x50834, 0xfdf80, 0xfe168
 */

int __fastcall sub_2E478(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $s4
  int v6; // $s2
  int v7; // $v0
  _DWORD *v8; // $a1
  int v9; // $s3
  int v10; // $s0
  int v11; // $s1
  char *v13; // $a0
  char *v14; // $a1
  char s[1024]; // [sp+1Ch] [-404h] BYREF

  NameValue = GetNameValue((int)"NewExtenderMode", a3);
  v6 = GetNameValue((int)"New2GRadioMode", a3);
  v7 = GetNameValue((int)"New5GRadioMode", a3);
  v8 = a3;
  v9 = v7;
  v10 = 402;
  v11 = GetNameValue((int)"NewBondEthernet", v8);
  if ( NameValue && v6 )
  {
    if ( dni_strcmp(NameValue, "Internet Surfing") )
    {
      if ( !dni_strcmp(NameValue, "FastLane") )
      {
        config_set("fastlane_surfing_type", "1");
        if ( !dni_strcmp(v6, "Station") && !dni_strcmp(v9, "AP") && !dni_strcmp(v11, "") )
        {
          v13 = "furfing_mode_type";
          v14 = "2.4G";
          goto LABEL_25;
        }
        v10 = 402;
        if ( !dni_strcmp(v6, "AP") && !dni_strcmp(v9, "Station") && !dni_strcmp(v11, "") )
        {
          v13 = "furfing_mode_type";
          v14 = "5G";
LABEL_25:
          v10 = 0;
          config_set(v13, v14);
          SoapStartWireless();
        }
      }
    }
    else
    {
      config_set("fastlane_surfing_type", "0");
      if ( !dni_strcmp(v6, "Extender") && !dni_strcmp(v9, "Extender") && !dni_strcmp(v11, "5G") )
      {
        v14 = "5G";
        v13 = "primaryradio";
        goto LABEL_25;
      }
      if ( !dni_strcmp(v6, "Extender") && !dni_strcmp(v9, "AP") && (!dni_strcmp(v11, "\"\"") || !dni_strcmp(v11, "")) )
      {
        v13 = "sta_wla_ssid";
        v14 = "12345678NETGEAR-5G";
        goto LABEL_25;
      }
      v10 = 402;
      if ( !dni_strcmp(v6, "AP") && !dni_strcmp(v9, "Extender") && (!dni_strcmp(v11, "\"\"") || !dni_strcmp(v11, "")) )
      {
        v13 = "sta_wl_ssid";
        v14 = "12345678NETGEAR";
        goto LABEL_25;
      }
    }
  }
  dni_snprintf(
    s,
    1024,
    "<m:SetExtenderModeResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\"></m:SetExtenderModeResponse>\r"
    "\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v10);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
