/*
 * func-name: sub_52358
 * func-address: 0x52358
 * callers: 0x52b58, 0x54428, 0x547f4, 0x54a5c, 0x54e68
 * callees: 0x50860, 0xfe180
 */

void *__fastcall sub_52358(const char *src)
{
  size_t v2; // $s1
  void *v3; // $v0
  void *v4; // $s0

  v2 = dni_strlen(src) + 1;
  v3 = off_802F0(v2);
  v4 = v3;
  if ( v3 )
    memcpy(v3, src, v2);
  return v4;
}
