/*
 * func-name: sub_22478
 * func-address: 0x22478
 * callers: none
 * callees: 0x22330, 0xfdfa0
 */

bool sub_22478()
{
  _BOOL4 v0; // $s3
  _BOOL4 v1; // $s2
  int v2; // $s0

  v0 = enable_ap((int)"bgn");
  v1 = enable_ap((int)"an");
  if ( !config_match("wds_endis_fun", "1") || !config_match("wds_repeater_basic", "0") || (v2 = 1, !v0) )
  {
    v2 = 0;
    if ( config_match("wla_wds_endis_fun", "1") && config_match("wds_repeater_basic_a", "0") )
      return v1;
  }
  return v2;
}
