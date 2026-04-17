/*
 * func-name: sub_2CBC0
 * func-address: 0x2cbc0
 * callers: none
 * callees: 0x241a8, 0x286cc, 0x2b0c8, 0x2bf2c, 0xfdf80
 */

int __fastcall sub_2CBC0(FILE *stream, int a2, _DWORD *a3)
{
  char *NameValue; // $s1
  int valid; // $v0
  int v7; // $s0
  int v8; // $a3
  _BOOL4 v10; // $v0

  NameValue = (char *)GetNameValue((int)"MAC", a3);
  v7 = GetNameValue((int)"Name", a3);
  valid = is_valid_ssid(v7);
  v8 = 3;
  if ( valid )
  {
    v10 = check_mac(NameValue);
    v8 = 2;
    if ( v10 )
    {
      config_set("soap_device_name", v7);
      config_set("netbiosname", v7);
      set_soap_action(27);
      v8 = 0;
    }
  }
  return SendSoapRespCode(stream, "DeviceInfo", "SetNetgearDeviceName", v8);
}
