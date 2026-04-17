/*
 * func-name: sub_4C7C4
 * func-address: 0x4c7c4
 * callers: 0x4f72c, 0x4f910
 * callees: 0x4bfb0, 0x4c334, 0x5078c, 0xfe028, 0xfe12c, 0xfe168, 0xfe1c8
 */

void sub_4C7C4()
{
  const char *v0; // $v0
  char *v1; // $s0
  const char *v2; // $v0
  char *v3; // $s1
  const char *v4; // $v0
  char *v5; // $s2
  const char *v6; // $a0
  _BYTE v7[32]; // [sp+1Ch] [-28h] BYREF

  sub_4BFB0((int *)off_802B8);
  v0 = (const char *)config_get("sta_wla_temp_key");
  v1 = strdup(v0);
  dni_snprintf(v7, 32, "sta_wla_temp_key%s", v1);
  v2 = (const char *)config_get(v7);
  v3 = strdup(v2);
  v4 = (const char *)config_get("sta_wla_temp_length");
  v5 = strdup(v4);
  config_wepkey_byno("sta_wla_key", v1, (int)v3);
  if ( *v5 == 53 )
    v6 = "sta_wla_wep_64_key";
  else
    v6 = "sta_wla_wep_128_key";
  config_wepkey_byno(v6, v1, (int)v3);
  free(v5);
  free(v1);
  free(v3);
}
