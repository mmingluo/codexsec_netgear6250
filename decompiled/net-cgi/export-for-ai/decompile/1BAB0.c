/*
 * func-name: regionlwr
 * func-address: 0x1bab0
 * callers: 0x14ba0, 0x1fea0
 * callees: 0x50834
 */

const char *__fastcall regionlwr(int a1)
{
  char **i; // $s0

  for ( i = region2code; ; i += 2 )
  {
    if ( !*i )
      return "ww";
    if ( !dni_strcmp(*i, a1) )
      break;
  }
  return i[1];
}
