/*
 * func-name: cgi_setobject
 * func-address: 0x11be4
 * callers: 0xe370
 * callees: 0x10ffc, 0x11a00, 0x50630, 0x50834, 0xfdfa0
 */

int *__fastcall cgi_setobject(_DWORD *a1, int a2)
{
  char *v2; // $v0
  int v5; // $v0
  int v6; // $s1
  int *result; // $v0
  char **i; // $s0
  char *v9; // $t9
  char *v10; // $v1

  v2 = (char *)cgi_action;
  cgi_action[0] = 0;
  while ( 1 )
  {
    v2 += 4;
    if ( v2 == &accept_lang )
      break;
    *(_DWORD *)v2 = 0;
  }
  v5 = cgi_value((int)"submit_flag", a1, a2);
  v6 = v5;
  if ( !v5 )
  {
    _nprintf("Error: cgi_setobject, not found submit_flag.\n");
    result = &ts_flag;
    ts_flag = 1;
    return result;
  }
  result = (int *)check_timestamp(v5);
  if ( !result )
  {
    for ( i = &funcs; *i; i += 3 )
    {
      if ( !dni_strcmp(*i, v6) )
      {
        v9 = i[2];
        cgi_action[(_DWORD)i[1]] = 1;
        ((void (__fastcall *)(_DWORD *, int))v9)(a1, a2);
        break;
      }
    }
    if ( dword_FCBE0 == 1 )
    {
      if ( dword_FCBDC == 1 )
      {
        result = (int *)&refresh_time;
        v10 = "80";
      }
      else if ( config_match("wl_conf_mode", "2") )
      {
        if ( config_match("support_seamless_roaming", "1") && config_match("ntgr_router", "1") )
        {
          result = (int *)&refresh_time;
          v10 = "160";
        }
        else
        {
          result = (int *)&refresh_time;
          v10 = "110";
        }
      }
      else
      {
        result = (int *)&refresh_time;
        v10 = "105";
      }
    }
    else if ( dword_FCBF8 == 1 || dword_FCBF4 == 1 )
    {
      result = (int *)&refresh_time;
      v10 = "30";
    }
    else
    {
      result = (int *)dword_FCBF0;
      if ( dword_FCBF0 != 1 )
        return result;
      result = (int *)&refresh_time;
      v10 = "5";
    }
    refresh_time = v10;
  }
  return result;
}
