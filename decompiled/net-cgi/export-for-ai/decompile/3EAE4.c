/*
 * func-name: sub_3EAE4
 * func-address: 0x3eae4
 * callers: none
 * callees: 0xfdfa0
 */

int __fastcall sub_3EAE4(FILE *stream)
{
  const char *v2; // $a0

  if ( config_match("wl_conf_mode", "0") )
    v2 = "AP mode";
  else
    v2 = "Extender mode";
  return fputs(v2, stream);
}
