/*
 * func-name: save_limit
 * func-address: 0x1b328
 * callers: 0x39380
 * callees: 0x5078c, 0xfdfa0, 0xfe12c
 */

int __fastcall save_limit(int a1, int a2)
{
  const char *v4; // $v0
  const char *v5; // $a0
  const char *v6; // $v0
  const char *v8; // $v0

  if ( config_match("bandwidth_type", "1") )
  {
    v8 = (const char *)config_get("uplimit");
    dni_snprintf(a1, 16, "%s", v8);
    v5 = "downlimit";
  }
  else
  {
    v4 = (const char *)config_get("ookla_uplimit");
    dni_snprintf(a1, 16, "%s", v4);
    v5 = "ookla_downlimit";
  }
  v6 = (const char *)config_get(v5);
  return dni_snprintf(a2, 16, "%s", v6);
}
