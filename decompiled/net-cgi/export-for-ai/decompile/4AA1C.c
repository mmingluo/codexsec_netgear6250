/*
 * func-name: set_passphrase_show_in_soap
 * func-address: 0x4aa1c
 * callers: 0x30c30, 0x312c0, 0x31830, 0x31b24
 * callees: 0x49a1c, 0x50094, 0xfe168
 */

int __fastcall set_passphrase_show_in_soap(int a1)
{
  _BYTE v2[256]; // [sp+1Ch] [-104h] BYREF

  conv_items_xss(a1, v2, 256);
  return passph_to_sec(v2);
}
