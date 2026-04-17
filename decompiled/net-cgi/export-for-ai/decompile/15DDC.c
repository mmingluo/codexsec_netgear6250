/*
 * func-name: lang_filename
 * func-address: 0x15ddc
 * callers: 0x10ca8, 0x10e78, 0x10f10
 * callees: 0x15d38, 0x1cbfc, 0x1ce18, 0x50630, 0x50834, 0x508b0, 0x51278, 0xfe078
 */

const char *lang_filename()
{
  int v0; // $s0
  char **i; // $s0
  const char *result; // $v0

  if ( !gui_region )
    update_gui_region(0);
  v0 = cat_file("/tmp/multi_lang/language_region");
  if ( !access("/tmp/lg_debug", 0) )
    _nprintf("[lang_filename] region = %s, download_region = %s \n ");
  if ( !v0 || dni_strcmp(&gui_region, v0) )
    goto LABEL_7;
  if ( !is_default_region(&gui_region) )
    return "/tmp/multi_lang/languages_nonEnglish.js";
  if ( !defualt_version_is_new() )
    return "/tmp/multi_lang/languages_nonEnglish.js";
LABEL_7:
  for ( i = alangs; ; i += 5 )
  {
    result = *i;
    if ( !*i )
      break;
    if ( !dni_strcasecmp(&gui_region, i[1]) )
      return i[3];
  }
  return result;
}
