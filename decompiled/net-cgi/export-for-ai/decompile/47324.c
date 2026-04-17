/*
 * func-name: sub_47324
 * func-address: 0x47324
 * callers: none
 * callees: 0x10a9c, 0x51278, 0xfe0fc
 */

int __fastcall sub_47324(FILE *stream, _DWORD *a2)
{
  const char *v3; // $v0
  char *v4; // $a0
  const char *lang; // $v0

  if ( *a2 && (v3 = (const char *)cat_file(*a2), !strncasecmp(v3, "1", 1u)) )
    v4 = "client_con_mark";
  else
    v4 = "client_discon_mark";
  lang = get_lang(v4);
  return fputs(lang, stream);
}
