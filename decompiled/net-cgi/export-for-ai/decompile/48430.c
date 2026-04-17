/*
 * func-name: sub_48430
 * func-address: 0x48430
 * callers: none
 * callees: 0x10a9c, 0xfdfa0
 */

int __fastcall sub_48430(FILE *stream, _DWORD *a2)
{
  char *v3; // $a0
  const char *lang; // $v0

  if ( *a2 && config_match(*a2, "1") )
    v3 = "on_mark";
  else
    v3 = "off_mark";
  lang = get_lang(v3);
  return fputs(lang, stream);
}
