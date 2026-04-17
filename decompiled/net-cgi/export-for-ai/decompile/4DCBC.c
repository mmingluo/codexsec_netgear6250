/*
 * func-name: sub_4DCBC
 * func-address: 0x4dcbc
 * callers: none
 * callees: 0xfdf80, 0xfdfa0, 0xfe028, 0xfe12c, 0xfe1c8
 */

int *sub_4DCBC()
{
  int *result; // $v0
  const char *v1; // $v0
  char *v2; // $s1

  if ( config_match("fastlane_surfing_type", "0") || config_match("fastlane_surfing_type", "") )
  {
    config_set("hid_fastlane_surfing_type", "0");
  }
  else if ( config_match("fastlane_surfing_type", "1") )
  {
    v1 = (const char *)config_get("furfing_mode_type");
    v2 = strdup(v1);
    config_set("hid_fastlane_surfing_type", "1");
    config_set("hid_furfing_mode_type", v2);
    free(v2);
  }
  refresh_time = "0";
  post_status = 1;
  result = &refresh_url;
  refresh_url = (int)"ca_extender_setup.htm";
  return result;
}
