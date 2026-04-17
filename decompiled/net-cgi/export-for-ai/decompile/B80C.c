/*
 * func-name: sub_B80C
 * func-address: 0xb80c
 * callers: none
 * callees: 0x4453c, 0x50834, 0xfe188, 0xfe1a0
 */

int __fastcall sub_B80C(const char *a1, FILE *a2)
{
  const char *v3; // $a3

  v3 = (const char *)refresh_url;
  if ( !refresh_url )
    v3 = a1;
  refresh_url = (int)v3;
  fprintf(a2, "{ \"status\": \"%d\", \"url\":\"%s\", \"wait\":\"%s\"", post_status, v3, (const char *)refresh_time);
  if ( dni_strcmp(&json, "") )
    fprintf(a2, ", %s }", &json);
  else
    fprintf(a2, "}");
  fflush(a2);
  if ( new_lang_tbl )
    do_lang_table();
  return cgi_commit();
}
