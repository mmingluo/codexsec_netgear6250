/*
 * func-name: set_simple_mode
 * func-address: 0x2f1bc
 * callers: 0x33718, 0x33a90, 0x34184, 0x344d8
 * callees: 0x508b0
 */

int __fastcall set_simple_mode(int a1, int a2, int a3)
{
  int result; // $v0
  char *v5; // $a1
  const char *v6; // $a0

  if ( a3 == 1 )
  {
    if ( dni_strcasecmp(a1, "54Mbps") )
    {
      if ( dni_strcasecmp(a1, "216Mbps") )
        v5 = "6";
      else
        v5 = "2";
      v6 = "wl_simple_mode";
    }
    else
    {
      v5 = "1";
      v6 = "wl_simple_mode";
    }
  }
  else
  {
    result = 2;
    if ( a3 != 2 )
      return result;
    if ( dni_strcasecmp(a1, "347Mbps") )
    {
      if ( dni_strcasecmp(a1, "347Mbps") )
      {
        if ( dni_strcasecmp(a1, "800Mbps") )
          v5 = "9";
        else
          v5 = "8";
      }
      else
      {
        v5 = "7";
      }
    }
    else
    {
      v5 = "1";
    }
    v6 = "wla_simple_mode";
  }
  return config_set(v6, v5);
}
