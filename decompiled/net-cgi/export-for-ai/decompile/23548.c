/*
 * func-name: is_valid_wep
 * func-address: 0x23548
 * callers: 0x3fadc, 0x4c3cc, 0x4c5c8
 * callees: 0x23460, 0x234d4, 0x50630, 0xfe078
 */

bool __fastcall is_valid_wep(char *a1)
{
  int valid; // $v0
  int v3; // $v1

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_wep] %s");
  valid = is_valid_wep_5(a1);
  v3 = 1;
  if ( !valid )
    return is_valid_wep_13(a1) != 0;
  return v3;
}
