/*
 * func-name: is_valid_download_url
 * func-address: 0x51acc
 * callers: 0x27c90
 * callees: 0x508dc
 */

bool __fastcall is_valid_download_url(const char *a1)
{
  int v1; // $s2

  v1 = 0;
  if ( a1 && !dni_strstr(a1, "'") && !dni_strstr(a1, "\"") && !dni_strstr(a1, "`") && !dni_strstr(a1, "$") )
    return dni_strstr(a1, ";") == 0;
  return v1;
}
