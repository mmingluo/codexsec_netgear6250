/*
 * func-name: sub_3EC00
 * func-address: 0x3ec00
 * callers: none
 * callees: 0xfdfa0, 0xfe008
 */

int __fastcall sub_3EC00(FILE *stream)
{
  const char *v2; // $a0
  int v4; // $a2

  if ( config_match("dns_hijack", "1")
    && config_match("ca_finish", "0")
    && config_match("hidden_wlan_ca", "")
    && config_match("first_time_login", "0")
    && config_invmatch("have_registered", "1", v4) )
  {
    v2 = "YES";
  }
  else
  {
    v2 = "NO";
  }
  return fputs(v2, stream);
}
