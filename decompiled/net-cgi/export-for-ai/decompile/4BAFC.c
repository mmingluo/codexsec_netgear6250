/*
 * func-name: sub_4BAFC
 * func-address: 0x4bafc
 * callers: none
 * callees: 0xfdf80, 0xfdfa0
 */

int sub_4BAFC()
{
  int v0; // $v0
  const char *v1; // $a0
  const char *v2; // $a1

  v0 = config_match("setup_wizard_tag", "1");
  v1 = "continue_ca_settings";
  if ( v0 )
  {
    v2 = "connect_status";
  }
  else
  {
    config_set("continue_ca_settings", "summery_show");
    v1 = "refresh_page";
    v2 = "client_setting";
  }
  return config_set(v1, v2);
}
