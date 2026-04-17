/*
 * func-name: config_wepkey_byno
 * func-address: 0x4c334
 * callers: 0x31830, 0x4c3cc, 0x4c5c8, 0x4c7c4, 0x4c95c
 * callees: 0x5078c, 0xfdf80, 0xfe168
 */

int __fastcall config_wepkey_byno(const char *a1, const char *a2, int a3)
{
  _BYTE v5[64]; // [sp+24h] [-48h] BYREF

  dni_snprintf(v5, 64, "%s%s", a1, a2);
  config_set(v5, a3);
  return _stack_chk_guard;
}
