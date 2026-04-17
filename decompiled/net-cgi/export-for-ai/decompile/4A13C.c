/*
 * func-name: sub_4A13C
 * func-address: 0x4a13c
 * callers: none
 * callees: 0x49610, 0xfe12c
 */

void __fastcall sub_4A13C(FILE *stream, _DWORD *a2)
{
  char *v3; // $v0
  const char *v4; // $v0

  if ( *a2 )
  {
    v3 = (char *)config_get(*a2);
    if ( *v3 )
    {
      v4 = (const char *)sed_passphrase_items(v3);
      fputs(v4, stream);
    }
  }
}
