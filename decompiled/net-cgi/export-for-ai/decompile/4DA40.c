/*
 * func-name: sub_4DA40
 * func-address: 0x4da40
 * callers: none
 * callees: 0x10ffc, 0x11284, 0x4c298, 0x4c5c8, 0x4d020, 0x50834
 */

int __fastcall sub_4DA40(_DWORD *a1, int a2)
{
  int result; // $v0
  int v5; // $v0
  int v6; // $s2
  char *v7; // $s0
  int v8; // $s2
  char **v9; // $v0
  int v10[9]; // [sp+24h] [-24h]

  do_setting(off_80250, a1, a2);
  result = cgi_value((int)"2GHzSecurity", a1, a2);
  if ( result )
  {
    v5 = *(char *)result;
    if ( v5 == 49 )
    {
      config_secoff((int)"sta_temp_");
      result = (int)&post_status;
      post_status = 1;
    }
    else if ( v5 == 50 )
    {
      v8 = 0;
      v9 = off_7CF5C;
      while ( 1 )
      {
        result = cgi_value((int)*v9, a1, a2);
        v10[v8] = result;
        if ( !result )
          break;
        v9 = &off_7CF5C[++v8];
        if ( v8 == 5 )
        {
          sub_4C5C8(v10[0], (_BYTE *)v10[1], (char *)v10[2], (char *)v10[3], v10[4]);
          post_status = 1;
          refresh_url = (int)"ca_extender_bgn.htm";
          return dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "WEP Input: Parameters error, please try again!");
        }
      }
    }
    else
    {
      result = (unsigned __int8)(v5 - 51) < 6u;
      if ( result )
      {
        result = cgi_value((int)"2GHzSecurity", a1, a2);
        v6 = result;
        v10[0] = result;
        if ( result )
        {
          result = cgi_value((int)"2GHzPassword", a1, a2);
          v7 = (char *)result;
          if ( result )
          {
            if ( !dni_strcmp(v6, "4") || !dni_strcmp(v6, "5") )
              v10[0] = (int)"7";
            config_temp_secwpa(v10[0], v7);
            post_status = 1;
            refresh_url = (int)"ca_extender_bgn.htm";
            return dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "WPA-PSK Input: Parameters error, please try again!");
          }
        }
      }
    }
  }
  return result;
}
