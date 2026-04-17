/*
 * func-name: is_valid_wep_encr
 * func-address: 0x23b74
 * callers: 0x3fadc, 0x4c3cc, 0x4c5c8, 0x4cbb0
 * callees: 0x2381c, 0x50630, 0xfe078
 */

int __fastcall is_valid_wep_encr(int a1)
{
  _DWORD v3[3]; // [sp+1Ch] [-Ch] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_wep_encr] %s");
  v3[2] = 0;
  v3[0] = "5";
  v3[1] = "13";
  return value_in_array(a1, v3);
}
