/*
 * func-name: SetWirelessRegion
 * func-address: 0x324c4
 * callers: 0x325c0, 0x33718, 0x33a90, 0x34184, 0x344d8
 * callees: 0x508b0, 0xfdf80, 0xfdfa0
 */

int __fastcall SetWirelessRegion(int a1)
{
  int result; // $v0
  char **i; // $s0
  char *v4; // $a0
  char *v5; // $s0

  result = config_match("region_flag", "DISABLED");
  if ( !result )
  {
    for ( i = off_7F68C; ; i += 4 )
    {
      v4 = i[3];
      if ( !v4 )
        break;
      result = dni_strcasecmp(v4, a1);
      if ( result )
      {
        result = dni_strcasecmp(*i, a1);
        if ( result )
        {
          result = dni_strcasecmp(i[1], a1);
          if ( result )
            continue;
        }
      }
      v5 = i[2];
      if ( v5 )
      {
        config_set("wl_country", v5);
        return config_set("wla_country", v5);
      }
      return result;
    }
  }
  return result;
}
