/*
 * func-name: sub_416C8
 * func-address: 0x416c8
 * callers: none
 * callees: 0x10ffc, 0x116cc, 0x5078c, 0xfdf80
 */

int __fastcall sub_416C8(_DWORD *a1, int a2)
{
  int v4; // $v0

  config_set("pcTime", "");
  refresh_time = "3";
  v4 = cgi_value((int)"del_item", a1, a2);
  if ( del_items("wireless_time_schedule", v4) < 0 )
  {
    dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Failed to delete this rule!");
    dword_FCC20 = 0;
  }
  else
  {
    post_status = 1;
  }
  return config_set("schedule_apply_flag", "1");
}
