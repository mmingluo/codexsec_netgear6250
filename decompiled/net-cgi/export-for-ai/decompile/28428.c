/*
 * func-name: check_dfs
 * func-address: 0x28428
 * callers: 0x13b34, 0x13b84
 * callees: 0x28270, 0xfdfa0, 0xfe008
 */

bool check_dfs()
{
  int v0; // $a2
  int v1; // $v0
  int v2; // $s0
  int v3; // $s1

  v2 = 1;
  v1 = wl_freq_info((int)"wla_");
  v3 = v1;
  if ( v1 && ((unsigned int)(v1 - 52) >= 0x59 || !config_invmatch("wl_country", "21", v0)) )
  {
    v2 = 0;
    if ( (unsigned int)(v3 - 100) < 0x29 )
      return config_match("wl_country", "21") != 0;
  }
  return v2;
}
