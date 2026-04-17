/*
 * func-name: sub_3C490
 * func-address: 0x3c490
 * callers: 0x3d6bc, 0x3d738, 0x3d828, 0x3d8a4, 0x3d920
 * callees: 0x152d8, 0xfe188
 */

int __fastcall sub_3C490(FILE *stream, const char *a2, const char *a3, const char *a4, const char *a5)
{
  const char *timestamp; // $v0

  timestamp = get_timestamp((int)a5);
  return fprintf(
           stream,
           "<form id=\"%s\" name=\"%s\" action=\"/%s?/%s timestamp=%s\" method=\"post\" autocomplete=\"off\">\n"
           "<input type=\"hidden\" name=\"submit_flag\" value=\"%s\" />\n",
           a2,
           a2,
           a3,
           a4,
           timestamp,
           a5);
}
