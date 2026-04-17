/*
 * func-name: set_ssid_show_in_soap
 * func-address: 0x4a958
 * callers: 0x30c30, 0x30f60, 0x31088, 0x312c0, 0x31478, 0x31830, 0x31b24, 0x33a90, 0x34184
 * callees: 0x49a1c, 0x4ff10, 0xfe168
 */

int __fastcall set_ssid_show_in_soap(int a1)
{
  _BYTE v2[2048]; // [sp+1Ch] [-804h] BYREF

  conv_items_xss(a1, v2, 2048);
  return ssid_name_to_sec(v2);
}
