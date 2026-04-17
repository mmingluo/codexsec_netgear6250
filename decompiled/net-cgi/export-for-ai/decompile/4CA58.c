/*
 * func-name: sub_4CA58
 * func-address: 0x4ca58
 * callers: 0x4d2e4, 0x4d4ac
 * callees: 0x4bfb0, 0x4c95c, 0x5078c, 0xfe028, 0xfe12c, 0xfe168, 0xfe1c8
 */

void sub_4CA58()
{
  const char *v0; // $v0
  char *v1; // $s1
  const char *v2; // $v0
  char *v3; // $s2
  const char *v4; // $v0
  char *v5; // $s0
  _BYTE v6[32]; // [sp+1Ch] [-28h] BYREF

  sub_4BFB0((int *)off_80220);
  v0 = (const char *)config_get("sta_temp_key");
  v1 = strdup(v0);
  dni_snprintf(v6, 32, "sta_temp_key%s", v1);
  v2 = (const char *)config_get(v6);
  v3 = strdup(v2);
  v4 = (const char *)config_get("sta_temp_length");
  v5 = strdup(v4);
  save_secwep_ap((int)v3, v1, v5);
  free(v5);
  free(v1);
  free(v3);
}
