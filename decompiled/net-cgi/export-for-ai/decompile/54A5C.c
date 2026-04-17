/*
 * func-name: cJSON_CreateString
 * func-address: 0x54a5c
 * callers: 0x54dac
 * callees: 0x522a8, 0x52358
 */

_DWORD *__fastcall cJSON_CreateString(const char *a1)
{
  _DWORD *v2; // $s0

  v2 = sub_522A8();
  if ( v2 )
  {
    v2[3] = 4;
    v2[4] = sub_52358(a1);
  }
  return v2;
}
