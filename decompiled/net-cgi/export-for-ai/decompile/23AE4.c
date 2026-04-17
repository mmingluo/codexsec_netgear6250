/*
 * func-name: sub_23AE4
 * func-address: 0x23ae4
 * callers: none
 * callees: 0x2381c, 0x50630, 0xfe078
 */

int __fastcall sub_23AE4(int a1)
{
  _DWORD v3[3]; // [sp+1Ch] [-Ch] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_wep_len] %s");
  v3[2] = 0;
  v3[0] = "128";
  v3[1] = "64";
  return value_in_array(a1, v3);
}
