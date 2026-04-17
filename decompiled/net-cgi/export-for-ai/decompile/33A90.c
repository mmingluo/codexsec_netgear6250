/*
 * func-name: sub_33A90
 * func-address: 0x33a90
 * callers: none
 * callees: 0x2862c, 0x286cc, 0x28cd4, 0x2be6c, 0x2f1bc, 0x30f60, 0x32074, 0x324c4, 0x33668, 0x4a958, 0x507dc, 0x50834, 0x508b0, 0xfdf80, 0xfe12c, 0xfe168, 0xfe180
 */

int __fastcall sub_33A90(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $v0
  FILE *v6; // $a0
  int v7; // $a3
  int v9; // $v0
  int NameValue; // $s1
  _BYTE *v11; // $s7
  int v12; // $s3
  int v13; // $v0
  char *v14; // $v0
  void *v15; // $s3
  char *v16; // $s0
  int v17; // $v0
  int v18; // $v0
  int dest[30]; // [sp+1Ch] [-88h] BYREF
  _BYTE v20[8]; // [sp+94h] [-10h] BYREF

  memcpy(dest, &off_7ECA8, sizeof(dest));
  v5 = config_set_SOAP_parameters(dest, a3);
  if ( v5 != 1 )
  {
    v6 = stream;
    v7 = v5;
    goto LABEL_3;
  }
  v9 = config_get("soap_method");
  dni_strlcpy(v20, v9, 8);
  NameValue = GetNameValue((int)"NewSSID", a3);
  v11 = (_BYTE *)GetNameValue((int)"NewChannel", a3);
  v12 = GetNameValue((int)"NewWirelessMode", a3);
  v13 = GetNameValue((int)"NewRegion", a3);
  SetWirelessRegion(v13);
  if ( !dni_strcmp(v20, "sync") )
  {
    v17 = set_ssid_show_in_soap(NameValue);
    config_set("wl_ssid", v17);
    v18 = set_ssid_show_in_soap(NameValue);
    config_set("sta_wl_ssid", v18);
    config_set("wl_sectype", "1");
    config_set("sta_wl_sectype", "1");
    config_set("wl_same_sec", "1");
    config_set("soap_sync", "1");
LABEL_11:
    v7 = 0;
    goto LABEL_12;
  }
  config_set("soap_sync", "0");
  v15 = check_mode(v12, (int)"2.4G");
  v14 = change_channel(v11, (int)"2.4G");
  v7 = 402;
  v16 = v14;
  if ( !NameValue )
  {
LABEL_12:
    v6 = stream;
    goto LABEL_3;
  }
  v6 = stream;
  if ( v15 && v14 )
  {
    if ( !dni_strcasecmp(v14, "AUTO") )
      v16 = "0";
    set_wlan_nosec(NameValue, 1);
    set_simple_mode((int)v15, (int)v16, 1);
    config_set("wl_hidden_channel", v16);
    SoapStartWireless();
    goto LABEL_11;
  }
LABEL_3:
  SendSoapRespCode(v6, "WLANConfiguration", "SetWLANNoSecurity", v7);
  return _stack_chk_guard;
}
