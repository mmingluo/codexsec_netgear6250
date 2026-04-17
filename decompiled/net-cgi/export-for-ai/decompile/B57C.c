/*
 * func-name: sub_B57C
 * func-address: 0xb57c
 * callers: none
 * callees: 0x50834, 0xfe188, 0xfe1a0
 */

int __fastcall sub_B57C(const char *a1, FILE *a2)
{
  const char *v3; // $a3

  v3 = (const char *)refresh_url;
  if ( !refresh_url )
    v3 = a1;
  refresh_url = (int)v3;
  fprintf(a2, "{ \"status\": \"%d\", \"url\":\"%s\"", post_status, v3);
  if ( dni_strcmp(&json, "") )
    fprintf(a2, ", %s }", &json);
  else
    fprintf(a2, "}");
  fflush(a2);
  return cgi_exec();
}
