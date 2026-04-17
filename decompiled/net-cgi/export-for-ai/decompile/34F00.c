/*
 * func-name: parse_extender_auth
 * func-address: 0x34f00
 * callers: 0x35150
 * callees: 0x21be0, 0x286cc, 0x37cec, 0x5078c, 0xfdf80, 0xfe168
 */

int __fastcall parse_extender_auth(_DWORD *a1, int a2)
{
  int NameValue; // $s1
  int v5; // $v0
  _DWORD *v6; // $a1
  int v7; // $s3
  int v8; // $s0
  int v9; // $v0
  _BYTE v11[32]; // [sp+1Ch] [-28h] BYREF

  NameValue = GetNameValue((int)"NewUsername", a1);
  v5 = GetNameValue((int)"NewType", a1);
  v6 = a1;
  v7 = v5;
  v8 = 402;
  v9 = GetNameValue((int)"NewContext", v6);
  if ( NameValue )
  {
    if ( v9 )
    {
      v8 = check_extender_soap_auth(NameValue, v9, v7);
      if ( !v8 )
      {
        config_set("soap_last_ip", a2);
        last_access = uptime();
        dni_snprintf(v11, 32, "%lu", last_access);
        config_set("soap_last_access", v11);
      }
    }
  }
  return v8;
}
