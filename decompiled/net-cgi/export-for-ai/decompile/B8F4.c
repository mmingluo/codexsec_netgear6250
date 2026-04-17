/*
 * func-name: sub_B8F4
 * func-address: 0xb8f4
 * callers: none
 * callees: 0x11f18, 0x15fec, 0x178c8, 0x3b138, 0x4453c, 0x508dc
 */

int __fastcall sub_B8F4(int a1, FILE *a2)
{
  if ( refresh_url )
    a1 = refresh_url;
  if ( dni_strstr(a1, "BRS_") )
  {
    ((void (__fastcall *)(FILE *))asp_hijack_noRefresh)(a2);
  }
  else if ( refresh_top )
  {
    asp_top_refresh(a2);
  }
  else
  {
    asp_http_refresh(a2);
  }
  if ( new_lang_tbl )
    do_lang_table();
  return cgi_commit();
}
