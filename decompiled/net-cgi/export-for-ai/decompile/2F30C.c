/*
 * func-name: get_simple_mode
 * func-address: 0x2f30c
 * callers: 0x2f424, 0x2f82c, 0x30000, 0x30304, 0x32138
 * callees: 0xfdfa0
 */

const char *__fastcall get_simple_mode(int a1)
{
  const char *result; // $v0

  if ( a1 == 1 )
  {
    if ( config_match("wl_simple_mode", "1") )
      return "54";
    if ( config_match("wl_simple_mode", "2") )
      return "216";
    else
      return "450";
  }
  else
  {
    result = 0;
    if ( a1 != 2 )
      return result;
    if ( config_match("wla_simple_mode", "1") )
      return "54";
    if ( config_match("wla_simple_mode", "7") )
    {
      return "347";
    }
    else if ( config_match("wla_simple_mode", "8") )
    {
      return "800";
    }
    else
    {
      return "1733";
    }
  }
}
