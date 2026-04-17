/*
 * func-name: get_wlan_wpa_index
 * func-address: 0x30b68
 * callers: 0x312c0, 0x31b24
 * callees: 0x508b0
 */

void __fastcall get_wlan_wpa_index(int a1)
{
  if ( a1 && dni_strcasecmp(a1, "WPA-PSK") && dni_strcasecmp(a1, "WPA-PSK-TKIP") )
  {
    if ( dni_strcasecmp(a1, "WPA2-PSK") )
      dni_strcasecmp(a1, "WPA2-PSK-AES");
  }
}
