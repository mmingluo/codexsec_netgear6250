/*
 * func-name: update_lang_table
 * func-address: 0x10e78
 * callers: 0x125dc, 0x163bc, 0x18e44, 0x4453c
 * callees: 0x15ddc, 0x50630, 0xfe078
 */

int update_lang_table()
{
  int v0; // $s0

  v0 = lang_filename();
  if ( !v0 )
    return return_to_old_lang();
  if ( !access("/tmp/lg_debug", 0) )
    _nprintf("language file is %s \n");
  return sub_10C5C(v0);
}
