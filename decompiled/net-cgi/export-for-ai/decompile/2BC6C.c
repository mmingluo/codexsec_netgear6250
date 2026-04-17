/*
 * func-name: sub_2BC6C
 * func-address: 0x2bc6c
 * callers: none
 * callees: 0x1c370, 0x286cc, 0x2b854, 0x5078c, 0x508b0, 0xfdf80, 0xfdfa0, 0xfe0d4
 */

int __fastcall sub_2BC6C(FILE *stream, int a2, _DWORD *a3)
{
  char *NameValue; // $v0
  char *v7; // $v1

  if ( config_state != 1 )
    return SendSoapRespCode(stream, "DeviceConfig", "ConfigurationFinished", 401);
  wizard_state = 2;
  config_set("setup_wizard_tag", "0");
  config_state = 2;
  config_set("soap_config_state", "0");
  refresh_time = "0";
  NameValue = (char *)GetNameValue((int)"NewStatus", a3);
  if ( !NameValue )
    NameValue = "";
  if ( dni_strcasecmp(NameValue, "RebootRequired") )
  {
    if ( config_match("soap_action", "1") )
    {
      v7 = "80";
    }
    else
    {
      if ( !config_match("soap_action", "2") )
        goto LABEL_11;
      v7 = "50";
    }
    refresh_time = v7;
LABEL_11:
    config_commit();
    soap_action();
    goto LABEL_7;
  }
  refresh_time = "185";
  SoapRebootSystem();
LABEL_7:
  dni_snprintf(
    byte_A4744,
    1024,
    "<m:ConfigurationFinishedResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">       <ResponseTime>%s</Resp"
    "onseTime>\r\n"
    "</m:ConfigurationFinishedResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    (const char *)refresh_time,
    0);
  return SendSoapResponse(stream, byte_A4744);
}
