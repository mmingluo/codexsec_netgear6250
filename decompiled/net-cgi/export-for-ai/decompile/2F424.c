/*
 * func-name: sub_2F424
 * func-address: 0x2f424
 * callers: none
 * callees: 0x15a20, 0x22c08, 0x22c78, 0x284f0, 0x286cc, 0x2f0f8, 0x2f30c, 0x4a9d0, 0x5078c, 0x507dc, 0x50834, 0x51278, 0xfdfa0, 0xfe0fc, 0xfe12c, 0xfe168
 */

int __fastcall sub_2F424(FILE *stream, int a2, _DWORD *a3)
{
  const char *txrate_5g; // $s5
  char *v4; // $s4
  int NameValue; // $v0
  int v7; // $s0
  int v8; // $v0
  const char *v9; // $s1
  const char *v10; // $s0
  char *simple_mode; // $s3
  const char *v12; // $s2
  const char *v14; // $v0
  const char *v15; // $v0
  int v16; // $v0
  char **i; // $s0
  const char *ssid_show_in_value; // $v0
  const char *v19; // $v0
  int v20; // $v0
  char s[1024]; // [sp+38h] [-498h] BYREF
  char v22[128]; // [sp+438h] [-98h] BYREF
  char v23[20]; // [sp+4B8h] [-18h] BYREF

  NameValue = GetNameValue((int)"NewRadio", a3);
  v7 = NameValue;
  if ( !NameValue )
    goto LABEL_4;
  if ( dni_strcmp(NameValue, "2.4G") )
  {
    if ( dni_strcmp(v7, "5G") )
    {
LABEL_4:
      v8 = 402;
      v23[0] = 0;
      v9 = "";
      v10 = "";
      simple_mode = "";
      v12 = "";
      goto LABEL_5;
    }
    ssid_show_in_value = (const char *)get_ssid_show_in_value("sta_wla_temp_ssid");
    dni_snprintf(v22, 128, "%s", ssid_show_in_value);
    v9 = (const char *)reparse(v22, 3);
    v19 = (const char *)cat_file("/tmp/link_status_5g_tmp");
    if ( strncasecmp(v19, "1", 1u) )
      v12 = "Failed to connect";
    else
      v12 = "Connected";
    txrate_5g = (const char *)get_txrate_5g();
    v20 = config_get("wla_hidden_channel");
    dni_strlcpy(v23, v20, 20);
    simple_mode = (char *)get_simple_mode(2);
    for ( i = off_7F5FC; *i; i += 3 )
    {
      if ( config_match("sta_wla_temp_sectype", i[2]) )
        goto LABEL_24;
    }
  }
  else
  {
    v14 = (const char *)get_ssid_show_in_value("sta_temp_ssid");
    dni_snprintf(v22, 128, "%s", v14);
    v9 = (const char *)reparse(v22, 3);
    v15 = (const char *)cat_file("/tmp/link_status_tmp");
    if ( strncasecmp(v15, "1", 1u) )
      v12 = "Failed to connect";
    else
      v12 = "Connected";
    txrate_5g = (const char *)get_txrate();
    v16 = config_get("wl_channel");
    dni_strlcpy(v23, v16, 20);
    if ( !dni_strcmp(v23, "0") )
      dni_strlcpy(v23, "Auto", 20);
    simple_mode = (char *)get_simple_mode(1);
    for ( i = off_7F5FC; *i; i += 3 )
    {
      if ( config_match("sta_temp_sectype", i[2]) )
      {
LABEL_24:
        v10 = i[1];
        goto LABEL_15;
      }
    }
  }
  v10 = "None";
LABEL_15:
  v4 = mac_addr("br-lan");
  v8 = 0;
LABEL_5:
  dni_snprintf(
    s,
    1024,
    "<m:GetRouterWLANVerifyResultResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewSSID>%s</New"
    "SSID>\r\n"
    "    <NewLinkRate>%s</NewLinkRate>\r\n"
    "    <NewStatus>%s</NewStatus>\r\n"
    "    <NewChannel>%s</NewChannel>\r\n"
    "    <NewWirelessMode>%sMbps</NewWirelessMode>\r\n"
    "    <NewEncryptionModes>%s</NewEncryptionModes>\r\n"
    "    <NewWLANMACAddress>%s</NewWLANMACAddress>\r\n"
    "</m:GetRouterWLANVerifyResultResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v9,
    txrate_5g,
    v12,
    v23,
    simple_mode,
    v10,
    v4,
    v8);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
