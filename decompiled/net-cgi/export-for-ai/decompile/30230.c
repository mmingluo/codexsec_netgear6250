/*
 * func-name: get_wlan_basic_mode
 * func-address: 0x30230
 * callers: 0x30304, 0x32138
 * callees: 0x50834
 */

char *__fastcall get_wlan_basic_mode(int a1)
{
  if ( !dni_strcmp(a1, "2") )
    return "WEP";
  if ( !dni_strcmp(a1, "3") )
    return "WPA-PSK";
  if ( !dni_strcmp(a1, "6") )
    return "WPA2-PSK";
  if ( dni_strcmp(a1, "7") )
    return "None";
  return "WPA-PSK/WPA2-PSK";
}
