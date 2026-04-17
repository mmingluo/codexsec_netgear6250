/*
 * func-name: sub_244A0
 * func-address: 0x244a0
 * callers: none
 * callees: 0x23ea0, 0x49a1c, 0x50630, 0x50860, 0xfe078, 0xfe168
 */

int __fastcall sub_244A0(int a1)
{
  _BYTE v3[256]; // [sp+24h] [-108h] BYREF

  conv_items_xss(a1, v3, 256);
  if ( !access("/tmp/gui_debug", 0) )
  {
    dni_strlen(a1);
    dni_strlen(v3);
    _nprintf("[is_valid_ssid] str is %s \n ssid is  %s \n len:%d-%d");
  }
  return is_print((int)v3, 1, 32);
}
