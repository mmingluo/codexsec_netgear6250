/*
 * func-name: sub_239C4
 * func-address: 0x239c4
 * callers: none
 * callees: 0x2381c, 0x50630, 0xfe078, 0xfe180
 */

int __fastcall sub_239C4(int a1)
{
  _DWORD dest[4]; // [sp+18h] [-10h] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_wep_auth_type] %s");
  memcpy(dest, off_7E348, sizeof(dest));
  return value_in_array(a1, dest);
}
