/*
 * func-name: sub_3B188
 * func-address: 0x3b188
 * callers: none
 * callees: 0x152d8, 0xfe188
 */

int __fastcall sub_3B188(FILE *stream, const char **a2)
{
  const char *v2; // $s2
  const char *v4; // $s3
  const char *v5; // $s1
  const char *timestamp; // $v0

  v2 = *a2;
  if ( !*a2 )
    v2 = "";
  v4 = a2[1];
  if ( !v4 )
    v4 = "";
  v5 = a2[2];
  if ( !v5 )
    v5 = "";
  timestamp = get_timestamp((int)v5);
  fprintf(stream, "<form method=\"post\" action=\"/%s.cgi?/%s timestamp=%s\">\n", v2, v4, timestamp);
  return fprintf(stream, "<input type=\"hidden\" name=\"submit_flag\" value=\"%s\" />\n", v5);
}
