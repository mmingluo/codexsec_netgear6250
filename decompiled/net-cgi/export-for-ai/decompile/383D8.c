/*
 * func-name: sub_383D8
 * func-address: 0x383d8
 * callers: none
 * callees: 0x286cc, 0x37cec
 */

int __fastcall sub_383D8(FILE *stream, int a2, _DWORD *a3)
{
  int NameValue; // $s2
  int v6; // $s3
  int v7; // $v0
  int v8; // $v0

  NameValue = GetNameValue((int)"NewUsername", a3);
  v6 = GetNameValue((int)"NewType", a3);
  v7 = GetNameValue((int)"NewContext", a3);
  v8 = check_extender_soap_auth(NameValue, v7, v6);
  return SendSoapRespCode(stream, "ConfigSync", "Authenticate", v8);
}
