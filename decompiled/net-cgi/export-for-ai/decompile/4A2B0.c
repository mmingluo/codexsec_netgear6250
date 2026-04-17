/*
 * func-name: sub_4A2B0
 * func-address: 0x4a2b0
 * callers: none
 * callees: 0x49400, 0xfe12c
 */

void __fastcall sub_4A2B0(FILE *stream, _DWORD *a2)
{
  char *v3; // $v0
  const char *v4; // $v0

  if ( *a2 )
  {
    v3 = (char *)config_get(*a2);
    if ( *v3 )
    {
      v4 = (const char *)sed_ssid_items_js(v3);
      fputs(v4, stream);
    }
  }
}
