/*
 * func-name: get_cur_lang_ver
 * func-address: 0x1cf50
 * callers: 0x137e0, 0x1db2c, 0x2a334, 0x44a24
 * callees: 0x1cbfc, 0x1ce18, 0x51278, 0xfe12c
 */

int __fastcall get_cur_lang_ver(int a1, int a2)
{
  int v3; // $v0

  if ( is_default_region(a2) && defualt_version_is_new() )
    v3 = cat_file("/firmware_language_version");
  else
    v3 = config_get("StringTable_NonEnglish_Ver");
  return dni_strlcpy(a1, v3, 32);
}
