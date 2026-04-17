/*
 * func-name: get_region_code
 * func-address: 0x23fcc
 * callers: 0x24104
 * callees: 0x50630, 0x508b0, 0xfe078
 */

char *__fastcall get_region_code(int a1)
{
  char **i; // $s0
  char *v3; // $s0

  for ( i = off_7E3A0; ; i += 4 )
  {
    if ( !i[3] )
    {
      v3 = 0;
      goto LABEL_11;
    }
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("reg->code(%s) reg->abbr(%s) reg->abbr3(%s) reg->name(%s)");
    if ( !dni_strcasecmp(i[3], a1) || !dni_strcasecmp(*i, a1) || !dni_strcasecmp(i[1], a1) )
      break;
  }
  v3 = i[2];
LABEL_11:
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[get_region_code] name(%s) code(%s)");
  return v3;
}
