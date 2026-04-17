/*
 * func-name: sub_2DE98
 * func-address: 0x2de98
 * callers: 0x2df24, 0x30304, 0x32138
 * callees: 0x50834, 0xfe12c
 */

const char *sub_2DE98()
{
  int v0; // $s1
  char **i; // $s0

  v0 = config_get("wl_country");
  for ( i = off_7F68C; ; i += 4 )
  {
    if ( !i[3] )
      return "North America";
    if ( !dni_strcmp(i[2], v0) )
      break;
  }
  return i[1];
}
