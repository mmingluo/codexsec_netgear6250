/*
 * func-name: sub_4E9F4
 * func-address: 0x4e9f4
 * callers: none
 * callees: 0x2510c, 0xfdf80, 0xfe008
 */

int sub_4E9F4()
{
  int v0; // $a2
  int v1; // $v0
  char *v2; // $a1

  config_set("conn_flag", "0");
  if ( config_invmatch("first_smart_setup", "1", v0) )
    config_set("first_smart_setup", "1");
  v1 = dni_ping(4, "www.netgear.com", "/tmp/ping_result", 0);
  v2 = "1";
  if ( v1 != 1 )
    v2 = "0";
  return config_set("register_flag", v2);
}
