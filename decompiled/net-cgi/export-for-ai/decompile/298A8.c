/*
 * func-name: sub_298A8
 * func-address: 0x298a8
 * callers: none
 * callees: 0x25950, 0x286cc, 0x50834, 0xfdf80, 0xfe008
 */

int __fastcall sub_298A8(FILE *stream, int a2, _DWORD *a3)
{
  int v4; // $s2
  int v5; // $a2
  int NameValue; // $s0
  int v8; // $v0
  char *v9; // $a1

  v4 = 402;
  NameValue = GetNameValue((int)"NewEnable", a3);
  if ( is_valid_0_1(NameValue) )
  {
    v8 = dni_strcmp(NameValue, "0");
    v9 = "0";
    if ( !v8 )
      v9 = "1";
    v4 = 0;
    config_set("first_smart_setup", v9);
  }
  if ( config_invmatch("installby_guiapp", "0", v5) )
    config_set("installby_guiapp", "1");
  return SendSoapRespCode(stream, "DeviceConfig", "SetEnable", v4);
}
