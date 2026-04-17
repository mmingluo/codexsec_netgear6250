/*
 * func-name: asp_use_browser_language
 * func-address: 0x163bc
 * callers: 0x3d19c
 * callees: 0x10e78, 0x15d38, 0x1616c, 0x50834, 0xfdf80, 0xfdfa0, 0xfe12c
 */

int asp_use_browser_language()
{
  int result; // $v0
  void *v1; // $v0
  int v2; // $s0
  const char *v3; // $s0

  result = config_match("Language_Selection", "Auto");
  if ( result )
  {
    v2 = config_get("GUI_Region");
    v1 = browser_language();
    result = dni_strcmp(v2, v1);
    if ( result )
    {
      v3 = (const char *)browser_language();
      update_gui_region(v3);
      update_lang_table();
      config_set("GUI_Region", v3);
      new_lang_tbl = 1;
      return do_lang_table();
    }
  }
  return result;
}
