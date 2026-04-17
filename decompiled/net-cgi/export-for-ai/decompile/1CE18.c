/*
 * func-name: defualt_version_is_new
 * func-address: 0x1ce18
 * callers: 0x15ddc, 0x1cf50
 * callees: 0x1caa4, 0x507dc, 0x50834, 0x51278, 0xfe12c, 0xfe168
 */

int defualt_version_is_new()
{
  int v0; // $v0
  int v1; // $v0
  int v2; // $v0
  int v3; // $v0
  int v4; // $v0
  int v5; // $v1
  char v7[128]; // [sp+1Ch] [-148h] BYREF
  char v8[128]; // [sp+9Ch] [-C8h] BYREF
  _BYTE v9[32]; // [sp+11Ch] [-48h] BYREF
  _BYTE v10[32]; // [sp+13Ch] [-28h] BYREF

  v0 = config_get("New_Language");
  dni_strlcpy(v10, v0, 32);
  v1 = cat_file("/tmp/multi_lang/language_region");
  dni_strlcpy(v9, v1, 32);
  v2 = cat_file("/firmware_language_version");
  dni_strlcpy(v7, v2, 128);
  v3 = config_get("StringTable_NonEnglish_Ver");
  dni_strlcpy(v8, v3, 128);
  v4 = dni_strcmp(v10, v9);
  v5 = 1;
  if ( !v4 )
    return cmp_version(v8, v7);
  return v5;
}
