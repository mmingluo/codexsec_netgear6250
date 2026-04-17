/*
 * func-name: sub_B9C0
 * func-address: 0xb9c0
 * callers: none
 * callees: 0x178c8, 0x1c1ac, 0x5078c, 0xfe140, 0xfe168
 */

int __fastcall sub_B9C0(const char *a1, FILE *a2)
{
  const char *v5; // [sp+24h] [-90h]
  _BYTE s[128]; // [sp+2Ch] [-88h] BYREF

  if ( verify_image("/tmp/uhttp-upgrade.img") == 1 )
    v5 = a1;
  else
    v5 = "fwUpdate.htm";
  memset(s, 0, sizeof(s));
  dni_snprintf(s, 128, "%s?id=%s", v5, &tmp_cookie);
  asp_http_refresh(a2);
  return _stack_chk_guard;
}
