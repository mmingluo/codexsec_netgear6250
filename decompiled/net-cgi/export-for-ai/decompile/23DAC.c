/*
 * func-name: is_valid_psk
 * func-address: 0x23dac
 * callers: 0x4d020, 0x4d0dc, 0x4eea8
 * callees: 0x23c7c, 0x23d08, 0x50154, 0x50630, 0xfdfb8, 0xfe078
 */

bool __fastcall is_valid_psk(char *s)
{
  const char *v2; // $s0
  int v3; // $v0
  int v4; // $v1

  v2 = (const char *)passph_to_get();
  if ( !access("/tmp/gui_debug", 0) )
  {
    strlen(s);
    strlen(v2);
    _nprintf("[is_valid_psk] str(%s) len(%d) psk(%s) len(%d)");
  }
  v3 = is_ascii((int)v2, 8, 63);
  v4 = 1;
  if ( !v3 )
    return is_hexadecimal((int)v2, 64, 64) != 0;
  return v4;
}
