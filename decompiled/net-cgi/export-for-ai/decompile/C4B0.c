/*
 * func-name: sub_C4B0
 * func-address: 0xc4b0
 * callers: none
 * callees: 0xfe12c
 */

int sub_C4B0()
{
  const char *v0; // $v0

  v0 = (const char *)config_get("time_zone");
  return setenv("TZ", v0, 1);
}
