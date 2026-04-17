/*
 * func-name: sub_2AA84
 * func-address: 0x2aa84
 * callers: none
 * callees: 0x286cc, 0xfdf80
 */

int __fastcall sub_2AA84(FILE *a1, int a2, _DWORD *a3)
{
  FILE *v3; // $s0
  int v4; // $a3
  int NameValue; // $v0

  v3 = a1;
  if ( config_state != 1 )
  {
    v4 = 401;
    return SendSoapRespCode(a1, "DeviceConfig", "SetConfigurationTimestamp", v4);
  }
  NameValue = GetNameValue((int)"NewTimestamp", a3);
  if ( !NameValue )
  {
    a1 = v3;
    v4 = 402;
    return SendSoapRespCode(a1, "DeviceConfig", "SetConfigurationTimestamp", v4);
  }
  config_set("config_timestamp", NameValue);
  return SendSoapResponse(v3, aMSetconfigurat);
}
