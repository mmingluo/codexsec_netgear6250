/*
 * func-name: sub_24594
 * func-address: 0x24594
 * callers: none
 * callees: 0x23ea0, 0x49a1c, 0x50630, 0x50860, 0xfe078, 0xfe168
 */

int __fastcall sub_24594(int a1)
{
  _BYTE v3[256]; // [sp+24h] [-108h] BYREF

  conv_items_xss(a1, v3, 256);
  if ( !access("/tmp/gui_debug", 0) )
  {
    dni_strlen(a1);
    dni_strlen(v3);
    _nprintf("[is_valid_soap_wpa_password] str is %s \n pwd is  %s \n len:%d-%d");
  }
  return is_print((int)v3, 8, 64);
}
