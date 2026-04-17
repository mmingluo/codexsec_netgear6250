/*
 * func-name: sub_3D738
 * func-address: 0x3d738
 * callers: none
 * callees: 0x3c490, 0x50834, 0xfe188
 */

int __fastcall sub_3D738(FILE *stream, const char **a2)
{
  const char *v2; // $s3
  const char *v4; // $s1
  const char *v5; // $s2

  v2 = *a2;
  if ( !*a2 )
    v2 = "";
  v4 = a2[1];
  if ( !v4 )
    v4 = "";
  v5 = a2[2];
  if ( !v5 )
    v5 = "";
  fprintf(stream, "<script>\nvar httphost=\"%s\";\n</script>\n", (const char *)httphost);
  if ( !dni_strcmp(v5, "login") && refresh_url )
    v4 = (const char *)refresh_url;
  return sub_3C490(stream, v2, "register.cgi", v4, v5);
}
