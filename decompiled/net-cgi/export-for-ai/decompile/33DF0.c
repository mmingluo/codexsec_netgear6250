/*
 * func-name: sub_33DF0
 * func-address: 0x33df0
 * callers: none
 * callees: 0x284f0, 0x2862c, 0x286cc, 0x5078c, 0x508b0, 0x50934, 0x51278, 0xfdf80, 0xfe168
 */

int __fastcall sub_33DF0(FILE *a1, int a2, _DWORD *a3)
{
  int NameValue; // $s7
  int v6; // $fp
  int v7; // $s1
  int v8; // $s3
  int v9; // $s2
  int v10; // $s5
  int v11; // $s6
  int v12; // $v0
  int v13; // $a3
  int v14; // $s4
  char **i; // $s0
  int v16; // $a1
  char *v17; // $s0
  int v18; // [sp+18h] [-410h]
  char s[1024]; // [sp+24h] [-404h] BYREF

  if ( config_state == 1 )
  {
    NameValue = GetNameValue((int)"New2040MHzCoexistence", a3);
    v6 = GetNameValue((int)"NewSSIDBroadcast", a3);
    v18 = GetNameValue((int)"New5GSSIDBroadcast", a3);
    v7 = GetNameValue((int)"NewRegion", a3);
    v8 = GetNameValue((int)"NewTransmitPower", a3);
    v9 = GetNameValue((int)"New5GTransmitPower", a3);
    v10 = dni_atoi(v8);
    v11 = dni_atoi(v9);
    v12 = cat_file("/tmp/firmware_region");
    v13 = 402;
    v14 = v12;
    if ( v7 && v8 && v9 )
    {
      for ( i = off_7F990; i[3]; i += 4 )
      {
        if ( !dni_strcasecmp(i[2], v7) || !dni_strcasecmp(i[1], v7) || !dni_strcasecmp(*i, v7) )
        {
          v17 = i[2];
          if ( v17 && (!dni_strcasecmp(v14, "WW") || !dni_strcasecmp(v14, "")) )
          {
            config_set("wl_country", v17);
            config_set("wla_country", v17);
          }
          break;
        }
      }
      config_set("wl_disablecoext", NameValue);
      config_set("endis_ssid_broadcast", v6);
      config_set("wla_endis_ssid_broadcast", v18);
      if ( v11 >= v10 )
      {
        config_set("wl_txpower", v8);
        v16 = v8;
      }
      else
      {
        config_set("wl_txpower", v9);
        v16 = v9;
      }
      config_set("wla_txpower", v16);
      config_set("soap_sync", "1");
      v13 = 0;
    }
    dni_snprintf(
      s,
      1024,
      "<m:SetAdvancedWirelessSettingsResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\"></m:SetAdvancedW"
      "irelessSettingsResponse>\r\n"
      "<ResponseCode>%03d</ResponseCode>\r\n",
      v13);
    SendSoapResponse(a1, s);
  }
  else
  {
    SendSoapRespCode(a1, "WLANConfiguration", "SetAdvancedWirelessSettings", 401);
  }
  return _stack_chk_guard;
}
