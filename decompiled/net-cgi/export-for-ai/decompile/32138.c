/*
 * func-name: sub_32138
 * func-address: 0x32138
 * callers: none
 * callees: 0x284f0, 0x2de98, 0x2f0f8, 0x2f30c, 0x30184, 0x30230, 0x32074, 0x4a9d0, 0x5078c, 0x507dc, 0x50834, 0x50958, 0x51278, 0xfe0fc, 0xfe12c, 0xfe168, 0xfe1c8
 */

int __fastcall sub_32138(FILE *a1)
{
  int v1; // $v0
  char *v2; // $s4
  const char *v3; // $v0
  const char *v4; // $s3
  const char *ssid_show_in_value; // $v0
  const char *v6; // $v0
  int v7; // $v0
  _BYTE *v8; // $s1
  const char *simple_mode; // $s6
  const char *v10; // $fp
  const char *v11; // $s5
  int v12; // $s0
  char *wlan_basic_mode; // $s7
  char *wlan_wpa_mode; // $s1
  int v15; // $s0
  const char *v16; // $v0
  const char *v18; // [sp+40h] [-520h]
  char s[1024]; // [sp+4Ch] [-514h] BYREF
  char v21[256]; // [sp+44Ch] [-114h] BYREF
  char v22[8]; // [sp+54Ch] [-14h] BYREF
  char v23[8]; // [sp+554h] [-Ch] BYREF

  v1 = config_get("endis_wl_radio");
  v2 = (char *)dni_strdup(v1);
  v3 = (const char *)cat_file("/tmp/link_status");
  if ( strncasecmp(v3, "1", 1u) )
    v4 = "Disable";
  else
    v4 = "Up";
  ssid_show_in_value = (const char *)get_ssid_show_in_value("wl_ssid");
  dni_snprintf(v21, 256, "%s", ssid_show_in_value);
  v18 = (const char *)reparse(v21, 3);
  v6 = (const char *)config_get("endis_ssid_broadcast");
  dni_snprintf(v22, 8, "%s", v6);
  v7 = config_get("wl_hidden_channel");
  dni_strlcpy(v23, v7, 8);
  v8 = change_channel(v23, (int)"2.4G");
  if ( !dni_strcmp(v23, "0") || !dni_strcmp(v8, "0") )
    dni_strlcpy(v23, "Auto", 8);
  simple_mode = get_simple_mode(1);
  v10 = (const char *)cat_file("/tmp/mac_addr_2g");
  v11 = sub_2DE98();
  v12 = config_get("wl_sectype");
  wlan_basic_mode = get_wlan_basic_mode(v12);
  wlan_wpa_mode = get_wlan_wpa_mode(v12);
  v15 = config_get("wl_auth");
  if ( dni_strcmp(v15, "0") )
  {
    if ( dni_strcmp(v15, "1") )
      v16 = "Automatic";
    else
      v16 = "Shared";
  }
  else
  {
    v16 = "Open";
  }
  dni_snprintf(
    s,
    1024,
    "<m:GetInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewEnable>%s</NewEnable>\r\n"
    "    <NewSSIDBroadcast>%s</NewSSIDBroadcast>\r\n"
    "    <NewStatus>%s</NewStatus>\r\n"
    "    <NewSSID>%s</NewSSID>\r\n"
    "    <NewRegion>%s</NewRegion>\r\n"
    "    <NewChannel>%s</NewChannel>\r\n"
    "    <NewWirelessMode>%sMbps</NewWirelessMode>\r\n"
    "    <NewBasicEncryptionModes>%s</NewBasicEncryptionModes>\r\n"
    "    <NewWEPAuthType>%s</NewWEPAuthType>\r\n"
    "    <NewWPAEncryptionModes>%s</NewWPAEncryptionModes>\r\n"
    "    <NewWLANMACAddress>%s</NewWLANMACAddress>\r\n"
    "</m:GetInfoResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v2,
    v22,
    v4,
    v18,
    v11,
    v23,
    simple_mode,
    wlan_basic_mode,
    v16,
    wlan_wpa_mode,
    v10);
  SendSoapResponse(a1, s);
  free(v2);
  return _stack_chk_guard;
}
