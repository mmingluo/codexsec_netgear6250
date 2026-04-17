/*
 * func-name: lang_charset
 * func-address: 0x15f10
 * callers: 0xc4fc, 0xc808, 0xe7fc, 0xea98, 0x15fa4, 0x15fec, 0x178c8, 0x29a54, 0x3b7fc, 0x3c6d8, 0x3c864
 * callees: 0x15d38, 0x508b0
 */

const char *lang_charset()
{
  char **i; // $s0
  const char *result; // $v0

  if ( !gui_region )
    update_gui_region(0);
  for ( i = alangs; ; i += 5 )
  {
    if ( !*i )
      return "UTF-8";
    if ( !dni_strcasecmp(&gui_region, i[1]) )
      break;
  }
  result = i[2];
  if ( !result )
    return "UTF-8";
  return result;
}
