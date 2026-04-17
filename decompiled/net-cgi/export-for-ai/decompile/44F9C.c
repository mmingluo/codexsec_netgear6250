/*
 * func-name: sub_44F9C
 * func-address: 0x44f9c
 * callers: none
 * callees: 0x10a9c, 0x50834, 0xfe12c
 */

int __fastcall sub_44F9C(FILE *stream)
{
  int v2; // $v0
  char *v3; // $a0
  const char *lang; // $v0
  int v6; // $v0

  v2 = config_get("lan_wps_oob");
  if ( !dni_strcmp(v2, "enabled") || (v6 = config_get("lan_wps_oob"), dni_strcmp(v6, "disabled")) )
    v3 = "not_configured";
  else
    v3 = "configured";
  lang = get_lang(v3);
  return fputs(lang, stream);
}
