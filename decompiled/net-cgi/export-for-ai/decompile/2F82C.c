/*
 * func-name: sub_2F82C
 * func-address: 0x2f82c
 * callers: none
 * callees: 0x15a20, 0x22c08, 0x284f0, 0x286cc, 0x2f0f8, 0x2f30c, 0x4a9d0, 0x5078c, 0x507dc, 0x50834, 0x51278, 0xfdfa0, 0xfe0fc, 0xfe12c, 0xfe168
 */

int __fastcall sub_2F82C(FILE *stream, int a2, _DWORD *a3)
{
  const char *txrate; // $s5
  const char *v4; // $s4
  int NameValue; // $v0
  int v7; // $s0
  int v8; // $v1
  const char *v9; // $s1
  const char *v10; // $a3
  char *v11; // $v0
  char *simple_mode; // $s3
  const char *v13; // $s2
  const char *ssid_show_in_value; // $v0
  const char *v16; // $v0
  int v17; // $v0
  char **i; // $s0
  const char *v19; // $v0
  const char *v20; // $v0
  int v21; // $v0
  char s[1024]; // [sp+38h] [-498h] BYREF
  char v23[128]; // [sp+438h] [-98h] BYREF
  char v24[20]; // [sp+4B8h] [-18h] BYREF

  NameValue = GetNameValue((int)"NewRadio", a3);
  v7 = NameValue;
  if ( !NameValue )
    goto LABEL_4;
  if ( !dni_strcmp(NameValue, "2.4G") )
  {
    ssid_show_in_value = (const char *)get_ssid_show_in_value("sta_wl_ssid");
    dni_snprintf(v23, 128, "%s", ssid_show_in_value);
    v9 = (const char *)reparse(v23, 3);
    v16 = (const char *)cat_file("/tmp/link_status");
    if ( strncasecmp(v16, "1", 1u) )
      v13 = "Failed to connect";
    else
      v13 = "Connected";
    txrate = (const char *)get_txrate();
    v17 = config_get("wl_channel");
    dni_strlcpy(v24, v17, 20);
    if ( !dni_strcmp(v24, "0") )
      dni_strlcpy(v24, "Auto", 20);
    simple_mode = (char *)get_simple_mode(1);
    for ( i = off_7F5FC; *i; i += 3 )
    {
      if ( config_match("sta_wl_sectype", i[2]) )
      {
LABEL_25:
        v4 = i[1];
        goto LABEL_14;
      }
    }
    goto LABEL_14;
  }
  if ( !dni_strcmp(v7, "5G") )
  {
    v19 = (const char *)get_ssid_show_in_value("sta_wla_ssid");
    dni_snprintf(v23, 128, "%s", v19);
    v9 = (const char *)reparse(v23, 3);
    v20 = (const char *)cat_file("/tmp/link_status_5g");
    if ( strncasecmp(v20, "1", 1u) )
      v13 = "Failed to connect";
    else
      v13 = "Connected";
    txrate = (const char *)get_txrate();
    v21 = config_get("wla_channel");
    dni_strlcpy(v24, v21, 20);
    if ( !dni_strcmp(v24, "0") )
      dni_strlcpy(v24, "Auto", 20);
    simple_mode = (char *)get_simple_mode(2);
    for ( i = off_7F5FC; *i; i += 3 )
    {
      if ( config_match("sta_wla_sectype", i[2]) )
        goto LABEL_25;
    }
LABEL_14:
    v11 = mac_addr("br-lan");
    v10 = "1";
    v8 = 0;
    goto LABEL_5;
  }
LABEL_4:
  v8 = 402;
  v24[0] = 0;
  v9 = "";
  v10 = "";
  v11 = "";
  v4 = "";
  simple_mode = "";
  v13 = "";
LABEL_5:
  dni_snprintf(
    s,
    1024,
    "<m:GetRouterWLANInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewEnable>%s</NewEnable"
    ">\r\n"
    "    <NewSSID>%s</NewSSID>\r\n"
    "    <NewLinkRate>%s</NewLinkRate>\r\n"
    "    <NewStatus>%s</NewStatus>\r\n"
    "    <NewChannel>%s</NewChannel>\r\n"
    "    <NewWirelessMode>%sMbps</NewWirelessMode>\r\n"
    "    <NewEncryptionModes>%s</NewEncryptionModes>\r\n"
    "    <NewWLANMACAddress>%s</NewWLANMACAddress>\r\n"
    "</m:GetRouterWLANInfoResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v10,
    v9,
    txrate,
    v13,
    v24,
    simple_mode,
    v4,
    v11,
    v8);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
