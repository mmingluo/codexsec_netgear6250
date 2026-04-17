/*
 * func-name: sub_2EA68
 * func-address: 0x2ea68
 * callers: none
 * callees: 0x25950, 0x286cc, 0x2be6c, 0xfdf80
 */

int __fastcall sub_2EA68(FILE *stream, int a2, _DWORD *a3)
{
  _BOOL4 valid; // $v0
  _BYTE *NameValue; // $s0
  int v6; // $a3

  NameValue = (_BYTE *)GetNameValue((int)"NewEnable", a3);
  valid = is_valid_0_1((int)NameValue);
  v6 = 402;
  if ( valid )
  {
    config_set("endis_wla_radio", NameValue);
    if ( *NameValue == 49 )
      config_set("wps_status", "5");
    SoapStartWireless();
    v6 = 0;
  }
  return SendSoapRespCode(stream, "WLANConfiguration", "Set5GEnable", v6);
}
