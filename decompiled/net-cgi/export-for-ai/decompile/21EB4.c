/*
 * func-name: sub_21EB4
 * func-address: 0x21eb4
 * callers: none
 * callees: 0x50834, 0xfe12c
 */

bool sub_21EB4()
{
  int v0; // $s0
  int v1; // $v0
  int v2; // $v1

  v0 = config_get("wan_proto");
  v1 = dni_strcmp(v0, "pppoe");
  v2 = 1;
  if ( v1 )
    return dni_strcmp(v0, "pptp") == 0;
  return v2;
}
