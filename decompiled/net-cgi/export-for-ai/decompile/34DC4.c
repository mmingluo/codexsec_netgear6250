/*
 * func-name: parse_soap_auth
 * func-address: 0x34dc4
 * callers: 0x35150
 * callees: 0x21be0, 0x286cc, 0x34ac8, 0x5078c, 0xfdf80, 0xfe168
 */

int __fastcall parse_soap_auth(_DWORD *a1, char *a2)
{
  int NameValue; // $v0
  _DWORD *v5; // $a1
  int v6; // $s2
  int v7; // $s0
  int v8; // $v0
  _BYTE v10[32]; // [sp+1Ch] [-24h] BYREF

  NameValue = GetNameValue((int)"NewUsername", a1);
  v5 = a1;
  v6 = NameValue;
  v7 = -1;
  v8 = GetNameValue((int)"NewPassword", v5);
  if ( v6 && v8 && !check_auth(v6, v8, a2) )
  {
    v7 = 0;
    config_set("soap_last_ip", a2);
    last_access = uptime();
    dni_snprintf(v10, 32, "%lu", last_access);
    config_set("soap_last_access", v10);
  }
  return v7;
}
