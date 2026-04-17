/*
 * func-name: sub_3CE7C
 * func-address: 0x3ce7c
 * callers: none
 * callees: 0x152d8, 0xfe188
 */

int __fastcall sub_3CE7C(FILE *stream, int a2)
{
  const char *v3; // $s1
  const char *v4; // $s2
  const char *timestamp; // $v0

  v3 = *(const char **)(a2 + 4);
  if ( !v3 )
    v3 = "";
  v4 = *(const char **)(a2 + 8);
  if ( !v4 )
    v4 = "";
  fprintf(stream, "<body onkeydown=\"KeyDown(event);\" onLoad=\"loadvalue();\" bgcolor=#ffffff>\n");
  timestamp = get_timestamp((int)v4);
  fprintf(stream, "<form method=\"POST\" action=\"/apply.cgi?/%s timestamp=%s\" target=formframe>\n", v3, timestamp);
  return fprintf(stream, "<input type=hidden name=submit_flag value=\"%s\">\n", v4);
}
