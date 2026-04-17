/*
 * func-name: sub_4EAD4
 * func-address: 0x4ead4
 * callers: none
 * callees: 0x10ffc, 0x51278, 0xfdf80, 0xfdfa0, 0xfe0fc
 */

int *__fastcall sub_4EAD4(_DWORD *a1, int a2)
{
  char *v4; // $s0
  const char *v5; // $v0
  int *result; // $v0
  const char *v7; // $v0

  if ( config_match("first_time_login", "1") )
    return (int *)dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Invalid request!");
  v4 = (char *)cgi_value((int)"w_region", a1, a2);
  if ( !v4 )
    v4 = "4";
  config_set("wl_country", v4);
  config_set("wla_country", v4);
  config_set("wl_apply_flag", "1");
  config_set("first_time_login", "1");
  v5 = (const char *)cat_file("/tmp/link_status");
  if ( !strncasecmp(v5, "1", 1u) || (v7 = (const char *)cat_file("/tmp/link_status_5g"), !strncasecmp(v7, "1", 1u)) )
    refresh_url = (int)"setup_success.htm";
  result = &post_status;
  post_status = 1;
  return result;
}
