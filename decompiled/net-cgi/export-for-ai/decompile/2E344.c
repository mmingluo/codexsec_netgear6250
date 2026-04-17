/*
 * func-name: sub_2E344
 * func-address: 0x2e344
 * callers: none
 * callees: 0x284f0, 0x5078c, 0xfdfa0, 0xfe168
 */

int __fastcall sub_2E344(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $s0
  char s[1024]; // [sp+24h] [-408h] BYREF

  if ( config_match("wl_conf_mode", "0") )
  {
    v2 = "AP";
    v3 = "AP";
  }
  else
  {
    if ( config_match("sta_wl_ssid", "12345678NETGEAR") )
      v3 = "AP";
    else
      v3 = "Extender";
    if ( config_match("sta_wla_ssid", "12345678NETGEAR-5G") )
      v2 = "AP";
    else
      v2 = "Extender";
  }
  dni_snprintf(
    s,
    1024,
    "<m:GetExtenderModeResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <New2GRadioMode>%s</New2GR"
    "adioMode>\r\n"
    "    <New5GRadioMode>%s</New5GRadioMode>\r\n"
    "    <New5G1RadioMode></New5G1RadioMode>\r\n"
    "    <NewBondEthernet>5G</NewBondEthernet>\r\n"
    "</m:GetExtenderModeResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v3,
    v2);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
