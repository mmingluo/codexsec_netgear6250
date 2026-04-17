/*
 * func-name: sub_4A8E8
 * func-address: 0x4a8e8
 * callers: none
 * callees: 0xfdfa0
 */

void __fastcall sub_4A8E8(FILE *stream, _DWORD *a2)
{
  int v3; // $v0
  int v4; // $a0

  if ( *a2 )
  {
    v3 = config_match(*a2, "1");
    v4 = 48;
    if ( !v3 )
      v4 = 49;
    fputc(v4, stream);
  }
}
