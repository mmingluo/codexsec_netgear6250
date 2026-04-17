/*
 * func-name: set_load_language_table
 * func-address: 0x1eab0
 * callers: 0x1f124
 * callees: 0x5078c, 0x51278, 0xfdf80, 0xfe168
 */

int set_load_language_table()
{
  int v0; // $s0
  const char *v1; // $v0
  _BYTE v3[32]; // [sp+1Ch] [-28h] BYREF

  v0 = cat_file("/tmp/multi_lang/language_region");
  config_set("StringTable_download_region", v0);
  config_set("New_Language", v0);
  v1 = (const char *)cat_file("/tmp/multi_lang/language_version");
  dni_snprintf(v3, 32, "V%s", v1);
  config_set("StringTable_NonEnglish_Ver", v3);
  return _stack_chk_guard;
}
