/*
 * func-name: set_config_timestamp
 * func-address: 0x2478c
 * callers: 0x41ac8, 0x4e3d8
 * callees: 0x5078c, 0xfdf80, 0xfe03c, 0xfe168
 */

int set_config_timestamp()
{
  time_t v0; // $v0
  _BYTE v2[32]; // [sp+1Ch] [-24h] BYREF

  v0 = time(0);
  dni_snprintf(v2, 32, "%ld", v0);
  config_set("config_timestamp", v2);
  return 0;
}
