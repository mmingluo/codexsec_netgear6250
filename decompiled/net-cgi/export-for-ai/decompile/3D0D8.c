/*
 * func-name: sub_3D0D8
 * func-address: 0x3d0d8
 * callers: none
 * callees: 0x152d8, 0xfe188, 0xfe1b4
 */

int __fastcall sub_3D0D8(FILE *stream, const char **a2)
{
  const char *v2; // $s1
  const char *v4; // $s2
  const char *timestamp; // $v0

  v2 = *a2;
  if ( !*a2 )
    v2 = "";
  v4 = a2[1];
  if ( !v4 )
    v4 = "";
  fputs("<body onLoad=\"loadvalue();\" bgcolor=#ffffff>\n", stream);
  timestamp = get_timestamp((int)v4);
  fprintf(stream, "<form method=\"POST\" action=\"/apply.cgi?/%s timestamp=%s\">\n", v2, timestamp);
  return fprintf(stream, "<input type=hidden name=submit_flag value=\"%s\">\n", v4);
}
