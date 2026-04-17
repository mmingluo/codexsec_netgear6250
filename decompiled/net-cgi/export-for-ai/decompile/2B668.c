/*
 * func-name: sub_2B668
 * func-address: 0x2b668
 * callers: none
 * callees: 0x17f94, 0x18688, 0x23f3c, 0x286cc, 0x2b0c8, 0x50860, 0xfdf80, 0xfdfa0
 */

int __fastcall sub_2B668(FILE *stream, int a2, _DWORD *a3)
{
  int v5; // $s2
  int NameValue; // $s0
  FILE *v7; // $a0
  int v8; // $a3

  if ( config_match("soap_method", "sync") )
  {
    v7 = stream;
    v8 = 401;
  }
  else
  {
    v5 = 402;
    NameValue = GetNameValue((int)"NewUsername", a3);
    if ( is_valid_http_username(NameValue) && (unsigned int)dni_strlen(NameValue) < 0x101 )
    {
      v5 = 0;
      config_set("http_username", NameValue);
      update_auth();
      reset_login();
      set_soap_action(19);
    }
    v7 = stream;
    v8 = v5;
  }
  return SendSoapRespCode(v7, "DeviceConfig", "CreateAdmin", v8);
}
