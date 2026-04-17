/*
 * func-name: sub_3D594
 * func-address: 0x3d594
 * callers: none
 * callees: 0x152d8, 0x50834, 0x51278, 0xfe12c, 0xfe188
 */

int __fastcall sub_3D594(FILE *stream)
{
  int v2; // $v0
  const char *v3; // $v0
  const char *timestamp; // $s1
  const char *v6; // $s1
  const char *v7; // $s2
  const char *v8; // $v0

  v2 = config_get("first_smart_setup");
  if ( dni_strcmp(v2, "1") )
  {
    timestamp = get_timestamp((int)"update_time");
    v3 = (const char *)cat_file("/tmp/cookie");
    return fprintf(
             stream,
             "<script>\n$.TS=\"%s\";\nvar session_id=\"%s\",\nno_auth = \"1\";\n</script>\n",
             timestamp,
             v3);
  }
  else
  {
    v6 = get_timestamp((int)"update_time");
    v7 = (const char *)cat_file("/tmp/cookie");
    v8 = (const char *)config_get("disable_pwd");
    return fprintf(stream, "<script>\n$.TS=\"%s\";\nvar session_id=\"%s\",\nno_auth = \"%s\";\n</script>\n", v6, v7, v8);
  }
}
