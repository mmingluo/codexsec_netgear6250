/*
 * func-name: init_lang_table
 * func-address: 0x10f10
 * callers: 0xaa80
 * callees: 0x15ddc, 0x511bc
 */

int init_lang_table()
{
  int v0; // $v0

  writew("/tmp/lang_status", 4);
  v0 = lang_filename();
  if ( v0 )
    return sub_10C5C(v0);
  else
    return use_default_lang();
}
