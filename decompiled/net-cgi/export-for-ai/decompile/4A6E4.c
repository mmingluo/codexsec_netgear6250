/*
 * func-name: sub_4A6E4
 * func-address: 0x4a6e4
 * callers: none
 * callees: 0x51278
 */

void __fastcall sub_4A6E4(FILE *stream, _DWORD *a2)
{
  const char *v3; // $v0

  if ( *a2 )
  {
    v3 = (const char *)cat_file(*a2);
    fputs(v3, stream);
  }
}
