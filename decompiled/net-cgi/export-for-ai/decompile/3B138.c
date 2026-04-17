/*
 * func-name: asp_hijack_noRefresh
 * func-address: 0x3b138
 * callers: 0xb8f4
 * callees: none
 */

int __fastcall asp_hijack_noRefresh(FILE *a1, const char **a2)
{
  int result; // $v0

  if ( *a2 )
    return fprintf(
             a1,
             "<html>\n"
             "<head>\n"
             "<script language=\"javascript\" type=\"text/javascript\">this.location.href = \"%s\";</script></head>\n"
             "<body>\n"
             "</body></html>\n",
             *a2);
  return result;
}
