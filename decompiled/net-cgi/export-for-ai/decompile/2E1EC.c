/*
 * func-name: sub_2E1EC
 * func-address: 0x2e1ec
 * callers: none
 * callees: 0x284f0, 0x5078c, 0x508b0, 0x51278, 0xfdfa0, 0xfe168
 */

int __fastcall sub_2E1EC(FILE *stream)
{
  int v2; // $s0
  const char *v3; // $a3
  char s[1024]; // [sp+1Ch] [-408h] BYREF

  v2 = cat_file("/tmp/firmware_region");
  if ( config_match("region_flag", "DISABLED") )
  {
    if ( dni_strcasecmp(v2, "JP") )
    {
      if ( dni_strcasecmp(v2, "CA") )
      {
        if ( dni_strcasecmp(v2, "PR") )
          v3 = "United States";
        else
          v3 = "China";
      }
      else
      {
        v3 = "Canada";
      }
    }
    else
    {
      v3 = "Japan";
    }
  }
  else
  {
    v3 = "Africa,Asia,Australia,Canada,China,Europe,India,Japan,Korea,Malaysia,Mexico,Turkey,Saudi Arabia,United Arab Emi"
         "rates,Russia,Singapore,South America,Taiwan,United States";
  }
  dni_snprintf(
    s,
    1024,
    "<m:GetWirelessRegionListResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <WirelessRegionList>"
    "%s</WirelessRegionList>\r\n"
    "</m:GetWirelessRegionListResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v3);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
