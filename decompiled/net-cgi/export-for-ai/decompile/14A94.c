/*
 * func-name: sub_14A94
 * func-address: 0x14a94
 * callers: none
 * callees: 0x491c0, 0xfe12c
 */

void __fastcall sub_14A94(FILE *stream, _DWORD *a2)
{
  _BYTE *v3; // $v0
  const char *v4; // $v0

  if ( *a2 )
  {
    v3 = (_BYTE *)config_get(*a2);
    if ( *v3 )
    {
      v4 = (const char *)sed_ssid_items(v3);
      fprintf(stream, "%s", v4);
    }
  }
}
