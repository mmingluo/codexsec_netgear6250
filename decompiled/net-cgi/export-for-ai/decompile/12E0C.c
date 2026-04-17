/*
 * func-name: sub_12E0C
 * func-address: 0x12e0c
 * callers: none
 * callees: 0x50834, 0xfe12c
 */

int sub_12E0C()
{
  int v0; // $s0
  _BYTE *v1; // $s1
  int v2; // $s2
  int result; // $v0
  char *v4; // $a1

  v0 = config_get("wl0.1_wep");
  v1 = (_BYTE *)config_get("wl0.1_akm");
  v2 = config_get("wl0.1_crypto");
  if ( *v1 || dni_strcmp(v0, "disabled") )
  {
    if ( *v1 || dni_strcmp(v0, "enabled") )
    {
      if ( dni_strcmp(v1, "psk ") || dni_strcmp(v2, "tkip") )
      {
        if ( dni_strcmp(v1, "psk ") || dni_strcmp(v2, "aes") )
        {
          if ( dni_strcmp(v1, "psk2 ") || dni_strcmp(v2, "tkip") )
          {
            if ( dni_strcmp(v1, "psk2 ") || dni_strcmp(v2, "aes") )
            {
              result = dni_strcmp(v1, "psk psk2 ");
              if ( result )
                return result;
              v4 = "7";
            }
            else
            {
              v4 = "6";
            }
          }
          else
          {
            v4 = "5";
          }
        }
        else
        {
          v4 = "4";
        }
      }
      else
      {
        v4 = "3";
      }
    }
    else
    {
      v4 = "2";
    }
  }
  else
  {
    v4 = "1";
  }
  return config_set("wl_sectype", v4);
}
