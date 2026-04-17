/*
 * func-name: sub_BAC0
 * func-address: 0xbac0
 * callers: none
 * callees: 0x178c8, 0x1f5fc, 0x5078c, 0xfe140, 0xfe168
 */

int __fastcall sub_BAC0(const char *a1, FILE *a2)
{
  _BYTE s[128]; // [sp+24h] [-88h] BYREF

  memset(s, 0, sizeof(s));
  dni_snprintf(s, 128, "%s", a1);
  restore_configuration("/tmp/configs-restore.lrp");
  asp_http_refresh(a2);
  return _stack_chk_guard;
}
