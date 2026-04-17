/*
 * func-name: sub_30304
 * func-address: 0x30304
 * callers: none
 * callees: 0x284f0, 0x2de98, 0x2f0f8, 0x2f30c, 0x30100, 0x30184, 0x30230, 0x4a9d0, 0x5078c, 0x51278, 0xfe0fc, 0xfe12c, 0xfe168
 */

int __fastcall sub_30304(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $v0
  const char *v4; // $v0
  const char *v5; // $s2
  const char *ssid_show_in_value; // $v0
  const char *v7; // $s3
  const char *v8; // $s4
  const char *v9; // $v0
  const char *simple_mode; // $s5
  const char *v11; // $v0
  char *wlan_basic_mode; // $s6
  char *wlan_wpa_mode; // $s7
  const char *v14; // $v0
  const char *wep_auth_type; // $s0
  const char *v16; // $v0
  char s[1024]; // [sp+44h] [-69Ch] BYREF
  char v19[512]; // [sp+444h] [-29Ch] BYREF
  _BYTE v20[64]; // [sp+644h] [-9Ch] BYREF
  _BYTE v21[64]; // [sp+684h] [-5Ch] BYREF
  char v22[8]; // [sp+6C4h] [-1Ch] BYREF
  char v23[8]; // [sp+6CCh] [-14h] BYREF
  char v24[8]; // [sp+6D4h] [-Ch] BYREF

  v2 = (const char *)config_get("endis_wla_radio");
  dni_snprintf(v22, 8, "%s", v2);
  v3 = (const char *)config_get("endis_ssid_broadcast");
  dni_snprintf(v23, 8, "%s", v3);
  v4 = (const char *)cat_file("/tmp/link_status_5g");
  if ( strncasecmp(v4, "1", 1u) )
    v5 = "Disable";
  else
    v5 = "Up";
  ssid_show_in_value = (const char *)get_ssid_show_in_value("wla_ssid");
  dni_snprintf(v19, 512, "%s", ssid_show_in_value);
  v7 = (const char *)reparse(v19, 3);
  v8 = sub_2DE98();
  v9 = (const char *)config_get("wla_hidden_channel");
  dni_snprintf(v24, 8, "%s", v9);
  simple_mode = get_simple_mode(2);
  v11 = (const char *)config_get("wla_sectype");
  dni_snprintf(v20, 64, "%s", v11);
  wlan_basic_mode = get_wlan_basic_mode((int)v20);
  wlan_wpa_mode = get_wlan_wpa_mode((int)v20);
  v14 = (const char *)config_get("wla_auth");
  dni_snprintf(v21, 64, "%s", v14);
  wep_auth_type = get_wep_auth_type((int)v21);
  v16 = (const char *)cat_file("/tmp/mac_addr_5g");
  dni_snprintf(
    s,
    1024,
    "<m:Get5GInfoResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <NewEnable>%s</NewEnable>\r\n"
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
    "</m:Get5GInfoResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v22,
    v23,
    v5,
    v7,
    v8,
    v24,
    simple_mode,
    wlan_basic_mode,
    wep_auth_type,
    wlan_wpa_mode,
    v16);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
