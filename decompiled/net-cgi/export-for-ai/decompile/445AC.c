/*
 * func-name: check_language_file
 * func-address: 0x445ac
 * callers: 0x16510, 0x44694
 * callees: 0x1cbfc, 0x1e4bc, 0x1efc0, 0x50834, 0x51278
 */

char *__fastcall check_language_file(_BYTE *a1)
{
  int v2; // $v0
  char *v4; // $v0

  v2 = cat_file("/tmp/multi_lang/language_region");
  if ( *a1
    && (v2 && !dni_strcmp(a1, v2)
     || !dni_strcmp(a1, "English")
     || (v4 = region_search((int)a1), language_search("/dev/mtd7", 0x20000, 4, v4, 2u) > 0)
     || is_default_region((int)a1)) )
  {
    return "1";
  }
  else
  {
    return "0";
  }
}
