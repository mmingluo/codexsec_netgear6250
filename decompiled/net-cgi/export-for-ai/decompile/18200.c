/*
 * func-name: login_auth_failure
 * func-address: 0x18200
 * callers: 0xee10
 * callees: 0x17c0c, 0x218b8, 0x34a48, 0xfe0b0, 0xfe168
 */

int __fastcall login_auth_failure(int a1)
{
  const char *v2; // $v0
  const char *v3; // $s1
  int v5; // [sp+18h] [-48h] BYREF
  _BYTE v6[32]; // [sp+1Ch] [-44h] BYREF
  _BYTE v7[32]; // [sp+3Ch] [-24h] BYREF

  arp_mac(a1, v6, v7);
  v3 = sub_17C0C((int)v7, &v5);
  v2 = (const char *)str_replace_n(a1);
  syslog(6, "[%s login failure] from source %s,", v3, v2);
  return _stack_chk_guard;
}
