/*
 * func-name: sub_45060
 * func-address: 0x45060
 * callers: none
 * callees: 0x10a9c, 0xfdfa0
 */

int __fastcall sub_45060(FILE *stream)
{
  char *v2; // $a0
  const char *lang; // $v0

  if ( config_match("wps_status", "5") )
    v2 = "configured";
  else
    v2 = "not_configured";
  lang = get_lang(v2);
  return fputs(lang, stream);
}
