/*
 * func-name: sub_4A32C
 * func-address: 0x4a32c
 * callers: none
 * callees: 0x15420, 0xfe12c
 */

void __fastcall sub_4A32C(FILE *stream, _DWORD *a2)
{
  char *v3; // $v0
  char *v4; // $v0

  if ( *a2 )
  {
    v3 = (char *)config_get(*a2);
    if ( *v3 )
    {
      v4 = sed_items(v3);
      fputs(v4, stream);
    }
  }
}
