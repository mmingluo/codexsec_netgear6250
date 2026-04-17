/*
 * func-name: is_valid_wep_13
 * func-address: 0x234d4
 * callers: 0x23548, 0x3fadc, 0x4cbb0
 * callees: 0x50630, 0xfe078
 */

int __fastcall is_valid_wep_13(char *a1)
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_wep_13] %s");
  return is_valid_wep_passphrase(a1, 13, 26);
}
