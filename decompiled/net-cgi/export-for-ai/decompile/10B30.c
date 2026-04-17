/*
 * func-name: use_default_lang
 * func-address: 0x10b30
 * callers: 0x10c5c, 0x10ca8, 0x10f10
 * callees: 0x102f4, 0x105cc, 0x50630, 0xfdf80, 0xfe078, 0xfe0d4, 0xfe234
 */

int use_default_lang()
{
  int result; // $v0

  if ( !access("/tmp/lg_debug", 0) )
    _nprintf("[use_default_lang] DEFAULT_REGION:%s DEFAULT_LANGUAGE:%s");
  config_set("GUI_Region", "English");
  config_set("Language_Selection", "English");
  config_commit();
  sub_102F4();
  result = sub_105CC((int)"/www/languages-en.js");
  if ( !result )
  {
    if ( !access("/tmp/lg_debug", 0) )
      _nprintf("init default language table failed, exit !\n");
    exit(-1);
  }
  return result;
}
