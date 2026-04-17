/*
 * func-name: sub_10FAC
 * func-address: 0x10fac
 * callers: none
 * callees: 0xfdf80
 */

_UNKNOWN **sub_10FAC()
{
  _UNKNOWN **result; // $v0

  config_set("fw_eventType", "4");
  result = &refresh_time;
  refresh_time = "6";
  return result;
}
