/*
 * func-name: is_valid_sectype
 * func-address: 0x238a4
 * callers: 0x3f020, 0x4c3cc, 0x4c5c8
 * callees: 0x2381c, 0x50630, 0xfe078, 0xfe180
 */

int __fastcall is_valid_sectype(int a1)
{
  _DWORD dest[10]; // [sp+18h] [-28h] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_sectype] %s");
  memcpy(dest, &off_7E320, sizeof(dest));
  return value_in_array(a1, dest);
}
