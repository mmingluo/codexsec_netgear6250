/*
 * func-name: SoapStartWireless
 * func-address: 0x2be6c
 * callers: 0x2e478, 0x2ea68, 0x2eb48, 0x33718, 0x33a90, 0x34184, 0x344d8
 * callees: 0x2b0c8
 */

int SoapStartWireless()
{
  set_soap_action(4);
  return config_set("soap_action", "1");
}
