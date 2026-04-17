/*
 * func-name: get_wep_auth_type
 * func-address: 0x30100
 * callers: 0x30304
 * callees: 0x50834
 */

const char *__fastcall get_wep_auth_type(int a1)
{
  if ( !dni_strcmp(a1, "0") )
    return "Open";
  if ( dni_strcmp(a1, "1") )
    return "Automatic";
  return "Shared";
}
