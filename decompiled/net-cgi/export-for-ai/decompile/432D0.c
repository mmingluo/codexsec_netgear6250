/*
 * func-name: sub_432D0
 * func-address: 0x432d0
 * callers: none
 * callees: 0xfdf80
 */

int sub_432D0()
{
  wps_start = 1;
  config_set("WPS_type", "Push Button");
  return echo_set("start");
}
