/*
 * func-name: sub_14054
 * func-address: 0x14054
 * callers: none
 * callees: 0x10a9c, 0x50834, 0xfe12c
 */

int __fastcall sub_14054(FILE *stream)
{
  int v2; // $s1
  _UNKNOWN **i; // $s0
  char *v4; // $a0
  const char *lang; // $v0

  v2 = config_get("wl_country");
  for ( i = &off_7E0B4; ; i += 2 )
  {
    if ( !*i )
    {
      v4 = "coun_eu";
      goto LABEL_6;
    }
    if ( !dni_strcmp(*i, v2) )
      break;
  }
  v4 = (char *)i[1];
LABEL_6:
  lang = get_lang(v4);
  return fputs(lang, stream);
}
