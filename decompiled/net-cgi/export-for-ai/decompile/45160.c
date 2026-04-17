/*
 * func-name: mode_string
 * func-address: 0x45160
 * callers: 0x451e4, 0x45338
 * callees: 0x10a9c, 0x5078c, 0xfe168
 */

_BYTE *__fastcall mode_string(const char *a1)
{
  _BYTE v2[32]; // [sp+1Ch] [-24h] BYREF

  dni_snprintf(v2, 32, "wlan_mode_%s", a1);
  return get_lang(v2);
}
