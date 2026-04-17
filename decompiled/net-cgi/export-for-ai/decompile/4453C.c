/*
 * func-name: do_lang_table
 * func-address: 0x4453c
 * callers: 0xb518, 0xb80c, 0xb8f4, 0x163bc, 0x18e44
 * callees: 0x10e78, 0x15d38, 0x4373c
 */

int do_lang_table()
{
  int result; // $v0

  result = new_lang_tbl;
  if ( new_lang_tbl )
  {
    update_gui_region(new_region);
    update_lang_table();
    result = change_set_after_change_language();
    new_lang_tbl = 0;
  }
  return result;
}
