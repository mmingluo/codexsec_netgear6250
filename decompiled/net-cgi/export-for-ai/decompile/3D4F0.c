/*
 * func-name: sub_3D4F0
 * func-address: 0x3d4f0
 * callers: none
 * callees: 0x152d8, 0x51278, 0xfe12c, 0xfe188
 */

int __fastcall sub_3D4F0(FILE *stream)
{
  const char *timestamp; // $s1
  const char *v3; // $s2
  const char *v4; // $v0

  timestamp = get_timestamp((int)"update_time");
  v3 = (const char *)cat_file("/tmp/cookie");
  v4 = (const char *)config_get("disable_pwd");
  return fprintf(
           stream,
           "<script>\n$.TS=\"%s\";\nvar session_id=\"%s\",\nno_auth = \"%s\";\n</script>\n",
           timestamp,
           v3,
           v4);
}
