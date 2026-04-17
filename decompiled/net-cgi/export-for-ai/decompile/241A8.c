/*
 * func-name: is_valid_ssid
 * func-address: 0x241a8
 * callers: 0x2cbc0, 0x3f020, 0x4de00
 * callees: 0x23ea0, 0x49a1c, 0x4ffe4, 0x50630, 0x50860, 0xfe078, 0xfe168
 */

int __fastcall is_valid_ssid(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $s1
  _BYTE v5[256]; // [sp+24h] [-104h] BYREF

  v2 = (unsigned int)dni_strlen(a1) < 0x100;
  result = 0;
  if ( v2 )
  {
    conv_items_xss(a1, v5, 256);
    v4 = ssid_name_to_get(v5);
    if ( !access("/tmp/gui_debug", 0) )
    {
      dni_strlen(v4);
      dni_strlen(a1);
      _nprintf("[is_valid_ssid] %s - %s - %s len:%d-%d");
    }
    return is_print(v4, 1, 32);
  }
  return result;
}
