/*
 * func-name: sub_484B0
 * func-address: 0x484b0
 * callers: none
 * callees: 0x10a9c, 0xfdfa0
 */

int __fastcall sub_484B0(FILE *stream, _DWORD *a2)
{
  char *v3; // $a0
  const char *lang; // $v0

  if ( *a2 && config_match(*a2, "1") )
    v3 = "yes_mark";
  else
    v3 = "no_mark";
  lang = get_lang(v3);
  return fputs(lang, stream);
}
