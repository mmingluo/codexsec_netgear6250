/*
 * func-name: sub_3C52C
 * func-address: 0x3c52c
 * callers: none
 * callees: 0x10a9c
 */

int __fastcall sub_3C52C(FILE *stream, int a2)
{
  const char *v2; // $s1
  char *v4; // $a0
  const char *lang; // $v0

  v2 = *(const char **)a2;
  if ( !*(_DWORD *)a2 )
    v2 = "";
  v4 = *(char **)(a2 + 4);
  if ( !v4 )
    v4 = "";
  lang = get_lang(v4);
  return fprintf(
           stream,
           "<div class=\"%s\">\n"
           "<div class=\"title\">&nbsp;<b>%s</b></div>\n"
           "<table class=\"box\" width=\"100%%\" border=\"0\" cellpadding=\"0\" cellspacing=\"3\">\n",
           v2,
           lang);
}
