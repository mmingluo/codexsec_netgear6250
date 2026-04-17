/*
 * func-name: sub_297E4
 * func-address: 0x297e4
 * callers: none
 * callees: 0x284f0, 0xfdf80
 */

char *__fastcall sub_297E4(FILE *a1)
{
  char *result; // $v0

  SendSoapResponse(a1, aMConfiguration);
  wizard_state = 1;
  config_set("setup_wizard_tag", "1");
  config_state = 1;
  config_set("soap_config_state", "1");
  config_set("soap_sync", "0");
  result = (char *)cgi_action;
  cgi_action[0] = 0;
  while ( 1 )
  {
    result += 4;
    if ( result == &accept_lang )
      break;
    *(_DWORD *)result = 0;
  }
  return result;
}
