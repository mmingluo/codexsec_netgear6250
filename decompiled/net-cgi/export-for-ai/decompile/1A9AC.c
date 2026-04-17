/*
 * func-name: cmd_wifi_coexist
 * func-address: 0x1a9ac
 * callers: 0x11f18
 * callees: none
 */

int __fastcall cmd_wifi_coexist(_BYTE *a1)
{
  if ( *a1 == 48 )
    return system("wlan radio 11g --coext on >/dev/console");
  else
    return system("wlan radio 11g --coext off >/dev/console");
}
