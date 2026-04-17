/*
 * func-name: sub_33718
 * func-address: 0x33718
 * callers: none
 * callees: 0x2862c, 0x286cc, 0x28cd4, 0x2be6c, 0x2f1bc, 0x312c0, 0x31b24, 0x32074, 0x324c4, 0x33668, 0x507dc, 0x50834, 0x508b0, 0xfdf80, 0xfe12c, 0xfe168, 0xfe180
 */

int __fastcall sub_33718(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $v0
  FILE *v6; // $a0
  int v7; // $a3
  int v9; // $v0
  int NameValue; // $s3
  int v11; // $s5
  int v12; // $s1
  int v13; // $s2
  int v14; // $v0
  void *v15; // $s5
  char *v16; // $v0
  char *v17; // $s0
  _BYTE *v18; // [sp+1Ch] [-BCh]
  int dest[42]; // [sp+24h] [-B4h] BYREF
  _BYTE v20[8]; // [sp+CCh] [-Ch] BYREF

  memcpy(dest, &off_7EC00, sizeof(dest));
  v5 = config_set_SOAP_parameters(dest, a3);
  if ( v5 == 1 )
  {
    v9 = config_get("soap_method");
    dni_strlcpy(v20, v9, 8);
    NameValue = GetNameValue((int)"NewSSID", a3);
    v18 = (_BYTE *)GetNameValue((int)"NewChannel", a3);
    v11 = GetNameValue((int)"NewWirelessMode", a3);
    v12 = GetNameValue((int)"NewWPAEncryptionModes", a3);
    v13 = GetNameValue((int)"NewWPAPassphrase", a3);
    v14 = GetNameValue((int)"NewRegion", a3);
    SetWirelessRegion(v14);
    if ( dni_strcmp(v20, "sync") )
    {
      config_set("soap_sync", "0");
      v15 = check_mode(v11, (int)"2.4G");
      v16 = change_channel(v18, (int)"2.4G");
      v7 = 402;
      v17 = v16;
      if ( v12 )
      {
        if ( !v13 )
        {
          v6 = stream;
          goto LABEL_3;
        }
        if ( !v16 )
        {
          v6 = stream;
          goto LABEL_3;
        }
        if ( v15 )
        {
          if ( !dni_strcasecmp(v16, "AUTO") )
            v17 = "0";
          set_wlan_wpa_pass(NameValue, v12, v13, 1);
          set_simple_mode((int)v15, (int)v17, 1);
          config_set("wl_hidden_channel", v17);
          SoapStartWireless();
          v7 = 0;
        }
      }
    }
    else
    {
      v7 = 402;
      if ( v12 && v13 )
      {
        set_wlan_wpa_pass(NameValue, v12, v13, 1);
        set_router_wpa_pass(NameValue, v12, v13, 3);
        config_set("wl_same_sec", "1");
        config_set("soap_sync", "1");
        v7 = 0;
      }
    }
    v6 = stream;
  }
  else
  {
    v6 = stream;
    v7 = v5;
  }
LABEL_3:
  SendSoapRespCode(v6, "WLANConfiguration", "SetWLANWPAPSKByPassphrase", v7);
  return _stack_chk_guard;
}
